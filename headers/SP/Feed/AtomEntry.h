#pragma once
#include "EA/AutoRefCount_SP__Feed__Person_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/less_eastl__basic_string_wchar_t_eastl__allocator___.h"
#include "eastl/vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__allocator_.h"
#include "eastl/vector_set_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_eastl__basic_string_w_e30c20d0.h"
// Generated from App1.pdb TPI stream - type_index=0xffdf, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Feed {
        class AtomEntry
        {
        public:
            AtomEntry(const SP::Feed::AtomEntry *);
            AtomEntry();
            ~AtomEntry();
            eastl::basic_string_char_eastl__allocator_ mID;  // 0x0
            uint64 mnAssetID;  // 0x10
            eastl::basic_string_wchar_t_eastl__allocator_ mTitle;  // 0x18
            int64 mUpdated;  // 0x28
            EA::AutoRefCount_SP__Feed__Person_ mpAuthor;  // 0x30
            eastl::basic_string_char_eastl__allocator_ mThumbLink;  // 0x34
            eastl::basic_string_char_eastl__allocator_ mAssetLink;  // 0x44
            unsigned int mnAssetType;  // 0x54
            eastl::basic_string_wchar_t_eastl__allocator_ mSummary;  // 0x58
            eastl::vector_set_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_eastl__vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__allocator___ mTagSet;  // 0x68
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AtomEntry) == 0x80, "SP::Feed::AtomEntry size mismatch vs pre-release PDB");
    }
}
