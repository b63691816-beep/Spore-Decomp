#pragma once
namespace SP { class cGCParticle; }
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___.h"
// Generated from App1.pdb TPI stream - type_index=0x57de4, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_SP__cGCParticle_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_SP__cGCParticle_(const eastl::intrusive_list_SP__cGCParticle_ *);
        intrusive_list_SP__cGCParticle_();
        eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___ begin();
        eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___ > rend();
        const SP::cGCParticle * front() const;
        SP::cGCParticle * front();
        const SP::cGCParticle * back() const;
        SP::cGCParticle * back();
        void push_front(SP::cGCParticle *);
        void push_back(SP::cGCParticle *);
        bool8 contains(const SP::cGCParticle *);
        eastl::intrusive_list_iterator<SP::cGCParticle,SP::cGCParticle const *,SP::cGCParticle const &> locate(const SP::cGCParticle *);
        eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___ locate(SP::cGCParticle *);
        eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___ insert(eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___, SP::cGCParticle *);
        eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___ erase(eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___, eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___);
        eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___ erase(eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___);
        void swap(eastl::intrusive_list_SP__cGCParticle_ *);
        static void remove(SP::cGCParticle *);
        void splice(eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___, eastl::intrusive_list_SP__cGCParticle_ *, eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___, eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___);
        void splice(eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___, eastl::intrusive_list_SP__cGCParticle_ *, eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___);
        void splice(eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___, eastl::intrusive_list_SP__cGCParticle_ *);
        void splice(eastl::intrusive_list_iterator_SP__cGCParticle_SP__cGCParticle___SP__cGCParticle___, SP::cGCParticle *);
        void merge(eastl::intrusive_list_SP__cGCParticle_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<SP::cGCParticle,SP::cGCParticle const *,SP::cGCParticle const &>);
        ~intrusive_list_SP__cGCParticle_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_SP__cGCParticle_) == 0x8, "eastl::intrusive_list_SP__cGCParticle_ size mismatch vs pre-release PDB");
}
