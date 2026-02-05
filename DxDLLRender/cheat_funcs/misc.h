void WeaponPatch() {
	WeaponData* weapon = LocalPlayer.BasePlayer->GetActiveWeapon();
	if (weapon == nullptr) return;

	//-3 - hammer, -2 - bows, -1 - eoka, 0-nopatch, 1 - meele, 2 - semiautomatic, 3 - automatic
	Weapon target = weapon->Info();
	if (!target.id) return;
	if (!target.category) return;
	if (target.category == 1) {
		return;
	}
	if (target.category == -2) {
		weapon->SuperBow();
		return;
	}
	if (target.category == 3) {
		weapon->RapidFire();
		return;
	}
	if (target.category == 2) {
		weapon->RapidFire();
		weapon->SetAutomatic();
		return;
	}
	if (target.category == -1) {
		weapon->SuperEoka();
		return;
	}

}
void MiscFuncs() {
	LocalPlayer.BasePlayer->SetFov();
	if (Misc::SpiderMan)
		LocalPlayer.BasePlayer->SpiderMan();

	LocalPlayer.BasePlayer->Flyy();


	if (Weapons::NoSway)
		LocalPlayer.BasePlayer->NoSway();
	if (Misc::FakeAdmin)
		LocalPlayer.BasePlayer->FakeAdmin(4);
	if (Weapons::NoRecoil)
		LocalPlayer.BasePlayer->SetRA();
	if (Misc::LongNeck)
		LocalPlayer.BasePlayer->Giraffe();
}
