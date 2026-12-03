#pragma once
#include "EA/Audio/Eapd/_atom.h"
#include "eastl/vector_EA__Audio__Eapd___atom_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c192, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _atom;
        }
    }
}

namespace SP {
    namespace Audio {
        class tItem
        {
        public:
            EA::Audio::Eapd::_atom name;  // 0x0
            eastl::vector_EA__Audio__Eapd___atom_eastl__sp_vector_allocator_ values;  // 0xc
            tItem(const SP::Audio::tItem *);
            tItem();
            ~tItem();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(tItem) == 0x1c, "SP::Audio::tItem size mismatch vs pre-release PDB");
    }
}
