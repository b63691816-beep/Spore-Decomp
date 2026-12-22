#pragma once
#include "EA/ArgScript/cState.h"
#include "EA/Swarm/cDescription.h"
#include "eastl/bitset_1_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5e8b0, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cShakeDescription : public EA::Swarm::cDescription, public EA::ArgScript::cState
        {
        public:
        enum tVersionNumber {
                kVersion = 2,
                kMinVersion = 2,
            };
        enum tFlags {
                kFlagFalloff3D = 0,
                kMaxFlags = 1,
            };
        enum tBaseTableType {
                kRandomBaseTable = 0,
                kSineYBaseTable = 1,
                kMaxBaseTables = 2,
            };
        enum __unnamed {
                kStateID = -877065996,
            };
            eastl::bitset_1_ mFlags;  // 0xc
            float mLifetime;  // 0x10
            float mFadeTime;  // 0x14
            eastl::vector_float_eastl__sp_vector_allocator_ mStrengthCurve;  // 0x18
            eastl::vector_float_eastl__sp_vector_allocator_ mFreqCurve;  // 0x28
            float mAspectRatio;  // 0x38
            EA::Swarm::cShakeDescription::tBaseTableType mBaseTableType;  // 0x3c
            float mFalloff;  // 0x40
            cShakeDescription(const EA::Swarm::cShakeDescription *);
            cShakeDescription();
            virtual ~cShakeDescription();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cShakeDescription) == 0x44, "EA::Swarm::cShakeDescription size mismatch vs pre-release PDB");
    }
}
