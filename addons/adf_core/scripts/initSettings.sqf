// CBA mod-wide settings for ADF Re-Cut.
// Uses CBA_fnc_addSetting (safe to call from preInit without cba_settings as a hard dependency).

[
    "ADFRC_plow_clearMines",
    "CHECKBOX",
    ["Mine plow clears mines", "When enabled, lowered mine plows automatically destroy mines they encounter without damaging the vehicle. Plow must be fully deployed."],
    "ADF Re-Cut",
    true
] call CBA_fnc_addSetting;

[
    "ADFRC_plow_digTrenches",
    "CHECKBOX",
    ["Mine plow digs trenches", "When enabled and grad_trenches is loaded, lowered mine plows can dig vehicle trenches by driving forward. No effect without grad_trenches."],
    "ADF Re-Cut",
    true
] call CBA_fnc_addSetting;

[
    "ADFRC_plow_extraMineClasses",
    "EDITBOX",
    ["Additional mine classes", "Comma-separated list of extra mine/explosive classnames the plow should clear, for mines that don't inherit from MineBase or MineGeneric. MineBase and MineGeneric are always cleared. Example: ACE_Explosives_Place,RKG3_Mine."],
    "ADF Re-Cut",
    "ATMine_Range_Ammo,APERSMine_Range_Ammo,SLAMDirectionalMine_Ammo,APERSBoundingMine_Range_Ammo,APERSTripMine_Wire_Ammo,IEDUrbanBig_Remote_Ammo,IEDLandBig_Remote_Ammo,IEDUrbanSmall_Remote_Ammo,IEDLandSmall_Remote_Ammo"
] call CBA_fnc_addSetting;

// ===== LCM-1E tie-down / boarding settings =====

[
    "ADFRC_lcm_tieRange",
    "SLIDER",
    ["LCM tie-down range", "Max distance (m) from the LCM at which a vehicle driver can tie down."],
    "ADF Re-Cut",
    [2, 30, 12, 0],
    true
] call CBA_fnc_addSetting;

[
    "ADFRC_lcm_boardRange",
    "SLIDER",
    ["LCM board range", "Max distance (m) from the LCM at which a swimmer can self-board onto the deck."],
    "ADF Re-Cut",
    [2, 20, 8, 0],
    true
] call CBA_fnc_addSetting;

// ===== Javelin =====

[
    "ADFRC_javelin_spentTubeTime",
    "SLIDER",
    ["Javelin spent tube time", "Seconds a fired Javelin's empty tube stays on the ground. 0 keeps it for the whole mission."],
    "ADF Re-Cut",
    [0, 1800, 300, 0],
    true
] call CBA_fnc_addSetting;

// ===== Towing (ADF_Towable) =====

[
    "ADFRC_tow_jackknifePop",
    "CHECKBOX",
    ["Jackknife unhitches", "Reversing into a full jackknife pops the trailer off the hitch."],
    "ADF Re-Cut",
    true,
    true
] call CBA_fnc_addSetting;

[
    "ADFRC_tow_damageWhileTowed",
    "CHECKBOX",
    ["Trailer damage while towed", "Off: trailers are invulnerable while hitched."],
    "ADF Re-Cut",
    false,
    true
] call CBA_fnc_addSetting;

[
    "ADFRC_tow_maxSpeed",
    "SLIDER",
    ["Towing speed limit (km/h)", "0 = no limit. Above 0, a trailer tows no faster than this, or its own limit if that's lower."],
    "ADF Re-Cut",
    [0, 150, 0, 0],
    true
] call CBA_fnc_addSetting;

[
    "ADFRC_tow_hitchRange",
    "SLIDER",
    ["Hitch range (m)", "How close a trailer's coupler must be to the tug's hitch point to hitch."],
    "ADF Re-Cut",
    [0.5, 5, 1, 1],
    true
] call CBA_fnc_addSetting;
