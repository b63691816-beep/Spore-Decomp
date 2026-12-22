#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5bf6f, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

#include "SP/Audio/PixieSlot_tItem.h"
#include "eastl/vector_SP__Audio__PixieSlot__tItem_eastl__sp_vector_allocator_.h"
namespace SP {
namespace Audio {
class PixieSlot
        {
        public:
        typedef SP::Audio::PixieSlot_tItem tItem;
            PixieSlot(const SP::Audio::PixieSlot *);
            PixieSlot(int, const char *);
            eastl::vector_SP__Audio__PixieSlot__tItem_eastl__sp_vector_allocator_ mItems;  // 0x0
            int mNumber;  // 0x10
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x14
            ~PixieSlot();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(PixieSlot) == 0x24, "SP::Audio::PixieSlot size mismatch vs pre-release PDB");
    }
}
