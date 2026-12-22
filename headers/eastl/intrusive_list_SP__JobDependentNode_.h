#pragma once
namespace SP { class JobDependentNode; }
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___.h"
// Generated from App1.pdb TPI stream - type_index=0x4202b, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_SP__JobDependentNode_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_SP__JobDependentNode_(const eastl::intrusive_list_SP__JobDependentNode_ *);
        intrusive_list_SP__JobDependentNode_();
        eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___ begin();
        eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___ > rend();
        const SP::JobDependentNode * front() const;
        SP::JobDependentNode * front();
        const SP::JobDependentNode * back() const;
        SP::JobDependentNode * back();
        void push_front(SP::JobDependentNode *);
        void push_back(SP::JobDependentNode *);
        bool8 contains(const SP::JobDependentNode *);
        eastl::intrusive_list_iterator<SP::JobDependentNode,SP::JobDependentNode const *,SP::JobDependentNode const &> locate(const SP::JobDependentNode *);
        eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___ locate(SP::JobDependentNode *);
        eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___ insert(eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___, SP::JobDependentNode *);
        eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___ erase(eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___, eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___);
        eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___ erase(eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___);
        void swap(eastl::intrusive_list_SP__JobDependentNode_ *);
        static void remove(SP::JobDependentNode *);
        void splice(eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___, eastl::intrusive_list_SP__JobDependentNode_ *, eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___, eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___);
        void splice(eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___, eastl::intrusive_list_SP__JobDependentNode_ *, eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___);
        void splice(eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___, eastl::intrusive_list_SP__JobDependentNode_ *);
        void splice(eastl::intrusive_list_iterator_SP__JobDependentNode_SP__JobDependentNode___SP__JobDependentNode___, SP::JobDependentNode *);
        void merge(eastl::intrusive_list_SP__JobDependentNode_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<SP::JobDependentNode,SP::JobDependentNode const *,SP::JobDependentNode const &>);
        ~intrusive_list_SP__JobDependentNode_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_SP__JobDependentNode_) == 0x8, "eastl::intrusive_list_SP__JobDependentNode_ size mismatch vs pre-release PDB");
}
