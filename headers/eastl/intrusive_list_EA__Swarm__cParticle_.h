#pragma once
namespace EA { namespace Swarm { class cParticle; }}
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___.h"
// Generated from App1.pdb TPI stream - type_index=0x264e3, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__Swarm__cParticle_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__Swarm__cParticle_(const eastl::intrusive_list_EA__Swarm__cParticle_ *);
        intrusive_list_EA__Swarm__cParticle_();
        eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___ begin();
        eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___ > rend();
        const EA::Swarm::cParticle * front() const;
        EA::Swarm::cParticle * front();
        const EA::Swarm::cParticle * back() const;
        EA::Swarm::cParticle * back();
        void push_front(EA::Swarm::cParticle *);
        void push_back(EA::Swarm::cParticle *);
        bool8 contains(const EA::Swarm::cParticle *);
        eastl::intrusive_list_iterator<EA::Swarm::cParticle,EA::Swarm::cParticle const *,EA::Swarm::cParticle const &> locate(const EA::Swarm::cParticle *);
        eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___ locate(EA::Swarm::cParticle *);
        eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___ insert(eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___, EA::Swarm::cParticle *);
        eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___ erase(eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___, eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___);
        eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___ erase(eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___);
        void swap(eastl::intrusive_list_EA__Swarm__cParticle_ *);
        static void remove(EA::Swarm::cParticle *);
        void splice(eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___, eastl::intrusive_list_EA__Swarm__cParticle_ *, eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___, eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___);
        void splice(eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___, eastl::intrusive_list_EA__Swarm__cParticle_ *, eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___);
        void splice(eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___, eastl::intrusive_list_EA__Swarm__cParticle_ *);
        void splice(eastl::intrusive_list_iterator_EA__Swarm__cParticle_EA__Swarm__cParticle___EA__Swarm__cParticle___, EA::Swarm::cParticle *);
        void merge(eastl::intrusive_list_EA__Swarm__cParticle_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<EA::Swarm::cParticle,EA::Swarm::cParticle const *,EA::Swarm::cParticle const &>);
        ~intrusive_list_EA__Swarm__cParticle_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__Swarm__cParticle_) == 0x8, "eastl::intrusive_list_EA__Swarm__cParticle_ size mismatch vs pre-release PDB");
}
