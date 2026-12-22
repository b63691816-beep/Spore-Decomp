#pragma once
namespace EA { namespace UTFWin { class DisplayListEntry; }}
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UT_122c8065.h"
#include "eastl/intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry_const____be47c2e0.h"
#include "eastl/reverse_iterator_eastl__intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__D_3ffc9df8.h"
// Generated from App1.pdb TPI stream - type_index=0x4deaa, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__UTFWin__DisplayListEntry_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__UTFWin__DisplayListEntry_(const eastl::intrusive_list_EA__UTFWin__DisplayListEntry_ *);
        intrusive_list_EA__UTFWin__DisplayListEntry_();
        eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry_const___EA__UTFWin__DisplayListEntry_const___ begin() const;
        eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___ begin();
        eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry_const___EA__UTFWin__DisplayListEntry_const___ end() const;
        eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___ end();
        eastl::reverse_iterator_eastl__intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry_const___EA__UTFWin__DisplayListEntry_const_____ rbegin() const;
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___ > rbegin();
        eastl::reverse_iterator_eastl__intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry_const___EA__UTFWin__DisplayListEntry_const_____ rend() const;
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___ > rend();
        const EA::UTFWin::DisplayListEntry * front() const;
        EA::UTFWin::DisplayListEntry * front();
        const EA::UTFWin::DisplayListEntry * back() const;
        EA::UTFWin::DisplayListEntry * back();
        void push_front(EA::UTFWin::DisplayListEntry *);
        void push_back(EA::UTFWin::DisplayListEntry *);
        bool8 contains(const EA::UTFWin::DisplayListEntry *);
        eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry_const___EA__UTFWin__DisplayListEntry_const___ locate(const EA::UTFWin::DisplayListEntry *);
        eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___ locate(EA::UTFWin::DisplayListEntry *);
        eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___ insert(eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___, EA::UTFWin::DisplayListEntry *);
        eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___ erase(eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___, eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___);
        eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___ erase(eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___);
        void swap(eastl::intrusive_list_EA__UTFWin__DisplayListEntry_ *);
        static void remove(EA::UTFWin::DisplayListEntry *);
        void splice(eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___, eastl::intrusive_list_EA__UTFWin__DisplayListEntry_ *, eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___, eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___);
        void splice(eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___, eastl::intrusive_list_EA__UTFWin__DisplayListEntry_ *, eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___);
        void splice(eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___, eastl::intrusive_list_EA__UTFWin__DisplayListEntry_ *);
        void splice(eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry___EA__UTFWin__DisplayListEntry___, EA::UTFWin::DisplayListEntry *);
        void merge(eastl::intrusive_list_EA__UTFWin__DisplayListEntry_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator_EA__UTFWin__DisplayListEntry_EA__UTFWin__DisplayListEntry_const___EA__UTFWin__DisplayListEntry_const___);
        ~intrusive_list_EA__UTFWin__DisplayListEntry_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__UTFWin__DisplayListEntry_) == 0x8, "eastl::intrusive_list_EA__UTFWin__DisplayListEntry_ size mismatch vs pre-release PDB");
}
