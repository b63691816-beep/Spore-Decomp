#pragma once
#include "EA/ArgScript/tHelpType.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/Swarm/tWorldState.h"
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_.h"
// Generated from App1.pdb TPI stream - type_index=0x5d714, size=0xe8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cArgumentSpec;
    }
}
namespace EA {
    namespace Swarm {
        class cEffectsManager;
    }
}
namespace EA {
    namespace Swarm {
        enum tWorldState;
    }
}

namespace EA {
    namespace Swarm {
        class cEffectsManagerCheat : public EA::ArgScript::cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_
        {
        public:
        enum tFlags {
                kStats = 0,
                kKill = 1,
                kKillAllBut = 2,
                kListActive = 3,
                kListCurrent = 4,
                kListActiveInternal = 5,
                kListActiveAll = 6,
                kListAll = 7,
                kWhere = 8,
                kEdit = 9,
                kWorldState = 10,
                kAppFlag = 11,
                kHasLOD = 12,
                kHasDiscreteLOD = 13,
                kListWorlds = 14,
                kCreateWorld = 15,
                kRemoveWorld = 16,
                kMemStats = 17,
                kVersion = 18,
                kSave = 19,
                kLoad = 20,
                kUnload = 21,
                kListCollections = 22,
                kNoAlpha = 23,
                kShowBounds = 24,
                kShowSurfaces = 25,
                kShowEffects = 26,
                kSetSun = 27,
                kSetWind = 28,
                kMaxFlags = 29,
            };
            cEffectsManagerCheat(EA::Swarm::cEffectsManager *);
            virtual const char * Description(EA::ArgScript::tHelpType);
            virtual void Execute(EA::ArgScript::cArguments *);
            EA::Swarm::cEffectsManager * mManager;  // 0x10
            EA::ArgScript::cArgumentSpec mArgSpec;  // 0x14
            const char * mPattern;  // 0xc4
            bool8 mShowBounds;  // 0xc8
            bool8 mShowSurfaces;  // 0xc9
            bool8 mShowEffects;  // 0xca
            bool8 mNoAlpha;  // 0xcb
            int mAppFlag;  // 0xcc
            bool8 mAppFlagSetting;  // 0xd0
            float mLOD;  // 0xd4
            EA::Swarm::tWorldState mWorldState;  // 0xd8
            unsigned int mWorldID;  // 0xdc
            const char * mWorldName;  // 0xe0
            const char * mResourceName;  // 0xe4
            virtual ~cEffectsManagerCheat();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEffectsManagerCheat) == 0xe8, "EA::Swarm::cEffectsManagerCheat size mismatch vs pre-release PDB");
    }
}
