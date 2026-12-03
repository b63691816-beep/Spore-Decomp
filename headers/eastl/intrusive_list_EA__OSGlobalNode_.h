#pragma once
namespace EA { class OSGlobalNode; }
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___.h"
// Generated from App1.pdb TPI stream - type_index=0x54bc1, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__OSGlobalNode_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__OSGlobalNode_(const eastl::intrusive_list_EA__OSGlobalNode_ *);
        intrusive_list_EA__OSGlobalNode_();
        eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___ begin();
        eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___ > rend();
        const EA::OSGlobalNode * front() const;
        EA::OSGlobalNode * front();
        const EA::OSGlobalNode * back() const;
        EA::OSGlobalNode * back();
        void push_front(EA::OSGlobalNode *);
        void push_back(EA::OSGlobalNode *);
        bool8 contains(const EA::OSGlobalNode *);
        eastl::intrusive_list_iterator<EA::OSGlobalNode,EA::OSGlobalNode const *,EA::OSGlobalNode const &> locate(const EA::OSGlobalNode *);
        eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___ locate(EA::OSGlobalNode *);
        eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___ insert(eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___, EA::OSGlobalNode *);
        eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___ erase(eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___, eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___);
        eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___ erase(eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___);
        void swap(eastl::intrusive_list_EA__OSGlobalNode_ *);
        static void remove(EA::OSGlobalNode *);
        void splice(eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___, eastl::intrusive_list_EA__OSGlobalNode_ *, eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___, eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___);
        void splice(eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___, eastl::intrusive_list_EA__OSGlobalNode_ *, eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___);
        void splice(eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___, eastl::intrusive_list_EA__OSGlobalNode_ *);
        void splice(eastl::intrusive_list_iterator_EA__OSGlobalNode_EA__OSGlobalNode___EA__OSGlobalNode___, EA::OSGlobalNode *);
        void merge(eastl::intrusive_list_EA__OSGlobalNode_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<EA::OSGlobalNode,EA::OSGlobalNode const *,EA::OSGlobalNode const &>);
        ~intrusive_list_EA__OSGlobalNode_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__OSGlobalNode_) == 0x8, "eastl::intrusive_list_EA__OSGlobalNode_ size mismatch vs pre-release PDB");
}
