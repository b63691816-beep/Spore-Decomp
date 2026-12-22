#pragma once
namespace SP { class cMWModelInternal; }
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___.h"
// Generated from App1.pdb TPI stream - type_index=0x48ec8, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_SP__cMWModelInternal_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_SP__cMWModelInternal_(const eastl::intrusive_list_SP__cMWModelInternal_ *);
        intrusive_list_SP__cMWModelInternal_();
        eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___ begin();
        eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___ > rend();
        const SP::cMWModelInternal * front() const;
        SP::cMWModelInternal * front();
        const SP::cMWModelInternal * back() const;
        SP::cMWModelInternal * back();
        void push_front(SP::cMWModelInternal *);
        void push_back(SP::cMWModelInternal *);
        bool8 contains(const SP::cMWModelInternal *);
        eastl::intrusive_list_iterator<SP::cMWModelInternal,SP::cMWModelInternal const *,SP::cMWModelInternal const &> locate(const SP::cMWModelInternal *);
        eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___ locate(SP::cMWModelInternal *);
        eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___ insert(eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___, SP::cMWModelInternal *);
        eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___ erase(eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___, eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___);
        eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___ erase(eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___);
        void swap(eastl::intrusive_list_SP__cMWModelInternal_ *);
        static void remove(SP::cMWModelInternal *);
        void splice(eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___, eastl::intrusive_list_SP__cMWModelInternal_ *, eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___, eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___);
        void splice(eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___, eastl::intrusive_list_SP__cMWModelInternal_ *, eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___);
        void splice(eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___, eastl::intrusive_list_SP__cMWModelInternal_ *);
        void splice(eastl::intrusive_list_iterator_SP__cMWModelInternal_SP__cMWModelInternal___SP__cMWModelInternal___, SP::cMWModelInternal *);
        void merge(eastl::intrusive_list_SP__cMWModelInternal_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<SP::cMWModelInternal,SP::cMWModelInternal const *,SP::cMWModelInternal const &>);
        ~intrusive_list_SP__cMWModelInternal_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_SP__cMWModelInternal_) == 0x8, "eastl::intrusive_list_SP__cMWModelInternal_ size mismatch vs pre-release PDB");
}
