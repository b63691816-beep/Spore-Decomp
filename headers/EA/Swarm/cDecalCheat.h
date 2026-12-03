#pragma once
#include "EA/ArgScript/tHelpType.h"
#include "EA/ArgScript/cArgumentSpec.h"
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5d71f, size=0xe0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cArgumentSpec;
    }
}
namespace EA {
    namespace Swarm {
        class cIEffectsManager;
    }
}

namespace EA {
    namespace Swarm {
        class cDecalCheat : public EA::ArgScript::cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_
        {
        public:
        enum tFlags {
                kShowStatus = 0,
                kDecal = 1,
                kDecals = 2,
                kRemoveDecals = 3,
                kMaxFlags = 4,
            };
            cDecalCheat(EA::Swarm::cIEffectsManager *);
            virtual const char * Description(EA::ArgScript::tHelpType);
            virtual void Execute(EA::ArgScript::cArguments *);
            EA::ArgScript::cArgumentSpec mArgSpec;  // 0x10
            EA::Swarm::cIEffectsManager * mManager;  // 0xc0
            unsigned int mTextureID;  // 0xc4
            rw::math::fpu::Vector3Template_float_0_ mLocation;  // 0xc8
            float mSize;  // 0xd4
            float mTurns;  // 0xd8
            int mNumDecals;  // 0xdc
            virtual ~cDecalCheat();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cDecalCheat) == 0xe0, "EA::Swarm::cDecalCheat size mismatch vs pre-release PDB");
    }
}
