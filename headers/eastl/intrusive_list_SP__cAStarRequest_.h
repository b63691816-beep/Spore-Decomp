#pragma once
namespace SP { class cAStarRequest; }
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_SP__cAStarRequest_SP__cAStarRequest___SP__cAStarRequest___.h"
// Generated from App1.pdb TPI stream - type_index=0xcf9e, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_SP__cAStarRequest_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_SP__cAStarRequest_(const eastl::intrusive_list_SP__cAStarRequest_ *);
        intrusive_list_SP__cAStarRequest_();
        eastl::intrusive_list_iterator_SP__cAStarRequest_SP__cAStarRequest___SP__cAStarRequest___ begin();
        eastl::intrusive_list_iterator_SP__cAStarRequest_SP__cAStarRequest___SP__cAStarRequest___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cAStarRequest_SP__cAStarRequest___SP__cAStarRequest___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__cAStarRequest_SP__cAStarRequest___SP__cAStarRequest___ > rend();
        const SP::cAStarRequest * front() const;
        SP::cAStarRequest * front();
        const SP::cAStarRequest * back() const;
        SP::cAStarRequest * back();
        void push_front(SP::cAStarRequest *);
        void push_back(SP::cAStarRequest *);
        bool8 contains(const SP::cAStarRequest *);
        eastl::intrusive_list_iterator<SP::cAStarRequest,SP::cAStarRequest const *,SP::cAStarRequest const &> locate(const SP::cAStarRequest *);
        eastl::intrusive_list_iterator_SP__cAStarRequest_SP__cAStarRequest___SP__cAStarRequest___ locate(SP::cAStarRequest *);
        eastl::intrusive_list_iterator_SP__cAStarRequest_SP__cAStarRequest___SP__cAStarRequest___ insert(eastl::intrusive_list_iterator_SP__cAStarRequest_SP__cAStarRequest___SP__cAStarRequest___, SP::cAStarRequest *);
        eastl::intrusive_list_iterator_SP__cAStarRequest_SP__cAStarRequest___SP__cAStarRequest___ erase(eastl::intrusive_list_iterator_SP__cAStarRequest_SP__cAStarRequest___SP__cAStarRequest___, eastl::intrusive_list_iterator_SP__cAStarRequest_SP__cAStarRequest___SP__cAStarRequest___);
        eastl::intrusive_list_iterator_SP__cAStarRequest_SP__cAStarRequest___SP__cAStarRequest___ erase(eastl::intrusive_list_iterator_SP__cAStarRequest_SP__cAStarRequest___SP__cAStarRequest___);
        void swap(eastl::intrusive_list_SP__cAStarRequest_ *);
        static void remove(SP::cAStarRequest *);
        void splice(eastl::intrusive_list_iterator_SP__cAStarRequest_SP__cAStarRequest___SP__cAStarRequest___, eastl::intrusive_list_SP__cAStarRequest_ *, eastl::intrusive_list_iterator_SP__cAStarRequest_SP__cAStarRequest___SP__cAStarRequest___, eastl::intrusive_list_iterator_SP__cAStarRequest_SP__cAStarRequest___SP__cAStarRequest___);
        void splice(eastl::intrusive_list_iterator_SP__cAStarRequest_SP__cAStarRequest___SP__cAStarRequest___, eastl::intrusive_list_SP__cAStarRequest_ *, eastl::intrusive_list_iterator_SP__cAStarRequest_SP__cAStarRequest___SP__cAStarRequest___);
        void splice(eastl::intrusive_list_iterator_SP__cAStarRequest_SP__cAStarRequest___SP__cAStarRequest___, eastl::intrusive_list_SP__cAStarRequest_ *);
        void splice(eastl::intrusive_list_iterator_SP__cAStarRequest_SP__cAStarRequest___SP__cAStarRequest___, SP::cAStarRequest *);
        void merge(eastl::intrusive_list_SP__cAStarRequest_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<SP::cAStarRequest,SP::cAStarRequest const *,SP::cAStarRequest const &>);
        ~intrusive_list_SP__cAStarRequest_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_SP__cAStarRequest_) == 0x8, "eastl::intrusive_list_SP__cAStarRequest_ size mismatch vs pre-release PDB");
}
