#pragma once
namespace SP { class cLightingInfoInternal; }
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightin_7137032f.h"
// Generated from App1.pdb TPI stream - type_index=0x3fc27, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_SP__cLightingInfoInternal_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_SP__cLightingInfoInternal_(const eastl::intrusive_list_SP__cLightingInfoInternal_ *);
        intrusive_list_SP__cLightingInfoInternal_();
        eastl::intrusive_list_iterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___ begin();
        eastl::intrusive_list_iterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___ > rend();
        const SP::cLightingInfoInternal * front() const;
        SP::cLightingInfoInternal * front();
        const SP::cLightingInfoInternal * back() const;
        SP::cLightingInfoInternal * back();
        void push_front(SP::cLightingInfoInternal *);
        void push_back(SP::cLightingInfoInternal *);
        bool8 contains(const SP::cLightingInfoInternal *);
        eastl::intrusive_list_iterator<SP::cLightingInfoInternal,SP::cLightingInfoInternal const *,SP::cLightingInfoInternal const &> locate(const SP::cLightingInfoInternal *);
        eastl::intrusive_list_iterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___ locate(SP::cLightingInfoInternal *);
        eastl::intrusive_list_iterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___ insert(eastl::intrusive_list_iterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___, SP::cLightingInfoInternal *);
        eastl::intrusive_list_iterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___ erase(eastl::intrusive_list_iterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___, eastl::intrusive_list_iterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___);
        eastl::intrusive_list_iterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___ erase(eastl::intrusive_list_iterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___);
        void swap(eastl::intrusive_list_SP__cLightingInfoInternal_ *);
        static void remove(SP::cLightingInfoInternal *);
        void splice(eastl::intrusive_list_iterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___, eastl::intrusive_list_SP__cLightingInfoInternal_ *, eastl::intrusive_list_iterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___, eastl::intrusive_list_iterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___);
        void splice(eastl::intrusive_list_iterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___, eastl::intrusive_list_SP__cLightingInfoInternal_ *, eastl::intrusive_list_iterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___);
        void splice(eastl::intrusive_list_iterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___, eastl::intrusive_list_SP__cLightingInfoInternal_ *);
        void splice(eastl::intrusive_list_iterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___, SP::cLightingInfoInternal *);
        void merge(eastl::intrusive_list_SP__cLightingInfoInternal_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<SP::cLightingInfoInternal,SP::cLightingInfoInternal const *,SP::cLightingInfoInternal const &>);
        ~intrusive_list_SP__cLightingInfoInternal_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_SP__cLightingInfoInternal_) == 0x8, "eastl::intrusive_list_SP__cLightingInfoInternal_ size mismatch vs pre-release PDB");
}
