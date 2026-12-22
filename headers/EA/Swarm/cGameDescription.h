#pragma once
#include "EA/Swarm/cDescription.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/bitset_10_.h"
// Generated from App1.pdb TPI stream - type_index=0x3294d, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cGameDescription : public EA::Swarm::cDescription
        {
        public:
        enum tVersionNumber {
                kVersion = 1,
                kMinVersion = 1,
            };
        enum tFlags {
                kFlagPauseSimulator = 0,
                kFlagPauseSimulatorHidden = 1,
                kFlagPauseClock = 2,
                kFlagMessageOnStart = 3,
                kFlagMessageOnStop = 4,
                kFlagHasData1 = 5,
                kFlagHasData2 = 6,
                kFlagHasData3 = 7,
                kFlagHasData4 = 8,
                kFlagHasString = 9,
                kFlagMax = 10,
            };
            eastl::bitset_10_ mFlags;  // 0x8
            unsigned int mMessageID;  // 0xc
            unsigned int mMessageData1;  // 0x10
            unsigned int mMessageData2;  // 0x14
            unsigned int mMessageData3;  // 0x18
            unsigned int mMessageData4;  // 0x1c
            eastl::basic_string_char_eastl__allocator_ mMessageString;  // 0x20
            float mLife;  // 0x30
            cGameDescription(const EA::Swarm::cGameDescription *);
            cGameDescription();
            virtual ~cGameDescription();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cGameDescription) == 0x34, "EA::Swarm::cGameDescription size mismatch vs pre-release PDB");
    }
}
