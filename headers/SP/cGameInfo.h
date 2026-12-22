#pragma once
#include "EA/ResourceMan/Key.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x6d42, size=0xa0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cSpeciesProfile;
    class cGameUIData;
}
namespace SP {
    class cStarRecord;
}
class cSPColorRGB;
class cSPVector3;

namespace SP {
    class cGameInfo
    {
    public:
        enum eVersionSupport {
            kFresh = 0,
            kStale = 1,
            kRotten = 2,
            kNoVersion = 3,
        };
        enum eLevel {
            kCell = 0,
            kCreature = 1,
            kTribe = 2,
            kCity = 3,
            kCiv = 4,
            kSpace = 5,
            kLevelCount = 6,
        };
        enum eDifficulty {
            kDifficultyEasy = 0,
            kDifficultyNormal = 1,
            kDifficultyHard = 2,
        };
        enum eCivStrategy {
            kMilitary = 0,
            kReligious = 1,
            kEconomic = 2,
        };
        eastl::basic_string_wchar_t_eastl__allocator_ mPlanetName;  // 0x0
        eastl::basic_string_wchar_t_eastl__allocator_ mStarName;  // 0x10
        EA::ResourceMan::Key mPlanetIconKey;  // 0x20
        EA::ResourceMan::Key mCreatureIconKey;  // 0x2c
        const SP::cSpeciesProfile * mCreatureSpecies;  // 0x38
        EA::ResourceMan::Key mCreatureKey;  // 0x3c
        EA::ResourceMan::Key mVehicleKey;  // 0x48
        EA::ResourceMan::Key mBuildingKey;  // 0x54
        SP::cStarRecord * mStarRecord;  // 0x60
        cSPVector3 mStarLocationAbsolute;  // 0x64
        SP::cGameInfo::eVersionSupport mVersionSupport;  // 0x70
        SP::cGameInfo::eCivStrategy mCivStrategy;  // 0x74
        cSPColorRGB mColor;  // 0x78
        SP::cGameInfo::eDifficulty mDifficulty;  // 0x84
        SP::cGameInfo::eLevel mNewGameLevel;  // 0x88
        SP::cGameInfo::eLevel mLevel;  // 0x8c
        bool8 mbSaved;  // 0x90
        bool8 mbMostRecentlyPlayed;  // 0x91
        bool8 mbVisibleInGalaxy;  // 0x92
        unsigned int mThemeID;  // 0x94
        void * mpSimData;  // 0x98
        cGameUIData * mpUIData;  // 0x9c
        cGameInfo(const SP::cGameInfo *);
        cGameInfo();
        ~cGameInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameInfo) == 0xa0, "SP::cGameInfo size mismatch vs pre-release PDB");
}
