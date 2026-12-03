#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_SP__Audio__TrackEntry_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c0ba, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class Track
        {
        public:
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x0
            eastl::vector_SP__Audio__TrackEntry_eastl__sp_vector_allocator_ mShufflers;  // 0x10
            eastl::vector_SP__Audio__TrackEntry_eastl__sp_vector_allocator_ mRythms;  // 0x20
            Track(const SP::Audio::Track *);
            Track();
            ~Track();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Track) == 0x30, "SP::Audio::Track size mismatch vs pre-release PDB");
    }
}
