class adfrc_trailer_flatbed
{
    model = "\adf_towable\adfrc_trailer_veh\adfrc_trailer_flatbed_veh.p3d";
    maxYaw = 85;
    maxPitch = 15;
    maxSpeed = 90;
    stow[] = {{"adfrc_legs", 0, {"leg_l", "leg_r"}}};
    supports[] = {{"adfrc_legs", {"leg_l", "leg_r"}}};
};
class adfrc_trailer_lowloader
{
    model = "\adf_towable\adfrc_trailer_veh\adfrc_trailer_lowboy_veh.p3d";
    maxYaw = 85;
    maxPitch = 15;
    maxSpeed = 80;
    airRide[] = {0.13, 771600, 9525};  // must match its Wheels class
    neck = "adfrc_lowloader_neck";
    stow[] = {{"adfrc_leg", 0, "leg"}};
    supports[] = {{"adfrc_leg", {"leg"}}};
};
class adfrc_trailer_gw1500
{
    model = "\adf_towable\adfrc_trailer_veh\adfrc_trailer_gw1500_veh.p3d";
    maxYaw = 75;
    maxPitch = 25;
    maxSpeed = 80;
    stow[] = {{"adfrc_jockey", 1, 0}, {"adfrc_jockey_slide", 0.2308, 0.2308}, {"adfrc_leg_l", 0, "leg_l"}, {"adfrc_leg_r", 0, "leg_r"}};
    supports[] = {{"adfrc_jockey_slide", {"jockey_foot"}}, {"adfrc_leg_l", {"leg_l"}}, {"adfrc_leg_r", {"leg_r"}}};
};
class adfrc_trailer_gw800: adfrc_trailer_gw1500
{
    model = "\adf_towable\adfrc_trailer_veh\adfrc_trailer_gw800_veh.p3d";
    maxYaw = 80;
};
class adfrc_trailer_flattop: adfrc_trailer_gw1500
{
    model = "\adf_towable\adfrc_trailer_veh\adfrc_trailer_flattop_veh.p3d";
    maxYaw = 60;
    maxSpeed = 90;
};
class adfrc_trailer_cargo
{
    model = "\adf_towable\adfrc_trailer_veh\adfrc_trailer_cargo_veh.p3d";
    maxYaw = 80;
    maxPitch = 25;
    maxSpeed = 70;
    stow[] = {{"adfrc_jockey", 1, 0}, {"adfrc_jockey_slide", 0, 0.44}};
    supports[] = {{"adfrc_jockey_slide", {"jockey_foot"}}};
};
