#pragma once
namespace SP { class cGameDataView; }
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___.h"
// Generated from App1.pdb TPI stream - type_index=0x1121e, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_SP__cGameDataView_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_SP__cGameDataView_(const eastl::intrusive_list_SP__cGameDataView_ *);
        intrusive_list_SP__cGameDataView_();
        eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___ begin();
        eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___ > rend();
        const SP::cGameDataView * front() const;
        SP::cGameDataView * front();
        const SP::cGameDataView * back() const;
        SP::cGameDataView * back();
        void push_front(SP::cGameDataView *);
        void push_back(SP::cGameDataView *);
        bool8 contains(const SP::cGameDataView *);
        eastl::intrusive_list_iterator<SP::cGameDataView,SP::cGameDataView const *,SP::cGameDataView const &> locate(const SP::cGameDataView *);
        eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___ locate(SP::cGameDataView *);
        eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___ insert(eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___, SP::cGameDataView *);
        eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___ erase(eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___, eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___);
        eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___ erase(eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___);
        void swap(eastl::intrusive_list_SP__cGameDataView_ *);
        static void remove(SP::cGameDataView *);
        void splice(eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___, eastl::intrusive_list_SP__cGameDataView_ *, eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___, eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___);
        void splice(eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___, eastl::intrusive_list_SP__cGameDataView_ *, eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___);
        void splice(eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___, eastl::intrusive_list_SP__cGameDataView_ *);
        void splice(eastl::intrusive_list_iterator_SP__cGameDataView_SP__cGameDataView___SP__cGameDataView___, SP::cGameDataView *);
        void merge(eastl::intrusive_list_SP__cGameDataView_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<SP::cGameDataView,SP::cGameDataView const *,SP::cGameDataView const &>);
        ~intrusive_list_SP__cGameDataView_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_SP__cGameDataView_) == 0x8, "eastl::intrusive_list_SP__cGameDataView_ size mismatch vs pre-release PDB");
}
