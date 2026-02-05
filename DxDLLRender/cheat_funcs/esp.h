
void Skeleton(BasePlayer* BasePlayer)
{
	BoneList Bones[15] = {
		/*LF*/l_foot, l_knee, l_hip,
		/*RF*/r_foot, r_knee, r_hip,
		/*BD*/spine1, neck, head,
		/*LH*/l_upperarm, l_forearm, l_hand,
		/*RH*/r_upperarm, r_forearm, r_hand
	}; Vector2 BonesPos[15];

	//get bones screen pos
	for (int j = 0; j < 15; j++) {
		if (!LocalPlayer.WorldToScreen(BasePlayer->GetBoneByID(Bones[j]), BonesPos[j]))
			return;
	}
	if ((int)BasePlayer->GetHealth() > 0)
	{
		if (LocalPlayer.BasePlayer->IsTeamMate(BasePlayer->GetSteamID()))
		{
			for (int j = 0; j < 15; j += 3) {
				Render::Object.Line(Vector2{ BonesPos[j].x, BonesPos[j].y }, Vector2{ BonesPos[j + 1].x, BonesPos[j + 1].y }, D2D1::ColorF::LimeGreen, 0.5f);
				Render::Object.Line(Vector2{ BonesPos[j].x, BonesPos[j].y }, Vector2{ BonesPos[j + 1].x, BonesPos[j + 1].y }, D2D1::ColorF::LimeGreen);
				Render::Object.Line(Vector2{ BonesPos[j + 1].x, BonesPos[j + 1].y }, Vector2{ BonesPos[j + 2].x, BonesPos[j + 2].y }, D2D1::ColorF::LimeGreen, 0.5f);
				Render::Object.Line(Vector2{ BonesPos[j + 1].x, BonesPos[j + 1].y }, Vector2{ BonesPos[j + 2].x, BonesPos[j + 2].y }, D2D1::ColorF::LimeGreen);
			}

			//draw add lines
			Render::Object.Line(Vector2{ BonesPos[2].x, BonesPos[2].y }, Vector2{ BonesPos[6].x, BonesPos[6].y }, D2D1::ColorF::LimeGreen, 0.5f);
			Render::Object.Line(Vector2{ BonesPos[2].x, BonesPos[2].y }, Vector2{ BonesPos[6].x, BonesPos[6].y }, D2D1::ColorF::LimeGreen);
			Render::Object.Line(Vector2{ BonesPos[5].x, BonesPos[5].y }, Vector2{ BonesPos[6].x, BonesPos[6].y }, D2D1::ColorF::LimeGreen, 0.5f);
			Render::Object.Line(Vector2{ BonesPos[5].x, BonesPos[5].y }, Vector2{ BonesPos[6].x, BonesPos[6].y }, D2D1::ColorF::LimeGreen);
			Render::Object.Line(Vector2{ BonesPos[9].x, BonesPos[9].y }, Vector2{ BonesPos[7].x, BonesPos[7].y }, D2D1::ColorF::LimeGreen, 0.5f);
			Render::Object.Line(Vector2{ BonesPos[9].x, BonesPos[9].y }, Vector2{ BonesPos[7].x, BonesPos[7].y }, D2D1::ColorF::LimeGreen);
			Render::Object.Line(Vector2{ BonesPos[12].x, BonesPos[12].y }, Vector2{ BonesPos[7].x, BonesPos[7].y }, D2D1::ColorF::LimeGreen, 0.5f);
			Render::Object.Line(Vector2{ BonesPos[12].x, BonesPos[12].y }, Vector2{ BonesPos[7].x, BonesPos[7].y }, D2D1::ColorF::LimeGreen);
		}
		else
		{
			for (int j = 0; j < 15; j += 3) {
				Render::Object.Line(Vector2{ BonesPos[j].x, BonesPos[j].y }, Vector2{ BonesPos[j + 1].x, BonesPos[j + 1].y }, D2D1::ColorF::White, 0.5f);
				Render::Object.Line(Vector2{ BonesPos[j].x, BonesPos[j].y }, Vector2{ BonesPos[j + 1].x, BonesPos[j + 1].y }, D2D1::ColorF::White);
				Render::Object.Line(Vector2{ BonesPos[j + 1].x, BonesPos[j + 1].y }, Vector2{ BonesPos[j + 2].x, BonesPos[j + 2].y }, D2D1::ColorF::White, 0.5f);
				Render::Object.Line(Vector2{ BonesPos[j + 1].x, BonesPos[j + 1].y }, Vector2{ BonesPos[j + 2].x, BonesPos[j + 2].y }, D2D1::ColorF::White);
			}

			//draw add lines
			Render::Object.Line(Vector2{ BonesPos[2].x, BonesPos[2].y }, Vector2{ BonesPos[6].x, BonesPos[6].y }, D2D1::ColorF::White, 0.5f);
			Render::Object.Line(Vector2{ BonesPos[2].x, BonesPos[2].y }, Vector2{ BonesPos[6].x, BonesPos[6].y }, D2D1::ColorF::White);
			Render::Object.Line(Vector2{ BonesPos[5].x, BonesPos[5].y }, Vector2{ BonesPos[6].x, BonesPos[6].y }, D2D1::ColorF::White, 0.5f);
			Render::Object.Line(Vector2{ BonesPos[5].x, BonesPos[5].y }, Vector2{ BonesPos[6].x, BonesPos[6].y }, D2D1::ColorF::White);
			Render::Object.Line(Vector2{ BonesPos[9].x, BonesPos[9].y }, Vector2{ BonesPos[7].x, BonesPos[7].y }, D2D1::ColorF::White, 0.5f);
			Render::Object.Line(Vector2{ BonesPos[9].x, BonesPos[9].y }, Vector2{ BonesPos[7].x, BonesPos[7].y }, D2D1::ColorF::White);
			Render::Object.Line(Vector2{ BonesPos[12].x, BonesPos[12].y }, Vector2{ BonesPos[7].x, BonesPos[7].y }, D2D1::ColorF::White, 0.5f);
			Render::Object.Line(Vector2{ BonesPos[12].x, BonesPos[12].y }, Vector2{ BonesPos[7].x, BonesPos[7].y }, D2D1::ColorF::White);
		}

	}
	else
	{
		for (int j = 0; j < 15; j += 3) {
			Render::Object.Line(Vector2{ BonesPos[j].x, BonesPos[j].y }, Vector2{ BonesPos[j + 1].x, BonesPos[j + 1].y }, D2D1::ColorF::Red, 0.5f);
			Render::Object.Line(Vector2{ BonesPos[j].x, BonesPos[j].y }, Vector2{ BonesPos[j + 1].x, BonesPos[j + 1].y }, D2D1::ColorF::Red);
			Render::Object.Line(Vector2{ BonesPos[j + 1].x, BonesPos[j + 1].y }, Vector2{ BonesPos[j + 2].x, BonesPos[j + 2].y }, D2D1::ColorF::Red, 0.5f);
			Render::Object.Line(Vector2{ BonesPos[j + 1].x, BonesPos[j + 1].y }, Vector2{ BonesPos[j + 2].x, BonesPos[j + 2].y }, D2D1::ColorF::Red);
		}

		//draw add lines
		Render::Object.Line(Vector2{ BonesPos[2].x, BonesPos[2].y }, Vector2{ BonesPos[6].x, BonesPos[6].y }, D2D1::ColorF::Red, 0.5f);
		Render::Object.Line(Vector2{ BonesPos[2].x, BonesPos[2].y }, Vector2{ BonesPos[6].x, BonesPos[6].y }, D2D1::ColorF::Red);
		Render::Object.Line(Vector2{ BonesPos[5].x, BonesPos[5].y }, Vector2{ BonesPos[6].x, BonesPos[6].y }, D2D1::ColorF::Red, 0.5f);
		Render::Object.Line(Vector2{ BonesPos[5].x, BonesPos[5].y }, Vector2{ BonesPos[6].x, BonesPos[6].y }, D2D1::ColorF::Red);
		Render::Object.Line(Vector2{ BonesPos[9].x, BonesPos[9].y }, Vector2{ BonesPos[7].x, BonesPos[7].y }, D2D1::ColorF::Red, 0.5f);
		Render::Object.Line(Vector2{ BonesPos[9].x, BonesPos[9].y }, Vector2{ BonesPos[7].x, BonesPos[7].y }, D2D1::ColorF::Red);
		Render::Object.Line(Vector2{ BonesPos[12].x, BonesPos[12].y }, Vector2{ BonesPos[7].x, BonesPos[7].y }, D2D1::ColorF::Red, 0.5f);
		Render::Object.Line(Vector2{ BonesPos[12].x, BonesPos[12].y }, Vector2{ BonesPos[7].x, BonesPos[7].y }, D2D1::ColorF::Red);
	}
	//draw main lines

	//draw main lines
}

