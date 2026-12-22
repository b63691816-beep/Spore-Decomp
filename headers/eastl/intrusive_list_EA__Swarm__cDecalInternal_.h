#pragma once
namespace EA { namespace Swarm { class cDecalInternal; }}
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__Swarm__cDecalInternal_EA__Swarm__cDecalInternal___EA__Swarm__c_3a51f556.h"
// Generated from App1.pdb TPI stream - type_index=0x581d8, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__Swarm__cDecalInternal_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__Swarm__cDecalInternal_(const eastl::intrusive_list_EA__Swarm__cDecalInternal_ *);
        intrusive_list_EA__Swarm__cDecalInternal_();
        eastl::intrusive_list_iterator_EA__Swarm__cDecalInternal_EA__Swarm__cDecalInternal___EA__Swarm__cDecalInternal___ begin();
        eastl::intrusive_list_iterator_EA__Swarm__cDecalInternal_EA__Swarm__cDecalInternal___EA__Swarm__cDecalInternal___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Swarm__cDecalInternal_EA__Swarm__cDecalInternal___EA__Swarm__cDecalInternal___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Swarm__cDecalInternal_EA__Swarm__cDecalInternal___EA__Swarm__cDecalInternal___ > rend();
        const EA::Swarm::cDecalInternal * front() const;
        EA::Swarm::cDecalInternal * front();
        const EA::Swarm::cDecalInternal * back() const;
        EA::Swarm::cDecalInternal * back();
        void push_front(EA::Swarm::cDecalInternal *);
        void push_back(EA::Swarm::cDecalInternal *);
        bool8 contains(const EA::Swarm::cDecalInternal *);
        eastl::intrusive_list_iterator<EA::Swarm::cDecalInternal,EA::Swarm::cDecalInternal const *,EA::Swarm::cDecalInternal const &> locate(const EA::Swarm::cDecalInternal *);
        eastl::intrusive_list_iterator_EA__Swarm__cDecalInternal_EA__Swarm__cDecalInternal___EA__Swarm__cDecalInternal___ locate(EA::Swarm::cDecalInternal *);
        eastl::intrusive_list_iterator_EA__Swarm__cDecalInternal_EA__Swarm__cDecalInternal___EA__Swarm__cDecalInternal___ insert(eastl::intrusive_list_iterator_EA__Swarm__cDecalInternal_EA__Swarm__cDecalInternal___EA__Swarm__cDecalInternal___, EA::Swarm::cDecalInternal *);
        eastl::intrusive_list_iterator_EA__Swarm__cDecalInternal_EA__Swarm__cDecalInternal___EA__Swarm__cDecalInternal___ erase(eastl::intrusive_list_iterator_EA__Swarm__cDecalInternal_EA__Swarm__cDecalInternal___EA__Swarm__cDecalInternal___, eastl::intrusive_list_iterator_EA__Swarm__cDecalInternal_EA__Swarm__cDecalInternal___EA__Swarm__cDecalInternal___);
        eastl::intrusive_list_iterator_EA__Swarm__cDecalInternal_EA__Swarm__cDecalInternal___EA__Swarm__cDecalInternal___ erase(eastl::intrusive_list_iterator_EA__Swarm__cDecalInternal_EA__Swarm__cDecalInternal___EA__Swarm__cDecalInternal___);
        void swap(eastl::intrusive_list_EA__Swarm__cDecalInternal_ *);
        static void remove(EA::Swarm::cDecalInternal *);
        void splice(eastl::intrusive_list_iterator_EA__Swarm__cDecalInternal_EA__Swarm__cDecalInternal___EA__Swarm__cDecalInternal___, eastl::intrusive_list_EA__Swarm__cDecalInternal_ *, eastl::intrusive_list_iterator_EA__Swarm__cDecalInternal_EA__Swarm__cDecalInternal___EA__Swarm__cDecalInternal___, eastl::intrusive_list_iterator_EA__Swarm__cDecalInternal_EA__Swarm__cDecalInternal___EA__Swarm__cDecalInternal___);
        void splice(eastl::intrusive_list_iterator_EA__Swarm__cDecalInternal_EA__Swarm__cDecalInternal___EA__Swarm__cDecalInternal___, eastl::intrusive_list_EA__Swarm__cDecalInternal_ *, eastl::intrusive_list_iterator_EA__Swarm__cDecalInternal_EA__Swarm__cDecalInternal___EA__Swarm__cDecalInternal___);
        void splice(eastl::intrusive_list_iterator_EA__Swarm__cDecalInternal_EA__Swarm__cDecalInternal___EA__Swarm__cDecalInternal___, eastl::intrusive_list_EA__Swarm__cDecalInternal_ *);
        void splice(eastl::intrusive_list_iterator_EA__Swarm__cDecalInternal_EA__Swarm__cDecalInternal___EA__Swarm__cDecalInternal___, EA::Swarm::cDecalInternal *);
        void merge(eastl::intrusive_list_EA__Swarm__cDecalInternal_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<EA::Swarm::cDecalInternal,EA::Swarm::cDecalInternal const *,EA::Swarm::cDecalInternal const &>);
        ~intrusive_list_EA__Swarm__cDecalInternal_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__Swarm__cDecalInternal_) == 0x8, "eastl::intrusive_list_EA__Swarm__cDecalInternal_ size mismatch vs pre-release PDB");
}
