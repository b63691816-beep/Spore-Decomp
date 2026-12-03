#pragma once
namespace EA { namespace Swarm { class cMetaParticle; }}
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMe_619d6f03.h"
// Generated from App1.pdb TPI stream - type_index=0x5e10e, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__Swarm__cMetaParticle_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__Swarm__cMetaParticle_(const eastl::intrusive_list_EA__Swarm__cMetaParticle_ *);
        intrusive_list_EA__Swarm__cMetaParticle_();
        eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___ begin();
        eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___ > rend();
        const EA::Swarm::cMetaParticle * front() const;
        EA::Swarm::cMetaParticle * front();
        const EA::Swarm::cMetaParticle * back() const;
        EA::Swarm::cMetaParticle * back();
        void push_front(EA::Swarm::cMetaParticle *);
        void push_back(EA::Swarm::cMetaParticle *);
        bool8 contains(const EA::Swarm::cMetaParticle *);
        eastl::intrusive_list_iterator<EA::Swarm::cMetaParticle,EA::Swarm::cMetaParticle const *,EA::Swarm::cMetaParticle const &> locate(const EA::Swarm::cMetaParticle *);
        eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___ locate(EA::Swarm::cMetaParticle *);
        eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___ insert(eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___, EA::Swarm::cMetaParticle *);
        eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___ erase(eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___, eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___);
        eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___ erase(eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___);
        void swap(eastl::intrusive_list_EA__Swarm__cMetaParticle_ *);
        static void remove(EA::Swarm::cMetaParticle *);
        void splice(eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___, eastl::intrusive_list_EA__Swarm__cMetaParticle_ *, eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___, eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___);
        void splice(eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___, eastl::intrusive_list_EA__Swarm__cMetaParticle_ *, eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___);
        void splice(eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___, eastl::intrusive_list_EA__Swarm__cMetaParticle_ *);
        void splice(eastl::intrusive_list_iterator_EA__Swarm__cMetaParticle_EA__Swarm__cMetaParticle___EA__Swarm__cMetaParticle___, EA::Swarm::cMetaParticle *);
        void merge(eastl::intrusive_list_EA__Swarm__cMetaParticle_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<EA::Swarm::cMetaParticle,EA::Swarm::cMetaParticle const *,EA::Swarm::cMetaParticle const &>);
        ~intrusive_list_EA__Swarm__cMetaParticle_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__Swarm__cMetaParticle_) == 0x8, "eastl::intrusive_list_EA__Swarm__cMetaParticle_ size mismatch vs pre-release PDB");
}
