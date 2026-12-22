#pragma once
namespace EA { namespace Swarm { class cFastParticle; }}
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__Swarm__cFastParticle_EA__Swarm__cFastParticle___EA__Swarm__cFa_e084c9df.h"
// Generated from App1.pdb TPI stream - type_index=0x5deb9, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__Swarm__cFastParticle_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__Swarm__cFastParticle_(const eastl::intrusive_list_EA__Swarm__cFastParticle_ *);
        intrusive_list_EA__Swarm__cFastParticle_();
        eastl::intrusive_list_iterator_EA__Swarm__cFastParticle_EA__Swarm__cFastParticle___EA__Swarm__cFastParticle___ begin();
        eastl::intrusive_list_iterator_EA__Swarm__cFastParticle_EA__Swarm__cFastParticle___EA__Swarm__cFastParticle___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Swarm__cFastParticle_EA__Swarm__cFastParticle___EA__Swarm__cFastParticle___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Swarm__cFastParticle_EA__Swarm__cFastParticle___EA__Swarm__cFastParticle___ > rend();
        const EA::Swarm::cFastParticle * front() const;
        EA::Swarm::cFastParticle * front();
        const EA::Swarm::cFastParticle * back() const;
        EA::Swarm::cFastParticle * back();
        void push_front(EA::Swarm::cFastParticle *);
        void push_back(EA::Swarm::cFastParticle *);
        bool8 contains(const EA::Swarm::cFastParticle *);
        eastl::intrusive_list_iterator<EA::Swarm::cFastParticle,EA::Swarm::cFastParticle const *,EA::Swarm::cFastParticle const &> locate(const EA::Swarm::cFastParticle *);
        eastl::intrusive_list_iterator_EA__Swarm__cFastParticle_EA__Swarm__cFastParticle___EA__Swarm__cFastParticle___ locate(EA::Swarm::cFastParticle *);
        eastl::intrusive_list_iterator_EA__Swarm__cFastParticle_EA__Swarm__cFastParticle___EA__Swarm__cFastParticle___ insert(eastl::intrusive_list_iterator_EA__Swarm__cFastParticle_EA__Swarm__cFastParticle___EA__Swarm__cFastParticle___, EA::Swarm::cFastParticle *);
        eastl::intrusive_list_iterator_EA__Swarm__cFastParticle_EA__Swarm__cFastParticle___EA__Swarm__cFastParticle___ erase(eastl::intrusive_list_iterator_EA__Swarm__cFastParticle_EA__Swarm__cFastParticle___EA__Swarm__cFastParticle___, eastl::intrusive_list_iterator_EA__Swarm__cFastParticle_EA__Swarm__cFastParticle___EA__Swarm__cFastParticle___);
        eastl::intrusive_list_iterator_EA__Swarm__cFastParticle_EA__Swarm__cFastParticle___EA__Swarm__cFastParticle___ erase(eastl::intrusive_list_iterator_EA__Swarm__cFastParticle_EA__Swarm__cFastParticle___EA__Swarm__cFastParticle___);
        void swap(eastl::intrusive_list_EA__Swarm__cFastParticle_ *);
        static void remove(EA::Swarm::cFastParticle *);
        void splice(eastl::intrusive_list_iterator_EA__Swarm__cFastParticle_EA__Swarm__cFastParticle___EA__Swarm__cFastParticle___, eastl::intrusive_list_EA__Swarm__cFastParticle_ *, eastl::intrusive_list_iterator_EA__Swarm__cFastParticle_EA__Swarm__cFastParticle___EA__Swarm__cFastParticle___, eastl::intrusive_list_iterator_EA__Swarm__cFastParticle_EA__Swarm__cFastParticle___EA__Swarm__cFastParticle___);
        void splice(eastl::intrusive_list_iterator_EA__Swarm__cFastParticle_EA__Swarm__cFastParticle___EA__Swarm__cFastParticle___, eastl::intrusive_list_EA__Swarm__cFastParticle_ *, eastl::intrusive_list_iterator_EA__Swarm__cFastParticle_EA__Swarm__cFastParticle___EA__Swarm__cFastParticle___);
        void splice(eastl::intrusive_list_iterator_EA__Swarm__cFastParticle_EA__Swarm__cFastParticle___EA__Swarm__cFastParticle___, eastl::intrusive_list_EA__Swarm__cFastParticle_ *);
        void splice(eastl::intrusive_list_iterator_EA__Swarm__cFastParticle_EA__Swarm__cFastParticle___EA__Swarm__cFastParticle___, EA::Swarm::cFastParticle *);
        void merge(eastl::intrusive_list_EA__Swarm__cFastParticle_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<EA::Swarm::cFastParticle,EA::Swarm::cFastParticle const *,EA::Swarm::cFastParticle const &>);
        ~intrusive_list_EA__Swarm__cFastParticle_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__Swarm__cFastParticle_) == 0x8, "eastl::intrusive_list_EA__Swarm__cFastParticle_ size mismatch vs pre-release PDB");
}
