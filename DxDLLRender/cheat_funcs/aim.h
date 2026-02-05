#include <map>
float GetFov(BasePlayer* Entity, BoneList Bone) {
	Vector2 ScreenPos;
	if (!LocalPlayer.WorldToScreen(Entity->GetBoneByID(Bone), ScreenPos)) return 1000.f;
	return Math::Calc2D_Dist(Vector2(Global::ScreenWidth / 2, Global::ScreenHigh / 2), ScreenPos);
}
// 785728077 -1691396643 51984655
float GetGravity(int ammoid) {
	switch (ammoid) {
	case 14241751:
		return 1.f;
	case -1234735557:
		return 0.75f;
	case 215754713:
		return 0.75f;
	case -1023065463:
		return 0.5f;
	case -2097376851:
		return 0.75f;
	case -1321651331:
		return 1.25f;
	default:
		return 1.f;
	}
}
float GetBulletSpeed(Weapon tar, int ammo)
{
	if (ammo == 0) return tar.ammo[0].speed; //melee
	for (Ammo am : tar.ammo)
	{
		for (int id : am.id)
		{
			if (id == ammo)
			{
				return am.speed;
			}
		}
		if (am.id[0] == 0) return am.speed;
	}
	return 250.f;
}
Vector3 Prediction(Vector3 LP_Pos, BasePlayer* Player, BoneList Bone)
{
	WeaponData* active = LocalPlayer.BasePlayer->GetActiveWeapon();
	Weapon tar = active->Info();
	int ammo = active->LoadedAmmo();
	Vector3 BonePos = Player->GetBoneByID(Bone);
	float Dist = Math::Calc3D_Dist(LP_Pos, BonePos);
	if (Dist > 0.001f) {
		float speed = GetBulletSpeed(tar, ammo);
		if (!speed) speed = 250.f;
		float BulletTime = Dist / speed;
		Vector3 vel = Player->GetVelocity();
		Vector3 PredictVel = vel * BulletTime * 0.75f;
		BonePos += PredictVel;
		float gravity = GetGravity(ammo);
		BonePos.y += (4.905f * BulletTime * BulletTime) * gravity;
	}
	return BonePos;
}
void Normalize(float& Yaw, float& Pitch) {
	if (Pitch < -89) Pitch = -89;
	else if (Pitch > 89) Pitch = 89;
	if (Yaw < -360) Yaw += 360;
	else if (Yaw > 360) Yaw -= 360;
}
void GoToTarget(BasePlayer* player) {
	Vector3 Local = LocalPlayer.BasePlayer->GetBoneByID(neck);
	Vector3 PlayerPos = Prediction(Local, player, head);
	Vector2 Offset = Math::CalcAngle(Local, PlayerPos) - LocalPlayer.BasePlayer->GetVA();
	Normalize(Offset.y, Offset.x);
	Vector2 AngleToAim = LocalPlayer.BasePlayer->GetVA() + Offset;
	Normalize(AngleToAim.y, AngleToAim.x);
	LocalPlayer.BasePlayer->SetVA(AngleToAim);
}
/*/void do_aimbot(BasePlayer* player) {
	if (!LocalPlayer.BasePlayer || !player) { return; }
	if (!LocalPlayer.BasePlayer->GetActiveWeapon() || player->IsDestroyed()) { return; }
	bool long_neck = Misc::LongNeck && GetAsyncKeyState(Misc::longKey);
	Vector3 local = long_neck ? LocalPlayer.BasePlayer->GetBoneByID(head) + Vector3(0, 1.15, 0) : LocalPlayer.BasePlayer->GetBoneByID(head);
	Vector3 target = AimBot::pBody ? player->GetBoneByID(spine1) : player->GetBoneByID(head);
	a::Prediction(local, target, player->GetVelocity(), GetBulletSpeed(), GetGravity(LocalPlayer.BasePlayer->GetActiveWeapon()->LoadedAmmo()));
	Vector2 Offset = Math::CalcAngle(local, target) - LocalPlayer.BasePlayer->viewangles();
	Math::Normalize(Offset.y, Offset.x);
	Vector2 AngleToAim = LocalPlayer.BasePlayer->viewangles() + Offset;
	if (AimBot::smooth) {
		StepConstant(AngleToAim);
	}
	Math::Normalize(AngleToAim.y, AngleToAim.x);
	LocalPlayer.BasePlayer->SetVA(AngleToAim);
}*/
void Aim(BasePlayer* AimEntity) {
	if (AimBot::Activate && !LocalPlayer.BasePlayer->IsTeamMate(AimEntity->GetSteamID())) {
		if (AimEntity && !LocalPlayer.BasePlayer->IsMenu()) {
			if (GetAsyncKeyState(Keys::aimKey))
				GoToTarget(AimEntity);
		}
	}
}