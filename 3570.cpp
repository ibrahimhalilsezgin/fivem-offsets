bool ReadOffsets() {
	bool findVersion = false;
	while (true) {
		Game.Version = XorString("3570");
		{
			Offsets.GameWorld = 0x25EC580;
			Offsets.ReplayInterface = 0x1FB0418;
			Offsets.ViewPort = 0x2058BA0;
			Offsets.Camera = 0x2059778;
			Offsets.BlipList = 0x205E000;
			Offsets.LocalPlayer = 0x8;
			Offsets.PlayerInfo = 0x10A8;
			Offsets.Id = 0xE8;
			Offsets.Health = 0x280;
			Offsets.MaxHealth = 0x284;
			Offsets.Armor = 0x150C;
			Offsets.WeaponManager = 0x10B8;
			Offsets.BoneList = 0x430;
			Offsets.Silent = 0x102D550;
			Offsets.Vehicle = 0xD10;
			Offsets.VisibleFlag = 0x145C;
			Offsets.Waypoint = 0x205E000;
			auto GameWorld = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.GameWorld);
			auto LocalPlayer = ReadMemory2<uintptr_t>(Game.World + Offsets.LocalPlayer);
			auto GameViewPort = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ViewPort);
			auto GameReplayInterface = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ReplayInterface);
			if (GameWorld != 0 && LocalPlayer != 0 && GameViewPort != 0 && GameReplayInterface != 0) {
				findVersion = true;
				break;
			}
		}

		Game.Version = XorString("3407");
		{
			Offsets.GameWorld = 0x25D7108;
			Offsets.ReplayInterface = 0x1F9A9D8;
			Offsets.ViewPort = 0x20431C0;
			Offsets.Camera = 0x2043DF8;
			Offsets.BlipList = 0x20440C8;
			Offsets.LocalPlayer = 0x8;
			Offsets.PlayerInfo = 0x10A8;
			Offsets.Id = 0xE8;
			Offsets.Health = 0x280;
			Offsets.MaxHealth = 0x284;
			Offsets.Armor = 0x150C;
			Offsets.WeaponManager = 0x10B8;
			Offsets.BoneList = 0x410;
			Offsets.Silent = 0x102FF89;
			Offsets.Vehicle = 0x0D10;
			Offsets.VisibleFlag = 0x145C;
			Offsets.Waypoint = 0x2047D50;
			auto GameWorld = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.GameWorld);
			auto LocalPlayer = ReadMemory2<uintptr_t>(Game.World + Offsets.LocalPlayer);
			auto GameViewPort = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ViewPort);
			auto GameReplayInterface = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ReplayInterface);
			if (GameWorld != 0 && LocalPlayer != 0 && GameViewPort != 0 && GameReplayInterface != 0) {
				findVersion = true;
				break;
			}
		}

		Game.Version = XorString("3323");
		{
			Offsets.GameWorld = 0x25C15B0;
			Offsets.ReplayInterface = 0x1F85458;
			Offsets.ViewPort = 0x202DC50;
			Offsets.Camera = 0x202E878;
			Offsets.BlipList = 0x2002888;
			Offsets.LocalPlayer = 0x8;
			Offsets.PlayerInfo = 0x10A8;
			Offsets.Id = 0xE8;
			Offsets.Health = 0x280;
			Offsets.MaxHealth = 0x284;
			Offsets.Armor = 0x150C;
			Offsets.WeaponManager = 0x10B8;
			Offsets.BoneList = 0x410;
			Offsets.Silent = 0x1026CAD;
			Offsets.Vehicle = 0x0D10;
			Offsets.VisibleFlag = 0x145C;
			Offsets.Waypoint = 0x2022DE0;
			auto GameWorld = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.GameWorld);
			auto LocalPlayer = ReadMemory2<uintptr_t>(Game.World + Offsets.LocalPlayer);
			auto GameViewPort = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ViewPort);
			auto GameReplayInterface = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ReplayInterface);
			if (GameWorld != 0 && LocalPlayer != 0 && GameViewPort != 0 && GameReplayInterface != 0) {
				findVersion = true;
				break;
			}
		}

		Game.Version = XorString("3258");
		{
			Offsets.GameWorld = 0x25B14B0;
			Offsets.ReplayInterface = 0x1FBD4F0;
			Offsets.ViewPort = 0x201DBA0;
			Offsets.Camera = 0x201E7D0;
			Offsets.BlipList = 0x2002FA0;
			Offsets.LocalPlayer = 0x8;
			Offsets.PlayerInfo = 0x10A8;
			Offsets.Id = 0xE8;
			Offsets.Health = 0x280;
			Offsets.MaxHealth = 0x284;
			Offsets.Armor = 0x150C;
			Offsets.WeaponManager = 0x10B8;
			Offsets.BoneList = 0x410;
			Offsets.Silent = 0x101A65D;
			Offsets.Vehicle = 0x0D10;
			Offsets.VisibleFlag = 0x145C;
			Offsets.Waypoint = 0x2023400;
			auto GameWorld = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.GameWorld);
			auto LocalPlayer = ReadMemory2<uintptr_t>(Game.World + Offsets.LocalPlayer);
			auto GameViewPort = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ViewPort);
			auto GameReplayInterface = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ReplayInterface);
			if (GameWorld != 0 && LocalPlayer != 0 && GameViewPort != 0 && GameReplayInterface != 0) {
				findVersion = true;
				break;
			}
		}

		Game.Version = XorString("3095");
		{
			Offsets.GameWorld = 0x2593320;
			Offsets.ReplayInterface = 0x1F58B58;
			Offsets.ViewPort = 0x20019E0;
			Offsets.Camera = 0x20025B8;
			Offsets.BlipList = 0x2002888;
			Offsets.LocalPlayer = 0x8;
			Offsets.PlayerInfo = 0x10A8;
			Offsets.Id = 0xE8;
			Offsets.Health = 0x280;
			Offsets.MaxHealth = 0x284;
			Offsets.Armor = 0x150C;
			Offsets.WeaponManager = 0x10B8;
			Offsets.BoneList = 0x410;
			Offsets.Silent = 0x100F5A4;
			Offsets.Vehicle = 0x0D10;
			Offsets.VisibleFlag = 0x145C;
			Offsets.Waypoint = 0x2002FA0;
			auto GameWorld = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.GameWorld);
			auto LocalPlayer = ReadMemory2<uintptr_t>(Game.World + Offsets.LocalPlayer);
			auto GameViewPort = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ViewPort);
			auto GameReplayInterface = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ReplayInterface);
			if (GameWorld != 0 && LocalPlayer != 0 && GameViewPort != 0 && GameReplayInterface != 0) {
				findVersion = true;
				break;
			}
		}

		Game.Version = XorString("2944");
		{
			Offsets.GameWorld = 0x257BEA0;
			Offsets.ReplayInterface = 0x1F42068;
			Offsets.ViewPort = 0x1FEAAC0;
			Offsets.Camera = 0x1FEB968;
			Offsets.BlipList = 0x1FEB968;
			Offsets.LocalPlayer = 0x8;
			Offsets.PlayerInfo = 0x10A8;
			Offsets.Id = 0xE8;
			Offsets.Health = 0x280;
			Offsets.MaxHealth = 0x284;
			Offsets.Armor = 0x150C;
			Offsets.WeaponManager = 0x10B8;
			Offsets.BoneList = 0x410;
			Offsets.Silent = 0x1003F80;
			Offsets.Vehicle = 0x0D10;
			Offsets.VisibleFlag = 0x145C;
			Offsets.Waypoint = 0x1FF3130;
			auto GameWorld = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.GameWorld);
			auto LocalPlayer = ReadMemory2<uintptr_t>(Game.World + Offsets.LocalPlayer);
			auto GameViewPort = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ViewPort);
			auto GameReplayInterface = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ReplayInterface);
			if (GameWorld != 0 && LocalPlayer != 0 && GameViewPort != 0 && GameReplayInterface != 0) {
				findVersion = true;
				break;
			}
		}

		Game.Version = XorString("2802");
		{
			Offsets.GameWorld = 0x254D448;
			Offsets.ReplayInterface = 0x1F5B820;
			Offsets.ViewPort = 0x1FBC100;
			Offsets.Camera = 0x1FBCCD8;
			Offsets.BlipList = 0x1FBCFA8;
			Offsets.LocalPlayer = 0x8;
			Offsets.PlayerInfo = 0x10A8;
			Offsets.Id = 0xE8;
			Offsets.Health = 0x280;
			Offsets.MaxHealth = 0x284;
			Offsets.Armor = 0x150C;
			Offsets.WeaponManager = 0x10B8;
			Offsets.BoneList = 0x410;
			Offsets.Silent = 0xFF716C;
			Offsets.Vehicle = 0x0D10;
			Offsets.VisibleFlag = 0x145C;
			Offsets.Waypoint = 0x1FBD6E0;
			auto GameWorld = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.GameWorld);
			auto LocalPlayer = ReadMemory2<uintptr_t>(Game.World + Offsets.LocalPlayer);
			auto GameViewPort = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ViewPort);
			auto GameReplayInterface = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ReplayInterface);
			if (GameWorld != 0 && LocalPlayer != 0 && GameViewPort != 0 && GameReplayInterface != 0) {
				findVersion = true;
				break;
			}
		}

		Game.Version = XorString("2699");
		{
			Offsets.GameWorld = 0x26684D8;
			Offsets.ReplayInterface = 0x20304C8;
			Offsets.ViewPort = 0x20D8C90;
			Offsets.Camera = 0x20D9868;
			Offsets.BlipList = 0x20E1420;
			Offsets.LocalPlayer = 0x8;
			Offsets.PlayerInfo = 0x10C8;
			Offsets.Id = 0x88;
			Offsets.Health = 0x280;
			Offsets.MaxHealth = 0x2A0;
			Offsets.Armor = 0x1530;
			Offsets.WeaponManager = 0x10D8;
			Offsets.BoneList = 0x430;
			Offsets.Silent = 0xFF9D90;
			Offsets.Vehicle = 0xD30;
			Offsets.VisibleFlag = 0x147C;
			Offsets.Waypoint = 0x20E1420;
			auto GameWorld = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.GameWorld);
			auto LocalPlayer = ReadMemory2<uintptr_t>(Game.World + Offsets.LocalPlayer);
			auto GameViewPort = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ViewPort);
			auto GameReplayInterface = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ReplayInterface);
			if (GameWorld != 0 && LocalPlayer != 0 && GameViewPort != 0 && GameReplayInterface != 0) {
				findVersion = true;
				break;
			}
		}

		Game.Version = XorString("2612");
		{
			Offsets.GameWorld = 0x2567DB0;
			Offsets.ReplayInterface = 0x1F77EF0;
			Offsets.ViewPort = 0x1FD8570;
			Offsets.Camera = 0x1FD9418;
			Offsets.BlipList = 0x1FDDD20;
			Offsets.LocalPlayer = 0x8;
			Offsets.PlayerInfo = 0x10C8;
			Offsets.Id = 0x88;
			Offsets.Health = 0x280;
			Offsets.MaxHealth = 0x2A0;
			Offsets.Armor = 0x1530;
			Offsets.WeaponManager = 0x10D8;
			Offsets.BoneList = 0x430;
			Offsets.Silent = 0xFF340C;
			Offsets.Vehicle = 0xD30;
			Offsets.VisibleFlag = 0x147C;
			Offsets.Waypoint = 0x1FDDD20;
			auto GameWorld = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.GameWorld);
			auto LocalPlayer = ReadMemory2<uintptr_t>(Game.World + Offsets.LocalPlayer);
			auto GameViewPort = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ViewPort);
			auto GameReplayInterface = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ReplayInterface);
			if (GameWorld != 0 && LocalPlayer != 0 && GameViewPort != 0 && GameReplayInterface != 0) {
				findVersion = true;
				break;
			}
		}

		Game.Version = XorString("2545");
		{
			Offsets.GameWorld = 0x25667E8;
			Offsets.ReplayInterface = 0x1F2E7A8;
			Offsets.ViewPort = 0x1FD6F70;
			Offsets.Camera = 0x1FD7E18;
			Offsets.BlipList = 0x1FDCB20; // Estimate
			Offsets.LocalPlayer = 0x8;
			Offsets.PlayerInfo = 0x10A8;
			Offsets.Id = 0x88;
			Offsets.Health = 0x280;
			Offsets.MaxHealth = 0x2A0;
			Offsets.Armor = 0x1530;
			Offsets.WeaponManager = 0x10D8;
			Offsets.BoneList = 0x430;
			Offsets.Silent = 0xFF1B40;
			Offsets.Vehicle = 0xD30;
			Offsets.VisibleFlag = 0x147C;
			Offsets.Waypoint = 0x1FDCB20;
			auto GameWorld = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.GameWorld);
			auto LocalPlayer = ReadMemory2<uintptr_t>(Game.World + Offsets.LocalPlayer);
			auto GameViewPort = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ViewPort);
			auto GameReplayInterface = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ReplayInterface);
			if (GameWorld != 0 && LocalPlayer != 0 && GameViewPort != 0 && GameReplayInterface != 0) {
				findVersion = true;
				break;
			}
		}

		Game.Version = XorString("2372");
		{
			Offsets.GameWorld = 0x252DCD8;
			Offsets.ReplayInterface = 0x1F05208;
			Offsets.ViewPort = 0x1F9E9F0;
			Offsets.Camera = 0x1F9F898;
			Offsets.BlipList = 0x1F9FFA0;
			Offsets.LocalPlayer = 0x8;
			Offsets.PlayerInfo = 0x10C8;
			Offsets.Id = 0x88;
			Offsets.Health = 0x280;
			Offsets.MaxHealth = 0x2A0;
			Offsets.Armor = 0x14E0;
			Offsets.WeaponManager = 0x10D8;
			Offsets.BoneList = 0x430;
			Offsets.Silent = 0xFE7EF8;
			Offsets.Vehicle = 0xD30;
			Offsets.VisibleFlag = 0x142C;
			Offsets.Waypoint = 0x1F9FFA0;
			auto GameWorld = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.GameWorld);
			auto LocalPlayer = ReadMemory2<uintptr_t>(Game.World + Offsets.LocalPlayer);
			auto GameViewPort = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ViewPort);
			auto GameReplayInterface = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ReplayInterface);
			if (GameWorld != 0 && LocalPlayer != 0 && GameViewPort != 0 && GameReplayInterface != 0) {
				findVersion = true;
				break;
			}
		}

		Game.Version = XorString("2189");
		{
			Offsets.GameWorld = 0x24E6D90;
			Offsets.ReplayInterface = 0x1EE18A8;
			Offsets.ViewPort = 0x1F888C0;
			Offsets.Camera = 0x1F89768;
			Offsets.BlipList = 0x1F6EF80;
			Offsets.LocalPlayer = 0x8;
			Offsets.PlayerInfo = 0x10C8;
			Offsets.Id = 0x78;
			Offsets.Health = 0x280;
			Offsets.MaxHealth = 0x2A0;
			Offsets.Armor = 0x14E0;
			Offsets.WeaponManager = 0x10D8;
			Offsets.BoneList = 0x430;
			Offsets.Silent = 0xFE2154;
			Offsets.Vehicle = 0xD30;
			Offsets.VisibleFlag = 0x142C;
			Offsets.Waypoint = 0x1F6EF80;
			auto GameWorld = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.GameWorld);
			auto LocalPlayer = ReadMemory2<uintptr_t>(Game.World + Offsets.LocalPlayer);
			auto GameViewPort = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ViewPort);
			auto GameReplayInterface = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ReplayInterface);
			if (GameWorld != 0 && LocalPlayer != 0 && GameViewPort != 0 && GameReplayInterface != 0) {
				findVersion = true;
				break;
			}
		}

		Game.Version = XorString("2060");
		{
			Offsets.GameWorld = 0x24C8858;
			Offsets.ReplayInterface = 0x1EC3828;
			Offsets.ViewPort = 0x1F6A7E0;
			Offsets.Camera = 0x1F6B940;
			Offsets.BlipList = 0x1F4F940;
			Offsets.LocalPlayer = 0x8;
			Offsets.PlayerInfo = 0x10A8;
			Offsets.Id = 0x78;
			Offsets.Health = 0x280;
			Offsets.MaxHealth = 0x2A0;
			Offsets.Armor = 0x14E0;
			Offsets.WeaponManager = 0x10D8;
			Offsets.BoneList = 0x430;
			Offsets.Silent = 0xFCE6EC;
			Offsets.Vehicle = 0xD28;
			Offsets.VisibleFlag = 0x142C;
			Offsets.Waypoint = 0x1F4F940;
			auto GameWorld = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.GameWorld);
			auto LocalPlayer = ReadMemory2<uintptr_t>(Game.World + Offsets.LocalPlayer);
			auto GameViewPort = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ViewPort);
			auto GameReplayInterface = ReadMemory2<uintptr_t>(Offsets.GameBase + Offsets.ReplayInterface);
			if (GameWorld != 0 && LocalPlayer != 0 && GameViewPort != 0 && GameReplayInterface != 0) {
				findVersion = true;
				break;
			}
		}
	}
