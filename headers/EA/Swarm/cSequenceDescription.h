#pragma once
#include "EA/Swarm/cDescription.h"
#include "EA/Swarm/cSequenceDescription_cItemRec.h"
#include "eastl/bitset_4_.h"
#include "eastl/vector_EA__Swarm__cSequenceDescription__cItemRec_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5e7a4, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cSequenceDescription : public EA::Swarm::cDescription
        {
        public:
        enum tVersionNumber {
                kVersion = 1,
                kMinVersion = 1,
            };
        enum tFlags {
                kFlagLoop = 0,
                kFlagHardStart = 1,
                kFlagHardStop = 2,
                kFlagNoStop = 3,
                kFlagMax = 4,
            };
        // cItemRec extracted to standalone file (Fix #35 follow-up) to
        // break a circular include - see cSequenceDescription_cItemRec.h.
        // Alias preserves original spelling.
        typedef EA::Swarm::cSequenceDescription_cItemRec cItemRec;
            eastl::vector_EA__Swarm__cSequenceDescription__cItemRec_eastl__sp_vector_allocator_ mItems;  // 0x8
            eastl::bitset_4_ mFlags;  // 0x18
            cSequenceDescription(const EA::Swarm::cSequenceDescription *);
            cSequenceDescription();
            virtual ~cSequenceDescription();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cSequenceDescription) == 0x1c, "EA::Swarm::cSequenceDescription size mismatch vs pre-release PDB");
    }
}
