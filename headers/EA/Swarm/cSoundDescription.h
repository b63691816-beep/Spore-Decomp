#pragma once
#include "EA/Swarm/cDescription.h"
#include "eastl/bitset_5_.h"
// Generated from App1.pdb TPI stream - type_index=0x5b3bd, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cSoundDescription : public EA::Swarm::cDescription
        {
        public:
        enum tVersionNumber {
                kVersion = 1,
                kMinVersion = 1,
            };
        enum tFlags {
                kFlag3D = 0,
                kFlagLoop = 1,
                kFlagSetVolume = 2,
                kFlagManualStop = 3,
                kFlagSetInstanceID = 4,
                kMaxFlags = 5,
            };
            eastl::bitset_5_ mFlags;  // 0x8
            uint64 mSoundID;  // 0x10
            unsigned int mInstanceID;  // 0x18
            float mLocationUpdateDelta;  // 0x1c
            float mPlayTime;  // 0x20
            float mVolume;  // 0x24
            cSoundDescription(const EA::Swarm::cSoundDescription *);
            cSoundDescription();
            virtual ~cSoundDescription();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cSoundDescription) == 0x28, "EA::Swarm::cSoundDescription size mismatch vs pre-release PDB");
    }
}
