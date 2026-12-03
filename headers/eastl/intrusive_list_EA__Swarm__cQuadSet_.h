#pragma once
namespace EA { namespace Swarm { class cQuadSet; }}
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___.h"
// Generated from App1.pdb TPI stream - type_index=0x581a0, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__Swarm__cQuadSet_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__Swarm__cQuadSet_(const eastl::intrusive_list_EA__Swarm__cQuadSet_ *);
        intrusive_list_EA__Swarm__cQuadSet_();
        eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___ begin();
        eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___ > rend();
        const EA::Swarm::cQuadSet * front() const;
        EA::Swarm::cQuadSet * front();
        const EA::Swarm::cQuadSet * back() const;
        EA::Swarm::cQuadSet * back();
        void push_front(EA::Swarm::cQuadSet *);
        void push_back(EA::Swarm::cQuadSet *);
        bool8 contains(const EA::Swarm::cQuadSet *);
        eastl::intrusive_list_iterator<EA::Swarm::cQuadSet,EA::Swarm::cQuadSet const *,EA::Swarm::cQuadSet const &> locate(const EA::Swarm::cQuadSet *);
        eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___ locate(EA::Swarm::cQuadSet *);
        eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___ insert(eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___, EA::Swarm::cQuadSet *);
        eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___ erase(eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___, eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___);
        eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___ erase(eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___);
        void swap(eastl::intrusive_list_EA__Swarm__cQuadSet_ *);
        static void remove(EA::Swarm::cQuadSet *);
        void splice(eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___, eastl::intrusive_list_EA__Swarm__cQuadSet_ *, eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___, eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___);
        void splice(eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___, eastl::intrusive_list_EA__Swarm__cQuadSet_ *, eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___);
        void splice(eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___, eastl::intrusive_list_EA__Swarm__cQuadSet_ *);
        void splice(eastl::intrusive_list_iterator_EA__Swarm__cQuadSet_EA__Swarm__cQuadSet___EA__Swarm__cQuadSet___, EA::Swarm::cQuadSet *);
        void merge(eastl::intrusive_list_EA__Swarm__cQuadSet_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<EA::Swarm::cQuadSet,EA::Swarm::cQuadSet const *,EA::Swarm::cQuadSet const &>);
        ~intrusive_list_EA__Swarm__cQuadSet_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__Swarm__cQuadSet_) == 0x8, "eastl::intrusive_list_EA__Swarm__cQuadSet_ size mismatch vs pre-release PDB");
}
