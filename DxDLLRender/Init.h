void InitCheat()
{
	Vector2 kek = Render::Object.CanvasSize();
	Global::ScreenWidth = kek.x;
	Global::ScreenHigh = kek.y;
	if (AimBot::Crosshair) {
		float xs = Global::ScreenWidth / 2, ys = Global::ScreenHigh / 2;
		Render::Object.Line(Vector2{ xs, ys }, Vector2{ xs + 4, ys + 4 }, D2D1::ColorF::White, 0.7f);
		Render::Object.Line(Vector2{ xs, ys }, Vector2{ xs + 4, ys - 4 }, D2D1::ColorF::White, 0.7f);
		Render::Object.Line(Vector2{ xs, ys }, Vector2{ xs - 4, ys - 4 }, D2D1::ColorF::White, 0.7f);
		Render::Object.Line(Vector2{ xs, ys }, Vector2{ xs - 4, ys + 4 }, D2D1::ColorF::White, 0.7f);

		Render::Object.Line(Vector2{ xs + 4, ys + 4 }, Vector2{ xs + 4 + 4, ys + 4 + 4 }, D2D1::ColorF::Black, 0.7f);
		Render::Object.Line(Vector2{ xs + 4, ys - 4 }, Vector2{ xs + 4 + 4, ys - 4 - 4 }, D2D1::ColorF::Black, 0.7f);
		Render::Object.Line(Vector2{ xs - 4, ys - 4 }, Vector2{ xs - 4 - 4, ys - 4 - 4 }, D2D1::ColorF::Black, 0.7f);
		Render::Object.Line(Vector2{ xs - 4, ys + 4 }, Vector2{ xs - 4 - 4, ys + 4 + 4 }, D2D1::ColorF::Black, 0.7f);
	}
	if (AimBot::CustomCrosshair)
	{
		float xs = Global::ScreenWidth / 2, ys = Global::ScreenHigh / 2;
		Render::Object.Line(Vector2{ xs, ys - AimBot::Gap }, Vector2{ xs , ys + AimBot::Gap }, D2D1::ColorF::White);
		Render::Object.Line(Vector2{ xs - AimBot::Longht, ys }, Vector2{ xs + AimBot::Longht, ys }, D2D1::ColorF::White);

	}
	if (AimBot::DrawFov) {
		float xs = Global::ScreenWidth / 2, ys = Global::ScreenHigh / 2;
		Render::Object.Circle(Vector2{ xs, ys }, D2D1::ColorF::White, AimBot::Fov, 1.f);
	}
	if (Storage::closestPlayer != NULL)
	{
		auto* TargetPlayer = reinterpret_cast<BasePlayer*>(Storage::closestPlayer);
		static float screenX = GetSystemMetrics(SM_CXSCREEN);
		static float screenY = GetSystemMetrics(SM_CYSCREEN);
		static Vector2 startPos = Vector2(screenX / 2.f, screenY - 0.f);
		Vector2 ScreenPos;
		if (PlayerEsp::targetline)
		{
			if (!(TargetPlayer->GetBoneByID(spine1).x == 0 && TargetPlayer->GetBoneByID(spine1).y == 0 && TargetPlayer->GetBoneByID(spine1).z == 0)) {
				if (LocalPlayer.WorldToScreen(TargetPlayer->GetBoneByID(head), ScreenPos))
					Render::Object.Line(startPos, ScreenPos, D2D1::ColorF::Black, 1.f);
					Render::Object.Line(startPos, ScreenPos, D2D1::ColorF::Red, 1.f);
			}
		}
	}
	if (AimBot::Fov > (kek.y - 3)) AimBot::Fov = (kek.y - 3);
	wchar_t watermark[64];
	static int cases = 0;
	static float r = 1.00f, g = 0.00f, b = 1.00f;
	switch (cases)
	{
	case 0: { r -= 0.05f; if (r <= 0) cases += 1; break; }
	case 1: { g += 0.05f; b -= 0.05f; if (g >= 1) cases += 1; break; }
	case 2: { r += 0.05f; if (r >= 1) cases += 1; break; }
	case 3: { b += 0.05f; g -= 0.05f; if (b >= 1) cases = 0; break; }
	default: { r = 1.00f; g = 0.00f; b = 1.00f; break; }
	}
	_swprintf(watermark, L"𝓝𝓸𝓿𝓪𝔃𝓑𝓮𝓼𝓽𝓲𝓷𝓰|Beta|MrYasin");
	Render::Object.String(Vector2(10, 10), watermark, D2D1::ColorF(1.f, 1.f, 1.f, 1.f), true);
	EntityZaLoop();
}
void EspPreview()
{
	static bool enabled = true;
	ImGui::SetNextWindowSize(ImVec2(200, 400));
	ImGui::Begin("ESP Preview", &enabled, ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoCollapse | ImGuiWindowFlags_NoTitleBar);
	{
		auto cur_window = ImGui::GetCurrentWindow();
		ImVec2 w_pos = cur_window->Pos;
		if (PlayerEsp::box)
		{
			cur_window->DrawList->AddRect(ImVec2(w_pos.x + 40, w_pos.y + 60), ImVec2(w_pos.x + 200, w_pos.y + 360), ImColor(Vars::BoxColor));
		}
		if (PlayerEsp::name)
		{
			cur_window->DrawList->AddText(ImVec2{ w_pos.x + 210, w_pos.y + 75 }, ImColor(Vars::NameColor), "NAME");
		}
		if (PlayerEsp::distance)
		{
			cur_window->DrawList->AddText(ImVec2{ w_pos.x + 210, w_pos.y + 105 }, ImColor(Vars::DistanceColor), "228 M");
		}
		if (PlayerEsp::weapon)
		{
			cur_window->DrawList->AddText(ImVec2{ w_pos.x + 210, w_pos.y + 120 }, ImColor(Vars::WeaponColor), "WEAPON");
		}
	}
	ImGui::End();
}