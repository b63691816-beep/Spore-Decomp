#pragma once
namespace EA { namespace UTFWinControls { class TreeNode; }}
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UT_ce87ecb6.h"
// Generated from App1.pdb TPI stream - type_index=0x56bdb, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__UTFWinControls__TreeNode_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__UTFWinControls__TreeNode_(const eastl::intrusive_list_EA__UTFWinControls__TreeNode_ *);
        intrusive_list_EA__UTFWinControls__TreeNode_();
        eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___ begin();
        eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___ > rend();
        const EA::UTFWinControls::TreeNode * front() const;
        EA::UTFWinControls::TreeNode * front();
        const EA::UTFWinControls::TreeNode * back() const;
        EA::UTFWinControls::TreeNode * back();
        void push_front(EA::UTFWinControls::TreeNode *);
        void push_back(EA::UTFWinControls::TreeNode *);
        bool8 contains(const EA::UTFWinControls::TreeNode *);
        eastl::intrusive_list_iterator<EA::UTFWinControls::TreeNode,EA::UTFWinControls::TreeNode const *,EA::UTFWinControls::TreeNode const &> locate(const EA::UTFWinControls::TreeNode *);
        eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___ locate(EA::UTFWinControls::TreeNode *);
        eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___ insert(eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___, EA::UTFWinControls::TreeNode *);
        eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___ erase(eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___, eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___);
        eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___ erase(eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___);
        void swap(eastl::intrusive_list_EA__UTFWinControls__TreeNode_ *);
        static void remove(EA::UTFWinControls::TreeNode *);
        void splice(eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___, eastl::intrusive_list_EA__UTFWinControls__TreeNode_ *, eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___, eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___);
        void splice(eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___, eastl::intrusive_list_EA__UTFWinControls__TreeNode_ *, eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___);
        void splice(eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___, eastl::intrusive_list_EA__UTFWinControls__TreeNode_ *);
        void splice(eastl::intrusive_list_iterator_EA__UTFWinControls__TreeNode_EA__UTFWinControls__TreeNode___EA__UTFWinControls__TreeNode___, EA::UTFWinControls::TreeNode *);
        void merge(eastl::intrusive_list_EA__UTFWinControls__TreeNode_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<EA::UTFWinControls::TreeNode,EA::UTFWinControls::TreeNode const *,EA::UTFWinControls::TreeNode const &>);
        ~intrusive_list_EA__UTFWinControls__TreeNode_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__UTFWinControls__TreeNode_) == 0x8, "eastl::intrusive_list_EA__UTFWinControls__TreeNode_ size mismatch vs pre-release PDB");
}
