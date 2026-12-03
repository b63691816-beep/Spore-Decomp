#pragma once
namespace EA { namespace UTFWinControls { class Watch; }}
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__UTFWinControls__Watch_EA__UTFWinControls__Watch___EA__UTFWinCo_1da7f6e9.h"
// Generated from App1.pdb TPI stream - type_index=0x43a04, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__UTFWinControls__Watch_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__UTFWinControls__Watch_(const eastl::intrusive_list_EA__UTFWinControls__Watch_ *);
        intrusive_list_EA__UTFWinControls__Watch_();
        eastl::intrusive_list_iterator_EA__UTFWinControls__Watch_EA__UTFWinControls__Watch___EA__UTFWinControls__Watch___ begin();
        eastl::intrusive_list_iterator_EA__UTFWinControls__Watch_EA__UTFWinControls__Watch___EA__UTFWinControls__Watch___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__UTFWinControls__Watch_EA__UTFWinControls__Watch___EA__UTFWinControls__Watch___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__UTFWinControls__Watch_EA__UTFWinControls__Watch___EA__UTFWinControls__Watch___ > rend();
        const EA::UTFWinControls::Watch * front() const;
        EA::UTFWinControls::Watch * front();
        const EA::UTFWinControls::Watch * back() const;
        EA::UTFWinControls::Watch * back();
        void push_front(EA::UTFWinControls::Watch *);
        void push_back(EA::UTFWinControls::Watch *);
        bool8 contains(const EA::UTFWinControls::Watch *);
        eastl::intrusive_list_iterator<EA::UTFWinControls::Watch,EA::UTFWinControls::Watch const *,EA::UTFWinControls::Watch const &> locate(const EA::UTFWinControls::Watch *);
        eastl::intrusive_list_iterator_EA__UTFWinControls__Watch_EA__UTFWinControls__Watch___EA__UTFWinControls__Watch___ locate(EA::UTFWinControls::Watch *);
        eastl::intrusive_list_iterator_EA__UTFWinControls__Watch_EA__UTFWinControls__Watch___EA__UTFWinControls__Watch___ insert(eastl::intrusive_list_iterator_EA__UTFWinControls__Watch_EA__UTFWinControls__Watch___EA__UTFWinControls__Watch___, EA::UTFWinControls::Watch *);
        eastl::intrusive_list_iterator_EA__UTFWinControls__Watch_EA__UTFWinControls__Watch___EA__UTFWinControls__Watch___ erase(eastl::intrusive_list_iterator_EA__UTFWinControls__Watch_EA__UTFWinControls__Watch___EA__UTFWinControls__Watch___, eastl::intrusive_list_iterator_EA__UTFWinControls__Watch_EA__UTFWinControls__Watch___EA__UTFWinControls__Watch___);
        eastl::intrusive_list_iterator_EA__UTFWinControls__Watch_EA__UTFWinControls__Watch___EA__UTFWinControls__Watch___ erase(eastl::intrusive_list_iterator_EA__UTFWinControls__Watch_EA__UTFWinControls__Watch___EA__UTFWinControls__Watch___);
        void swap(eastl::intrusive_list_EA__UTFWinControls__Watch_ *);
        static void remove(EA::UTFWinControls::Watch *);
        void splice(eastl::intrusive_list_iterator_EA__UTFWinControls__Watch_EA__UTFWinControls__Watch___EA__UTFWinControls__Watch___, eastl::intrusive_list_EA__UTFWinControls__Watch_ *, eastl::intrusive_list_iterator_EA__UTFWinControls__Watch_EA__UTFWinControls__Watch___EA__UTFWinControls__Watch___, eastl::intrusive_list_iterator_EA__UTFWinControls__Watch_EA__UTFWinControls__Watch___EA__UTFWinControls__Watch___);
        void splice(eastl::intrusive_list_iterator_EA__UTFWinControls__Watch_EA__UTFWinControls__Watch___EA__UTFWinControls__Watch___, eastl::intrusive_list_EA__UTFWinControls__Watch_ *, eastl::intrusive_list_iterator_EA__UTFWinControls__Watch_EA__UTFWinControls__Watch___EA__UTFWinControls__Watch___);
        void splice(eastl::intrusive_list_iterator_EA__UTFWinControls__Watch_EA__UTFWinControls__Watch___EA__UTFWinControls__Watch___, eastl::intrusive_list_EA__UTFWinControls__Watch_ *);
        void splice(eastl::intrusive_list_iterator_EA__UTFWinControls__Watch_EA__UTFWinControls__Watch___EA__UTFWinControls__Watch___, EA::UTFWinControls::Watch *);
        void merge(eastl::intrusive_list_EA__UTFWinControls__Watch_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<EA::UTFWinControls::Watch,EA::UTFWinControls::Watch const *,EA::UTFWinControls::Watch const &>);
        ~intrusive_list_EA__UTFWinControls__Watch_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__UTFWinControls__Watch_) == 0x8, "eastl::intrusive_list_EA__UTFWinControls__Watch_ size mismatch vs pre-release PDB");
}
