#pragma once
namespace SP { class JobThreadNode; }
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___.h"
// Generated from App1.pdb TPI stream - type_index=0x420cd, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_SP__JobThreadNode_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_SP__JobThreadNode_(const eastl::intrusive_list_SP__JobThreadNode_ *);
        intrusive_list_SP__JobThreadNode_();
        eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___ begin();
        eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___ > rend();
        const SP::JobThreadNode * front() const;
        SP::JobThreadNode * front();
        const SP::JobThreadNode * back() const;
        SP::JobThreadNode * back();
        void push_front(SP::JobThreadNode *);
        void push_back(SP::JobThreadNode *);
        bool8 contains(const SP::JobThreadNode *);
        eastl::intrusive_list_iterator<SP::JobThreadNode,SP::JobThreadNode const *,SP::JobThreadNode const &> locate(const SP::JobThreadNode *);
        eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___ locate(SP::JobThreadNode *);
        eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___ insert(eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___, SP::JobThreadNode *);
        eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___ erase(eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___, eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___);
        eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___ erase(eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___);
        void swap(eastl::intrusive_list_SP__JobThreadNode_ *);
        static void remove(SP::JobThreadNode *);
        void splice(eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___, eastl::intrusive_list_SP__JobThreadNode_ *, eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___, eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___);
        void splice(eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___, eastl::intrusive_list_SP__JobThreadNode_ *, eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___);
        void splice(eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___, eastl::intrusive_list_SP__JobThreadNode_ *);
        void splice(eastl::intrusive_list_iterator_SP__JobThreadNode_SP__JobThreadNode___SP__JobThreadNode___, SP::JobThreadNode *);
        void merge(eastl::intrusive_list_SP__JobThreadNode_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<SP::JobThreadNode,SP::JobThreadNode const *,SP::JobThreadNode const &>);
        ~intrusive_list_SP__JobThreadNode_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_SP__JobThreadNode_) == 0x8, "eastl::intrusive_list_SP__JobThreadNode_ size mismatch vs pre-release PDB");
}
