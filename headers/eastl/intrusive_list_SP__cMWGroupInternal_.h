#pragma once
namespace SP { class cMWGroupInternal; }
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___.h"
// Generated from App1.pdb TPI stream - type_index=0x48f01, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_SP__cMWGroupInternal_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_SP__cMWGroupInternal_(const eastl::intrusive_list_SP__cMWGroupInternal_ *);
        intrusive_list_SP__cMWGroupInternal_();
        eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___ begin();
        eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___ > rend();
        const SP::cMWGroupInternal * front() const;
        SP::cMWGroupInternal * front();
        const SP::cMWGroupInternal * back() const;
        SP::cMWGroupInternal * back();
        void push_front(SP::cMWGroupInternal *);
        void push_back(SP::cMWGroupInternal *);
        bool8 contains(const SP::cMWGroupInternal *);
        eastl::intrusive_list_iterator<SP::cMWGroupInternal,SP::cMWGroupInternal const *,SP::cMWGroupInternal const &> locate(const SP::cMWGroupInternal *);
        eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___ locate(SP::cMWGroupInternal *);
        eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___ insert(eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___, SP::cMWGroupInternal *);
        eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___ erase(eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___, eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___);
        eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___ erase(eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___);
        void swap(eastl::intrusive_list_SP__cMWGroupInternal_ *);
        static void remove(SP::cMWGroupInternal *);
        void splice(eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___, eastl::intrusive_list_SP__cMWGroupInternal_ *, eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___, eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___);
        void splice(eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___, eastl::intrusive_list_SP__cMWGroupInternal_ *, eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___);
        void splice(eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___, eastl::intrusive_list_SP__cMWGroupInternal_ *);
        void splice(eastl::intrusive_list_iterator_SP__cMWGroupInternal_SP__cMWGroupInternal___SP__cMWGroupInternal___, SP::cMWGroupInternal *);
        void merge(eastl::intrusive_list_SP__cMWGroupInternal_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<SP::cMWGroupInternal,SP::cMWGroupInternal const *,SP::cMWGroupInternal const &>);
        ~intrusive_list_SP__cMWGroupInternal_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_SP__cMWGroupInternal_) == 0x8, "eastl::intrusive_list_SP__cMWGroupInternal_ size mismatch vs pre-release PDB");
}