namespace string
{

	inline char buffer[512];

	inline const char* format(const char* fmt, ...) {
		va_list args;
		va_start(args, fmt);
		LI_FIND(vsnprintf)(buffer, 512, fmt, args);
		va_end(args);
		return buffer;
	}
}

namespace Vars1 {
	namespace Radar {
		bool ShowRadarNpc = false;
		bool Enable = false;
		bool ShowRadarBackground = false;
		bool ShowRadarPlayer = false;
		bool ShowRadarSleeper = false;
		float Pos_X = 0;
		float Pos_Y = 0;
		float Radar_Size = 500.f;
		float Radar_Range = 300.f;
		bool EnableDinamicRadar = false;
		bool ShowRadarNpcname = false;
	}
}
inline void RenderActiveSlot(BasePlayer* player)
{
	if (!player->IsNpc() && !player->IsDead()) {
		ImGui::SetNextWindowSize(ImVec2(160, 180));
		ImGui::Begin("EEE", NULL, ImGuiWindowFlags_NoBackground | ImGuiWindowFlags_NoDecoration);
		ImVec2 pos = ImGui::GetWindowPos();
		const float Height = 180.f;
		const float With = 160.f;
		Render::Object.FillRoundedRectangle({ pos.x, pos.y }, { With, Height }, D2D1::ColorF::Black, 2);
		Render::Object.RenderString({ pos.x + (With / 2), pos.y + 5 }, player->GetName(), true, D2D1::ColorF::White);
		float Pos = 0;
		Render::Object.Line({ pos.x, pos.y + 20 }, { pos.x + With, pos.y + 20 }, D2D1::ColorF::White, 3);
		for (int i = 0; i < 6; i++)
		{
			WeaponData* GetWeaponInfo = player->GetWeaponInfo(i);
			if (GetWeaponInfo)
			{
				const wchar_t* Item = player->GetWeaponInfo(i)->GetName();
				if (Item != nullptr && wcslen(Item) < 20)
				{
					Render::Object.RenderString({ pos.x + (With / 2), pos.y + 40 + Pos }, Item, true, D2D1::ColorF::White);
				}
			}
			else
			{
				Render::Object.RenderString({ pos.x + (With / 2), pos.y + 40 + Pos }, L"---", true, D2D1::ColorF::Black);
			}
			Pos += 15;
		}
		float health = player->GetHealth();
		float maxheal = 100.f;
		D2D1::ColorF::Enum colorf;
		if (health > 75 && health < 100)
			colorf = D2D1::ColorF::Lime;
		else if (health > 50 && health < 75)
			colorf = D2D1::ColorF::Yellow;
		else if (health > 25 && health < 50)
			colorf = D2D1::ColorF::Orange;
		else if (health > 0 && health < 25)
			colorf = D2D1::ColorF::Tomato;

		Render::Object.Rectangle({ pos.x + (With / 2) - 50, pos.y + 40 + Pos }, { 100, 15 }, D2D1::ColorF::LightSlateGray);
		Render::Object.FillRectangle({ pos.x + (With / 2) + -49, pos.y + 41 + Pos }, { 96 * (health / maxheal), 13 }, colorf);

		ImGui::End();
	}
}
inline void RadarPlayer(BasePlayer* player)
{
	if (PlayerEsp::skeleton && !player->IsNpc());
	if (!player->IsDead() && player->GetHealth() >= 0.2f)
	{
		if (LocalPlayer.BasePlayer && Vars1::Radar::Enable && (Vars1::Radar::ShowRadarPlayer || Vars1::Radar::ShowRadarSleeper))
		{
			if (!player->IsDead() && player->GetHealth() >= 0.2f)
			{
				float Pos_x;
				float Pos_Y;
				float Rad;
				ImGui::SetNextWindowSize(ImVec2(Vars1::Radar::Radar_Size, Vars1::Radar::Radar_Size));
				ImGui::Begin("dasdas", NULL, ImGuiWindowFlags_NoBackground | ImGuiWindowFlags_NoDecoration);
				ImVec2 pos = ImGui::GetWindowPos();
				bool PlayerWounded = player->HasFlags(64);
				const Vector3 LocalPos = LocalPlayer.BasePlayer->GetPosition();
				bool IgnoreTeam11 = LocalPlayer.BasePlayer->IsTeamMate(player->GetSteamID());
				const Vector3 PlayerPos = player->GetPosition();
				const float Distance = Math::Calc3D_Dist(LocalPos, PlayerPos);
				const float y = LocalPos.x - PlayerPos.x;
				const float x = LocalPos.z - PlayerPos.z;
				Vector3 LocalEulerAngles;
				if (Vars1::Radar::EnableDinamicRadar)
				{
					LocalEulerAngles = LocalPlayer.BasePlayer->GetBoneByID(l_eye);
				}
				else
				{
					LocalEulerAngles = LocalPlayer.BasePlayer->GetPosition();
				}
				const float num = atan2(y, x) * 57.29578f - 270.f - LocalEulerAngles.x;
				float PointPos_X = Distance * cos(num * 0.0174532924f);
				float PointPos_Y = Distance * sin(num * 0.0174532924f);
				PointPos_X = PointPos_X * (Vars1::Radar::Radar_Size / Vars1::Radar::Radar_Range) / 2.f;
				PointPos_Y = PointPos_Y * (Vars1::Radar::Radar_Size / Vars1::Radar::Radar_Range) / 2.f;
				wchar_t healtht[64];
				wchar_t Npc[64];
				wchar_t Sleep[64];
				_swprintf(healtht, L"[%d HP][%d M]", (int)player->GetHealth(), (int)Math::Calc3D_Dist(LocalPlayer.BasePlayer->GetBoneByID(head), player->GetBoneByID(head)));
				_swprintf(Sleep, L"Sleep");
				_swprintf(Npc, L"Npc");
				if (Vars1::Radar::ShowRadarBackground) {
					Render::Object.Circle({ pos.x + Vars1::Radar::Radar_Size / 2, pos.y + Vars1::Radar::Radar_Size / 2 }, D2D1::ColorF::White, Vars1::Radar::Radar_Size / 2, 1.f);
					//Render::Object.FillCircle({ pos.x + Vars1::Radar::Radar_Size / 2, pos.y + Vars1::Radar::Radar_Size / 2 }, D2D1::ColorF(0, 0, 0, 0.1), Vars1::Radar::Radar_Size / 2);
				}
				if (!player->HasFlags(16) && Vars1::Radar::ShowRadarPlayer && !player->IsNpc())
				{
					if (Distance <= Vars1::Radar::Radar_Range)
					{
						Render::Object.FillCircle({ pos.x + Vars1::Radar::Radar_Size / 2.f + PointPos_X - 3.f, pos.y + Vars1::Radar::Radar_Size / 2.f + PointPos_Y - 3.f }, D2D1::ColorF::Red, 3.f);
						Render::Object.String(Vector2{ pos.x + Vars1::Radar::Radar_Size / 2.f + PointPos_X - 3.f, pos.y + Vars1::Radar::Radar_Size / 2.f + PointPos_Y - 3.f }, healtht, D2D1::ColorF::Red, true);
					}
				}
				else if (Distance <= Vars1::Radar::Radar_Range) {

					Render::Object.FillCircle({ pos.x + Vars1::Radar::Radar_Size / 2.f + PointPos_X - 3.f, pos.y + Vars1::Radar::Radar_Size / 2.f + PointPos_Y - 3.f }, D2D1::ColorF::Red, 3.f);
					Render::Object.String(Vector2{ pos.x + Vars1::Radar::Radar_Size / 2.f + PointPos_X - 3.f, pos.y + Vars1::Radar::Radar_Size / 2.f + PointPos_Y - 3.f }, healtht, D2D1::ColorF::Red, true);

				}
				else if (player->HasFlags(16) && Vars1::Radar::ShowRadarSleeper && !player->IsNpc())
				{
					if (Distance <= Vars1::Radar::Radar_Range)
					{
						Render::Object.FillCircle({ pos.x + Vars1::Radar::Radar_Size / 2.f + PointPos_X - 3.f, pos.y + Vars1::Radar::Radar_Size / 2.f + PointPos_Y - 3.f }, D2D1::ColorF::White, 3.f);
						Render::Object.String(Vector2{ pos.x + Vars1::Radar::Radar_Size / 2.f + PointPos_X - 3.f, pos.y + Vars1::Radar::Radar_Size / 2.f + PointPos_Y - 3.f }, Sleep, D2D1::ColorF::White, true);
					}
				}
				if (Vars1::Radar::ShowRadarNpc && player->IsNpc()) {
					if ( Distance <= Vars1::Radar::Radar_Range)
					{
						Render::Object.FillCircle({ pos.x + Vars1::Radar::Radar_Size / 2.f + PointPos_X - 3.f, pos.y + Vars1::Radar::Radar_Size / 2.f + PointPos_Y - 3.f }, D2D1::ColorF::Blue, 3.f);
						//if (Vars1::Radar::ShowRadarNpcname) {
							Render::Object.String(Vector2{ pos.x + Vars1::Radar::Radar_Size / 2.f + PointPos_X - 3.f, pos.y + Vars1::Radar::Radar_Size / 2.f + PointPos_Y - 3.f }, Npc, D2D1::ColorF::Blue, true);
						//}

					}
				}
				ImGui::End();
			}
		}
	}
}



