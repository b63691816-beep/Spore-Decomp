#pragma once
#include "EA/AutoRefCount_SP__Feed__Person_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_SP__Feed__AtomEntry_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x10072, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Feed {
        class AtomDocument : public EA::RefCountTemplate_int_
        {
        public:
            AtomDocument(const SP::Feed::AtomDocument *);
            AtomDocument();
            virtual ~AtomDocument();
            eastl::basic_string_char_eastl__allocator_ mID;  // 0x8
            eastl::basic_string_wchar_t_eastl__allocator_ mTitle;  // 0x18
            eastl::basic_string_wchar_t_eastl__allocator_ mSubtitle;  // 0x28
            int64 mUpdated;  // 0x38
            unsigned int mnSubcount;  // 0x40
            EA::AutoRefCount_SP__Feed__Person_ mpAuthor;  // 0x44
            eastl::basic_string_char_eastl__allocator_ mFeedLink;  // 0x48
            eastl::vector_SP__Feed__AtomEntry_eastl__sp_vector_allocator_ mEntryList;  // 0x58
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AtomDocument) == 0x68, "SP::Feed::AtomDocument size mismatch vs pre-release PDB");
    }
}
