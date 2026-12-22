#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_SP__Audio__tItem_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c152, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class TrackEntry
        {
        public:
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x0
            eastl::vector_SP__Audio__tItem_eastl__sp_vector_allocator_ mItems;  // 0x10
            TrackEntry(const SP::Audio::TrackEntry *);
            TrackEntry();
            ~TrackEntry();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(TrackEntry) == 0x20, "SP::Audio::TrackEntry size mismatch vs pre-release PDB");
    }
}