void ESP(BasePlayer* BP, BasePlayer* LP)
{
	bool PlayerSleeping = BP->HasFlags(16);
	bool PlayerWounded = BP->HasFlags(64);
	bool IgnoreTeam = LocalPlayer.BasePlayer->IsTeamMate(BP->GetSteamID());

	if(PlayerEsp::Ignoretteam && IgnoreTeam)
		return;

	if (PlayerEsp::sleeperignore && PlayerSleeping)
		return;

	if (PlayerEsp::skeleton && !BP->IsNpc())
		Skeleton(BP);

	Vector2 tempFeetR, tempFeetL;

	if (LocalPlayer.WorldToScreen(BP->GetBoneByID(r_foot), tempFeetR) && LocalPlayer.WorldToScreen(BP->GetBoneByID(l_foot), tempFeetL))
	{
		if (tempFeetR.x == 0 && tempFeetR.y == 0) return;

		Vector2 ScreenPos;
		Vector2 tempHead;
		if (LocalPlayer.WorldToScreen(BP->GetBoneByID(jaw) + Vector3(0.f, 0.16f, 0.f), tempHead))
		{
			Vector2 leftTopCorner = tempHead - Vector2(0.4f, 0.f);
			Vector2 rightBottomCorner = tempFeetR;
			Vector2 tempFeet = (tempFeetR + tempFeetL) / 2.f;
			float Entity_h = tempHead.y - tempFeet.y;
			float w = Entity_h / 4;
			float Entity_x = tempFeet.x - w;
			float Entity_y = tempFeet.y;
			float Entity_w = Entity_h / 2;
			bool PlayerWounded = BP->HasFlags(64);
			Vector3 middlePointWorld = BP->GetBoneByID(l_foot).midPoint(BP->GetBoneByID(r_foot));
			int CurPos = 0;
			auto* TargetPlayer = reinterpret_cast<BasePlayer*>(Storage::closestPlayer);
			Vector2 middlePointPlayerTop;
			Vector2 middlePointPlayerFeet;
			if (LocalPlayer.WorldToScreen(middlePointWorld + Vector3(0, 2, 0), middlePointPlayerTop) && LocalPlayer.WorldToScreen(middlePointWorld, middlePointPlayerFeet))
			{
				if (PlayerEsp::box && !BP->IsNpc())
				{
					if (LocalPlayer.BasePlayer->IsTeamMate(BP->GetSteamID()))
					{
						Render::Object.Line({ Entity_x, Entity_y }, { Entity_x + Entity_w / 2.f,Entity_y }, D2D1::ColorF::Green);
						Render::Object.Line({ Entity_x, Entity_y }, { Entity_x,Entity_y + Entity_h / 2.f }, D2D1::ColorF::Green);
						Render::Object.Line({ Entity_x + Entity_w, Entity_y }, { (Entity_x + Entity_w) - Entity_w / 2.f,Entity_y }, D2D1::ColorF::Green);
						Render::Object.Line({ Entity_x + Entity_w, Entity_y }, { Entity_x + Entity_w,Entity_y + Entity_h / 2.f }, D2D1::ColorF::Green);
						Render::Object.Line({ Entity_x + Entity_w, Entity_y + Entity_h }, { (Entity_x + Entity_w) - Entity_w / 2.f,Entity_y + Entity_h }, D2D1::ColorF::Green);
						Render::Object.Line({ Entity_x + Entity_w, Entity_y + Entity_h }, { Entity_x + Entity_w,(Entity_y + Entity_h) - Entity_h / 2.f }, D2D1::ColorF::Green);
						Render::Object.Line({ Entity_x, Entity_y + Entity_h }, { Entity_x + Entity_w / 2.f,Entity_y + Entity_h }, D2D1::ColorF::Green);
						Render::Object.Line({ Entity_x, Entity_y + Entity_h }, { Entity_x,(Entity_y + Entity_h) - Entity_h / 2.f }, D2D1::ColorF::Green);
						if (PlayerEsp::fillbox)
							Render::Object.FillRectangle(Vector2{ Entity_x, Entity_y }, Vector2{ Entity_w, Entity_h }, D2D1::ColorF(0, 0, 0, 0.2));
					}
					else {
						Render::Object.Line({ Entity_x, Entity_y }, { Entity_x + Entity_w / 2.f,Entity_y }, D2D1::ColorF::Yellow);
						Render::Object.Line({ Entity_x, Entity_y }, { Entity_x,Entity_y + Entity_h / 2.f }, D2D1::ColorF::Yellow);
						Render::Object.Line({ Entity_x + Entity_w, Entity_y }, { (Entity_x + Entity_w) - Entity_w / 2.f,Entity_y }, D2D1::ColorF::Yellow);
						Render::Object.Line({ Entity_x + Entity_w, Entity_y }, { Entity_x + Entity_w,Entity_y + Entity_h / 2.f }, D2D1::ColorF::Yellow);
						Render::Object.Line({ Entity_x + Entity_w, Entity_y + Entity_h }, { (Entity_x + Entity_w) - Entity_w / 2.f,Entity_y + Entity_h }, D2D1::ColorF::Yellow);
						Render::Object.Line({ Entity_x + Entity_w, Entity_y + Entity_h }, { Entity_x + Entity_w,(Entity_y + Entity_h) - Entity_h / 2.f }, D2D1::ColorF::Yellow);
						Render::Object.Line({ Entity_x, Entity_y + Entity_h }, { Entity_x + Entity_w / 2.f,Entity_y + Entity_h }, D2D1::ColorF::Yellow);
						Render::Object.Line({ Entity_x, Entity_y + Entity_h }, { Entity_x,(Entity_y + Entity_h) - Entity_h / 2.f }, D2D1::ColorF::Yellow);
						if (PlayerEsp::fillbox)
							Render::Object.FillRectangle(Vector2{ Entity_x, Entity_y }, Vector2{ Entity_w, Entity_h }, D2D1::ColorF(0, 0, 0, 0.2));
					}
				}
				if (PlayerEsp::healthbar && !BP->IsNpc())
				{
					float maxheal = 100.f;
					int health = BP->GetHealth();
					Render::Object.Rectangle({ Entity_x + (Entity_w / 2) - 50, Entity_y + 30 }, { 100, 8 }, D2D1::ColorF::Black, 1.f);
					Render::Object.FillRectangle({ Entity_x + (Entity_w / 2) + -49, Entity_y + 30 }, { 100, 8 }, D2D1::ColorF::Black);
					//Render::Object.FillRectangle({ Entity_x + (Entity_w / 2) + -49, Entity_y + 32  }, { 99 * (health / maxheal), 7 }, D2D1::ColorF::Yellow);
					if ((int)Math::Calc3D_Dist(LocalPlayer.BasePlayer->GetBoneByID(head), BP->GetBoneByID(head)) < 200)
					{
						if ((int)BP->GetHealth() <= 33)
						{
							Render::Object.FillRectangle({ Entity_x + (Entity_w / 2) + -49, Entity_y + 30 }, { 99 * (health / maxheal), 7 }, D2D1::ColorF(255.f, 0.f, 0.f, 0.8f));
						}
						if ((int)BP->GetHealth() >= 34 && (int)BP->GetHealth() <= 66)
						{
							Render::Object.FillRectangle({ Entity_x + (Entity_w / 2) + -49, Entity_y + 30 }, { 99 * (health / maxheal), 7 }, D2D1::ColorF(255.f, 202.f, 0.f, 0.8f));
						}
						if ((int)BP->GetHealth() >= 67)
						{
							Render::Object.FillRectangle({ Entity_x + (Entity_w / 2) + -49, Entity_y + 30 }, { 99 * (health / maxheal), 7 }, D2D1::ColorF(0.f, 255.f, 0.f, 0.8f));
						}

						/*Entity_y += 5;
						constexpr int chunk_size = 1;
						int health = (int)BP->GetHealth();
						float maxheal = (100.f);
						float minheal = (100.f);
						float anal = abs(Entity_h) / 7;
						int chunks = (abs(Entity_w) / chunk_size) * min(1.f, health / maxheal);
						for (int idx = 0; idx < chunks; idx++) {
							float r = min((2.0f * (chunks - idx)) / chunks, 1.0f);
							float g = min((2.0f * idx) / chunks, 1.0f);
							D2D1::ColorF clr = D2D1::ColorF(r, g, 0.f, 1.f);
							Render::Object.FillRectangle(Vector2(Entity_x - idx * chunk_size, Entity_y), Vector2(-chunk_size, anal), clr);
						}*/

					}
				}
				if (PlayerEsp::name && !BP->IsNpc())
				{
					int health = (int)BP->GetHealth();
					wchar_t name[64];
					if (LocalPlayer.BasePlayer->IsTeamMate(BP->GetSteamID()))
					{
						_swprintf(name, L"%s", BP->GetName());
						Render::Object.String(Vector2{ middlePointPlayerFeet.x, middlePointPlayerFeet.y + 50.f }, name, D2D1::ColorF::Green, true, true);
					}
					else {
						_swprintf(name, L"%s", BP->GetName());
						Render::Object.String(Vector2{ middlePointPlayerFeet.x, middlePointPlayerFeet.y + 50.f }, name, D2D1::ColorF::Yellow, true, true);
					}


					CurPos += 15;
				}

				if (PlayerEsp::weapon && !BP->IsNpc())
				{
					int health = (int)BP->GetHealth();
					const wchar_t* ActiveWeaponName;
					WeaponData* ActWeapon = BP->GetActiveWeapon();
					ActiveWeaponName = ActWeapon->GetName();
					if (!ActWeapon)
					{

						ActiveWeaponName = L"----";
					}
					else
					{
						ActiveWeaponName = ActWeapon->GetName();
					}

					Render::Object.String(Vector2{ middlePointPlayerFeet.x, middlePointPlayerFeet.y + 65.f }, ActiveWeaponName, D2D1::ColorF::Yellow, true, true);

				}
				if (PlayerEsp::healthbar && !BP->IsNpc())
				{
					int health = (int)BP->GetHealth();
					float maxheal = 100.f;
					wchar_t healtht[64];
					_swprintf(healtht, L"[%d][%d HP]", (int)Math::Calc3D_Dist(LP->GetBoneByID(head), BP->GetBoneByID(head)));
					Render::Object.String(Vector2{ middlePointPlayerFeet.x, middlePointPlayerFeet.y + 80.f }, healtht, D2D1::ColorF::Yellow, true, true);
				}
				if (PlayerEsp::tracers && !PlayerSleeping && !BP->IsNpc())
				{
					static float screenX = GetSystemMetrics(SM_CXSCREEN);
					static float screenY = GetSystemMetrics(SM_CYSCREEN);
					static Vector2 startPos = Vector2(screenX / 2.0f, screenY - 200.f);
					if ((int)BP->GetHealth() > 0)
					{
						if (LocalPlayer.BasePlayer->IsTeamMate(BP->GetSteamID()))
						{
							Render::Object.Line(startPos, Vector2{ Entity_x + Entity_w / 2.f, Entity_y }, D2D1::ColorF::LimeGreen, 0.5f);
						}
						else
						{
							Render::Object.Line(startPos, Vector2{ Entity_x + Entity_w / 2.f, Entity_y }, D2D1::ColorF::White, 0.5f);
						}
					}
					else
					{
						Render::Object.Line(startPos, Vector2{ Entity_x + Entity_w / 2.f, Entity_y }, D2D1::ColorF::Red, 0.5f);
					}
				}

				if (BotsEsp::box && BP->IsNpc())
				{
					Render::Object.Line({ Entity_x, Entity_y }, { Entity_x + Entity_w / 2.f,Entity_y }, D2D1::ColorF::Black);
					Render::Object.Line({ Entity_x, Entity_y }, { Entity_x,Entity_y + Entity_h / 2.f }, D2D1::ColorF::Black);
					Render::Object.Line({ Entity_x + Entity_w, Entity_y }, { (Entity_x + Entity_w) - Entity_w / 2.f,Entity_y }, D2D1::ColorF::Black);
					Render::Object.Line({ Entity_x + Entity_w, Entity_y }, { Entity_x + Entity_w,Entity_y + Entity_h / 2.f }, D2D1::ColorF::Black);
					Render::Object.Line({ Entity_x + Entity_w, Entity_y + Entity_h }, { (Entity_x + Entity_w) - Entity_w / 2.f,Entity_y + Entity_h }, D2D1::ColorF::Black);
					Render::Object.Line({ Entity_x + Entity_w, Entity_y + Entity_h }, { Entity_x + Entity_w,(Entity_y + Entity_h) - Entity_h / 2.f }, D2D1::ColorF::Black);
					Render::Object.Line({ Entity_x, Entity_y + Entity_h }, { Entity_x + Entity_w / 2.f,Entity_y + Entity_h }, D2D1::ColorF::Black);
					Render::Object.Line({ Entity_x, Entity_y + Entity_h }, { Entity_x,(Entity_y + Entity_h) - Entity_h / 2.f }, D2D1::ColorF::Black);
					if (PlayerEsp::fillbox)
						Render::Object.FillRectangle(Vector2{ Entity_x, Entity_y }, Vector2{ Entity_w, Entity_h }, D2D1::ColorF(0, 0, 0, 0.2));
				}
				if (BotsEsp::name && BP->IsNpc())
				{
					wchar_t name[64];
					_swprintf(name, L"%s [%d]", BP->GetName(), (int)Math::Calc3D_Dist(LP->GetBoneByID(head), BP->GetBoneByID(head)));
					Render::Object.String(Vector2{ middlePointPlayerFeet.x, middlePointPlayerFeet.y + 40.f }, name, D2D1::ColorF::Orange, true, true);
					CurPos += 15;
				}
				if (BotsEsp::health && BP->IsNpc())
				{
					int health = (int)BP->GetHealth();
					float maxheal = 300.f;
					wchar_t healtht[64];
					_swprintf(healtht, L"%d HP", (int)BP->GetHealth());
					Render::Object.String(Vector2{ middlePointPlayerFeet.x, middlePointPlayerFeet.y + 55.f }, healtht, D2D1::ColorF::Orange, true, true);
					CurPos += 15;
					if (BotsEsp::healthbar)
					{
						if ((int)Math::Calc3D_Dist(LocalPlayer.BasePlayer->GetBoneByID(head), BP->GetBoneByID(head)) < 201)
						{
							Render::Object.FillRectangle(Vector2{ Entity_x + Entity_w - 8.f, Entity_y }, Vector2{ 5, Entity_h * (health / maxheal) }, D2D1::ColorF::Orange);
							Render::Object.Rectangle(Vector2{ Entity_x + Entity_w - 8.f, Entity_y }, Vector2{ 5, Entity_h }, D2D1::ColorF::Black, 0.5f);
						}
					}
				}
				if (BotsEsp::weapons && BP->IsNpc())
				{
					const wchar_t* ActiveWeaponName;
					WeaponData* ActWeapon = BP->GetActiveWeapon();
					ActiveWeaponName = ActWeapon->GetName();
					if (!ActWeapon)
					{

						ActiveWeaponName = L"";
					}
					else
					{
						ActiveWeaponName = ActWeapon->GetName();
					}

					Render::Object.String(Vector2{ middlePointPlayerFeet.x, middlePointPlayerFeet.y + 25.f }, ActiveWeaponName, D2D1::ColorF::Orange, true, true);

				}

			}
		}
	}
}