#include "global.h"
#include "functions.h"

#include "../data/areas/area_array.h"
#include "../data/pokemon/mon_locations.h"

CONST_DATA IntrFunc gIntrTableTemplate[14] =
{
    SerialIntr, Timer3Intr, VBlankIntr, IntrDummy, VCountIntr,
    IntrDummy, IntrDummy, IntrDummy, IntrDummy, IntrDummy,
    IntrDummy, IntrDummy, IntrDummy, IntrDummy
};

CONST_DATA StateFunc gMainFuncs[12] =
{
    IntroMain, TitlescreenMain, PinballGameMain,
    IdlePinballGameMain, Options_Main, PokedexMain,
    Main_09BC, EReaderMain, HighScoresMain,
    IdleHighScoresMain, FieldSelectMain, BonusFieldSelectMain
};

#include "../data/rumble_patterns.h"
