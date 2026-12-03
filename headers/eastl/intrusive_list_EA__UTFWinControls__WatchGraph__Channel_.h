#pragma once
#include "EA/UTFWinControls/WatchGraph_Channel.h"
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__UTFWinControls__WatchGraph__Channel_EA__UTFWinControls__WatchG_52977185.h"
// Generated from App1.pdb TPI stream - type_index=0x56c61, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__UTFWinControls__WatchGraph__Channel_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__UTFWinControls__WatchGraph__Channel_(const eastl::intrusive_list_EA__UTFWinControls__WatchGraph__Channel_ *);
        intrusive_list_EA__UTFWinControls__WatchGraph__Channel_();
        eastl::intrusive_list_iterator_EA__UTFWinControls__WatchGraph__Channel_EA__UTFWinControls__WatchGraph__Channel___EA__UTFWinControls__WatchGraph__Channel___ begin();
        eastl::intrusive_list_iterator_EA__UTFWinControls__WatchGraph__Channel_EA__UTFWinControls__WatchGraph__Channel___EA__UTFWinControls__WatchGraph__Channel___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__UTFWinControls__WatchGraph__Channel_EA__UTFWinControls__WatchGraph__Channel___EA__UTFWinControls__WatchGraph__Channel___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__UTFWinControls__WatchGraph__Channel_EA__UTFWinControls__WatchGraph__Channel___EA__UTFWinControls__WatchGraph__Channel___ > rend();
        const EA::UTFWinControls::WatchGraph_Channel * front() const;
        EA::UTFWinControls::WatchGraph_Channel * front();
        const EA::UTFWinControls::WatchGraph_Channel * back() const;
        EA::UTFWinControls::WatchGraph_Channel * back();
        void push_front(EA::UTFWinControls::WatchGraph_Channel *);
        void push_back(EA::UTFWinControls::WatchGraph_Channel *);
        bool8 contains(const EA::UTFWinControls::WatchGraph_Channel *);
        eastl::intrusive_list_iterator<EA::UTFWinControls::WatchGraph_Channel,EA::UTFWinControls::WatchGraph_Channel const *,EA::UTFWinControls::WatchGraph_Channel const &> locate(const EA::UTFWinControls::WatchGraph_Channel *);
        eastl::intrusive_list_iterator_EA__UTFWinControls__WatchGraph__Channel_EA__UTFWinControls__WatchGraph__Channel___EA__UTFWinControls__WatchGraph__Channel___ locate(EA::UTFWinControls::WatchGraph_Channel *);
        eastl::intrusive_list_iterator_EA__UTFWinControls__WatchGraph__Channel_EA__UTFWinControls__WatchGraph__Channel___EA__UTFWinControls__WatchGraph__Channel___ insert(eastl::intrusive_list_iterator_EA__UTFWinControls__WatchGraph__Channel_EA__UTFWinControls__WatchGraph__Channel___EA__UTFWinControls__WatchGraph__Channel___, EA::UTFWinControls::WatchGraph_Channel *);
        eastl::intrusive_list_iterator_EA__UTFWinControls__WatchGraph__Channel_EA__UTFWinControls__WatchGraph__Channel___EA__UTFWinControls__WatchGraph__Channel___ erase(eastl::intrusive_list_iterator_EA__UTFWinControls__WatchGraph__Channel_EA__UTFWinControls__WatchGraph__Channel___EA__UTFWinControls__WatchGraph__Channel___, eastl::intrusive_list_iterator_EA__UTFWinControls__WatchGraph__Channel_EA__UTFWinControls__WatchGraph__Channel___EA__UTFWinControls__WatchGraph__Channel___);
        eastl::intrusive_list_iterator_EA__UTFWinControls__WatchGraph__Channel_EA__UTFWinControls__WatchGraph__Channel___EA__UTFWinControls__WatchGraph__Channel___ erase(eastl::intrusive_list_iterator_EA__UTFWinControls__WatchGraph__Channel_EA__UTFWinControls__WatchGraph__Channel___EA__UTFWinControls__WatchGraph__Channel___);
        void swap(eastl::intrusive_list_EA__UTFWinControls__WatchGraph__Channel_ *);
        static void remove(EA::UTFWinControls::WatchGraph_Channel *);
        void splice(eastl::intrusive_list_iterator_EA__UTFWinControls__WatchGraph__Channel_EA__UTFWinControls__WatchGraph__Channel___EA__UTFWinControls__WatchGraph__Channel___, eastl::intrusive_list_EA__UTFWinControls__WatchGraph__Channel_ *, eastl::intrusive_list_iterator_EA__UTFWinControls__WatchGraph__Channel_EA__UTFWinControls__WatchGraph__Channel___EA__UTFWinControls__WatchGraph__Channel___, eastl::intrusive_list_iterator_EA__UTFWinControls__WatchGraph__Channel_EA__UTFWinControls__WatchGraph__Channel___EA__UTFWinControls__WatchGraph__Channel___);
        void splice(eastl::intrusive_list_iterator_EA__UTFWinControls__WatchGraph__Channel_EA__UTFWinControls__WatchGraph__Channel___EA__UTFWinControls__WatchGraph__Channel___, eastl::intrusive_list_EA__UTFWinControls__WatchGraph__Channel_ *, eastl::intrusive_list_iterator_EA__UTFWinControls__WatchGraph__Channel_EA__UTFWinControls__WatchGraph__Channel___EA__UTFWinControls__WatchGraph__Channel___);
        void splice(eastl::intrusive_list_iterator_EA__UTFWinControls__WatchGraph__Channel_EA__UTFWinControls__WatchGraph__Channel___EA__UTFWinControls__WatchGraph__Channel___, eastl::intrusive_list_EA__UTFWinControls__WatchGraph__Channel_ *);
        void splice(eastl::intrusive_list_iterator_EA__UTFWinControls__WatchGraph__Channel_EA__UTFWinControls__WatchGraph__Channel___EA__UTFWinControls__WatchGraph__Channel___, EA::UTFWinControls::WatchGraph_Channel *);
        void merge(eastl::intrusive_list_EA__UTFWinControls__WatchGraph__Channel_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<EA::UTFWinControls::WatchGraph_Channel,EA::UTFWinControls::WatchGraph_Channel const *,EA::UTFWinControls::WatchGraph_Channel const &>);
        ~intrusive_list_EA__UTFWinControls__WatchGraph__Channel_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__UTFWinControls__WatchGraph__Channel_) == 0x8, "eastl::intrusive_list_EA__UTFWinControls__WatchGraph__Channel_ size mismatch vs pre-release PDB");
}
