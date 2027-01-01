class CfgPatches
{
    class adfrc_tow
    {
        name = "ADF Re-Cut - Towing";
        author = "ADF Re-Cut";
        units[] = {};
        weapons[] = {};
        requiredVersion = 2.22;
        requiredAddons[] = {"ADF_Towable", "ADF_Core", "cba_main", "cba_xeh"};
    };
};

class Extended_PreInit_EventHandlers
{
    class adfrc_tow
    {
        init = "call compile preprocessFileLineNumbers '\adf_towable\adfrc_tow\XEH_preInit.sqf'";
    };
};

class Extended_PostInit_EventHandlers
{
    class adfrc_tow
    {
        init = "call compile preprocessFileLineNumbers '\adf_towable\adfrc_tow\XEH_postInit.sqf'";
    };
};

class CfgFunctions
{
    class adfrc_tow
    {
        class main
        {
            file = "\adf_towable\adfrc_tow\functions";
            class normModel {};
            class modelKey {};
            class cfgEntry {};
            class getTug {};
            class getTrailer {};
            class findTrailer {};
            class canHitch {};
            class canUnhitch {};
            class addActions {};
            class ui {};
            class serverHitch {};
            class serverUnhitch {};
            class serverMonitor {};
            class onHitched {};
            class onUnhitched {};
            class frame {};
            class lamps {};
            class sound {};
            class soundPlay {};
            class lights {};
            class cargoTarget {};
            class edenSync {};
            class legs {};
            class align {};
            class joint {};
            class park {};
            class zeusPlace {};
            class stow {};
            class parkFree {};
            class ground {};
            class level {};
            class airRide {};
            class canLevel {};
            class deckMove {};
            class neckCheck {};
            class neckOff {};
            class neckOn {};
            class onDeck {};
            class tieTarget {};
            class tie {};
            class deckTarget {};
        };
    };
};

class adfrc_towing
{
    class tugs
    {
        #include "registry\tugs_vanilla.hpp"
        #include "registry\tugs_adfrc.hpp"
        #include "registry\tugs_thirdparty.hpp"
    };
    class trailers
    {
        #include "registry\trailers_vanilla.hpp"
        #include "registry\trailers_adfrc.hpp"
    };
};
