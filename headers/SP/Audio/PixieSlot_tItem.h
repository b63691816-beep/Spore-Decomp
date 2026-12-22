#pragma once
#include "EA/Audio/Eapd/_atom.h"
#include "eastl/vector_EA__Audio__Eapd___atom_eastl__sp_vector_allocator_.h"
// Extracted from SP/Audio/PixieSlot.h (Fix#41: nested class dumped inline,
// but eastl vector wrapper for it is #included before the owner class body).

namespace SP {
    namespace Audio {
        class PixieSlot_tItem
        {
        public:
            EA::Audio::Eapd::_atom name;  // 0x0
            eastl::vector_EA__Audio__Eapd___atom_eastl__sp_vector_allocator_ values;  // 0xc
            PixieSlot_tItem(const SP::Audio::PixieSlot_tItem *);
            PixieSlot_tItem();
            ~PixieSlot_tItem();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
    }
}
