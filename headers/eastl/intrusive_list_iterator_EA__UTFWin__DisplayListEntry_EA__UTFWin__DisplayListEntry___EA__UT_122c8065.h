#pragma once
// Generated from App1.pdb TPI stream - type_index=0x55a67, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class DisplayListEntry;
    }
}

namespace eastl {
    class intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___
    {
    public:
        EA::UTFWin::DisplayListEntry * mpNode;  // 0x0
        intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___(const eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___ *);
        intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___(EA::UTFWin::DisplayListEntry *);
        intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___();
        EA::UTFWin::DisplayListEntry * operator*();
        EA::UTFWin::DisplayListEntry * operator->();
        eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___ operator++(int);
        eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___ * operator++();
        eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___ operator--(int);
        eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___) == 0x4, "eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___ size mismatch vs pre-release PDB");
}
