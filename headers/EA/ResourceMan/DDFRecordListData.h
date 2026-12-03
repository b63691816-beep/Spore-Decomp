#pragma once
#include "EA/COM/AutoRefCount_EA__ResourceMan__DDFRecord_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/list_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x19ab5, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class DDFRecordListData
        {
        public:
            eastl::basic_string_wchar_t_eastl__allocator_ msFileName;  // 0x0
            long mnLastModificationTime;  // 0x10
            eastl::list_EA__COM__AutoRefCount_EA__ResourceMan__DDFRecord__eastl__allocator_ mRecordList;  // 0x14
            DDFRecordListData(const EA::ResourceMan::DDFRecordListData *);
            DDFRecordListData(const wchar_t *, long);
            ~DDFRecordListData();
            void __dflt_ctor_closure();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(DDFRecordListData) == 0x20, "EA::ResourceMan::DDFRecordListData size mismatch vs pre-release PDB");
    }
}
