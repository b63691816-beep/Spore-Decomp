#pragma once
namespace SP { class JobDependencyNode; }
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___.h"
// Generated from App1.pdb TPI stream - type_index=0x41ff0, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_SP__JobDependencyNode_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_SP__JobDependencyNode_(const eastl::intrusive_list_SP__JobDependencyNode_ *);
        intrusive_list_SP__JobDependencyNode_();
        eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___ begin();
        eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___ > rend();
        const SP::JobDependencyNode * front() const;
        SP::JobDependencyNode * front();
        const SP::JobDependencyNode * back() const;
        SP::JobDependencyNode * back();
        void push_front(SP::JobDependencyNode *);
        void push_back(SP::JobDependencyNode *);
        bool8 contains(const SP::JobDependencyNode *);
        eastl::intrusive_list_iterator<SP::JobDependencyNode,SP::JobDependencyNode const *,SP::JobDependencyNode const &> locate(const SP::JobDependencyNode *);
        eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___ locate(SP::JobDependencyNode *);
        eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___ insert(eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___, SP::JobDependencyNode *);
        eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___ erase(eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___, eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___);
        eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___ erase(eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___);
        void swap(eastl::intrusive_list_SP__JobDependencyNode_ *);
        static void remove(SP::JobDependencyNode *);
        void splice(eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___, eastl::intrusive_list_SP__JobDependencyNode_ *, eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___, eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___);
        void splice(eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___, eastl::intrusive_list_SP__JobDependencyNode_ *, eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___);
        void splice(eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___, eastl::intrusive_list_SP__JobDependencyNode_ *);
        void splice(eastl::intrusive_list_iterator_SP__JobDependencyNode_SP__JobDependencyNode___SP__JobDependencyNode___, SP::JobDependencyNode *);
        void merge(eastl::intrusive_list_SP__JobDependencyNode_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<SP::JobDependencyNode,SP::JobDependencyNode const *,SP::JobDependencyNode const &>);
        ~intrusive_list_SP__JobDependencyNode_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_SP__JobDependencyNode_) == 0x8, "eastl::intrusive_list_SP__JobDependencyNode_ size mismatch vs pre-release PDB");
}
