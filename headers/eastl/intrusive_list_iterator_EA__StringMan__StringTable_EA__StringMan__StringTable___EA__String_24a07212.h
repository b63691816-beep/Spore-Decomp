#pragma once
// Generated from App1.pdb TPI stream - type_index=0x56f15, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace StringMan {
        class StringTable;
    }
}

namespace eastl {
    class intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___
    {
    public:
        EA::StringMan::StringTable * mpNode;  // 0x0
        intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___(const eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___ *);
        intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___(EA::StringMan::StringTable *);
        intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___();
        EA::StringMan::StringTable * operator*();
        EA::StringMan::StringTable * operator->();
        eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___ operator++(int);
        eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___ * operator++();
        eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___ operator--(int);
        eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___) == 0x4, "eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___ size mismatch vs pre-release PDB");
}
