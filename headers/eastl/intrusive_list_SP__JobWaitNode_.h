#pragma once
namespace SP { class JobWaitNode; }
#include "eastl/intrusive_list_base.h"
// Generated from App1.pdb TPI stream - type_index=0x41f68, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_SP__JobWaitNode_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_SP__JobWaitNode_(const eastl::intrusive_list_SP__JobWaitNode_ *);
        intrusive_list_SP__JobWaitNode_();
        eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode const *,SP::JobWaitNode const &> begin() const;
        eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode *,SP::JobWaitNode &> begin();
        eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode const *,SP::JobWaitNode const &> end() const;
        eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode *,SP::JobWaitNode &> end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode const *,SP::JobWaitNode const &> > rbegin() const;
        eastl::reverse_iterator<eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode *,SP::JobWaitNode &> > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode const *,SP::JobWaitNode const &> > rend() const;
        eastl::reverse_iterator<eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode *,SP::JobWaitNode &> > rend();
        const SP::JobWaitNode * front() const;
        SP::JobWaitNode * front();
        const SP::JobWaitNode * back() const;
        SP::JobWaitNode * back();
        void push_front(SP::JobWaitNode *);
        void push_back(SP::JobWaitNode *);
        bool8 contains(const SP::JobWaitNode *);
        eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode const *,SP::JobWaitNode const &> locate(const SP::JobWaitNode *);
        eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode *,SP::JobWaitNode &> locate(SP::JobWaitNode *);
        eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode *,SP::JobWaitNode &> insert(eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode *,SP::JobWaitNode &>, SP::JobWaitNode *);
        eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode *,SP::JobWaitNode &> erase(eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode *,SP::JobWaitNode &>, eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode *,SP::JobWaitNode &>);
        eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode *,SP::JobWaitNode &> erase(eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode *,SP::JobWaitNode &>);
        void swap(eastl::intrusive_list_SP__JobWaitNode_ *);
        static void remove(SP::JobWaitNode *);
        void splice(eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode *,SP::JobWaitNode &>, eastl::intrusive_list_SP__JobWaitNode_ *, eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode *,SP::JobWaitNode &>, eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode *,SP::JobWaitNode &>);
        void splice(eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode *,SP::JobWaitNode &>, eastl::intrusive_list_SP__JobWaitNode_ *, eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode *,SP::JobWaitNode &>);
        void splice(eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode *,SP::JobWaitNode &>, eastl::intrusive_list_SP__JobWaitNode_ *);
        void splice(eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode *,SP::JobWaitNode &>, SP::JobWaitNode *);
        void merge(eastl::intrusive_list_SP__JobWaitNode_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<SP::JobWaitNode,SP::JobWaitNode const *,SP::JobWaitNode const &>);
        ~intrusive_list_SP__JobWaitNode_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_SP__JobWaitNode_) == 0x8, "eastl::intrusive_list_SP__JobWaitNode_ size mismatch vs pre-release PDB");
}
