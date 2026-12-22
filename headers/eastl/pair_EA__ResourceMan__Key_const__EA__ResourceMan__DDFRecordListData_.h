#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/DDFRecordListData.h"
// Generated from App1.pdb TPI stream - type_index=0x19c2c, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class DDFRecordListData;
    }
}
namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__EA__ResourceMan__DDFRecordListData_
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        EA::ResourceMan::DDFRecordListData second;  // 0xc
        pair_EA__ResourceMan__Key_const__EA__ResourceMan__DDFRecordListData_(const eastl::pair_EA__ResourceMan__Key_const__EA__ResourceMan__DDFRecordListData_ *);
        pair_EA__ResourceMan__Key_const__EA__ResourceMan__DDFRecordListData_(const EA::ResourceMan::Key *, const EA::ResourceMan::DDFRecordListData *);
        pair_EA__ResourceMan__Key_const__EA__ResourceMan__DDFRecordListData_();
        ~pair_EA__ResourceMan__Key_const__EA__ResourceMan__DDFRecordListData_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__EA__ResourceMan__DDFRecordListData_) == 0x2c, "eastl::pair_EA__ResourceMan__Key_const__EA__ResourceMan__DDFRecordListData_ size mismatch vs pre-release PDB");
}
