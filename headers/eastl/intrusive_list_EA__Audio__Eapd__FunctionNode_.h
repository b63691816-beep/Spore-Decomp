#pragma once
namespace EA { namespace Audio { namespace Eapd { class FunctionNode; }}}
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__Audio__Eapd__FunctionNode_EA__Audio__Eapd__FunctionNode___EA___b8ea51d9.h"
// Generated from App1.pdb TPI stream - type_index=0x5ce26, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__Audio__Eapd__FunctionNode_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__Audio__Eapd__FunctionNode_(const eastl::intrusive_list_EA__Audio__Eapd__FunctionNode_ *);
        intrusive_list_EA__Audio__Eapd__FunctionNode_();
        eastl::intrusive_list_iterator_EA__Audio__Eapd__FunctionNode_EA__Audio__Eapd__FunctionNode___EA__Audio__Eapd__FunctionNode___ begin();
        eastl::intrusive_list_iterator_EA__Audio__Eapd__FunctionNode_EA__Audio__Eapd__FunctionNode___EA__Audio__Eapd__FunctionNode___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Audio__Eapd__FunctionNode_EA__Audio__Eapd__FunctionNode___EA__Audio__Eapd__FunctionNode___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Audio__Eapd__FunctionNode_EA__Audio__Eapd__FunctionNode___EA__Audio__Eapd__FunctionNode___ > rend();
        const EA::Audio::Eapd::FunctionNode * front() const;
        EA::Audio::Eapd::FunctionNode * front();
        const EA::Audio::Eapd::FunctionNode * back() const;
        EA::Audio::Eapd::FunctionNode * back();
        void push_front(EA::Audio::Eapd::FunctionNode *);
        void push_back(EA::Audio::Eapd::FunctionNode *);
        bool8 contains(const EA::Audio::Eapd::FunctionNode *);
        eastl::intrusive_list_iterator<EA::Audio::Eapd::FunctionNode,EA::Audio::Eapd::FunctionNode const *,EA::Audio::Eapd::FunctionNode const &> locate(const EA::Audio::Eapd::FunctionNode *);
        eastl::intrusive_list_iterator_EA__Audio__Eapd__FunctionNode_EA__Audio__Eapd__FunctionNode___EA__Audio__Eapd__FunctionNode___ locate(EA::Audio::Eapd::FunctionNode *);
        eastl::intrusive_list_iterator_EA__Audio__Eapd__FunctionNode_EA__Audio__Eapd__FunctionNode___EA__Audio__Eapd__FunctionNode___ insert(eastl::intrusive_list_iterator_EA__Audio__Eapd__FunctionNode_EA__Audio__Eapd__FunctionNode___EA__Audio__Eapd__FunctionNode___, EA::Audio::Eapd::FunctionNode *);
        eastl::intrusive_list_iterator_EA__Audio__Eapd__FunctionNode_EA__Audio__Eapd__FunctionNode___EA__Audio__Eapd__FunctionNode___ erase(eastl::intrusive_list_iterator_EA__Audio__Eapd__FunctionNode_EA__Audio__Eapd__FunctionNode___EA__Audio__Eapd__FunctionNode___, eastl::intrusive_list_iterator_EA__Audio__Eapd__FunctionNode_EA__Audio__Eapd__FunctionNode___EA__Audio__Eapd__FunctionNode___);
        eastl::intrusive_list_iterator_EA__Audio__Eapd__FunctionNode_EA__Audio__Eapd__FunctionNode___EA__Audio__Eapd__FunctionNode___ erase(eastl::intrusive_list_iterator_EA__Audio__Eapd__FunctionNode_EA__Audio__Eapd__FunctionNode___EA__Audio__Eapd__FunctionNode___);
        void swap(eastl::intrusive_list_EA__Audio__Eapd__FunctionNode_ *);
        static void remove(EA::Audio::Eapd::FunctionNode *);
        void splice(eastl::intrusive_list_iterator_EA__Audio__Eapd__FunctionNode_EA__Audio__Eapd__FunctionNode___EA__Audio__Eapd__FunctionNode___, eastl::intrusive_list_EA__Audio__Eapd__FunctionNode_ *, eastl::intrusive_list_iterator_EA__Audio__Eapd__FunctionNode_EA__Audio__Eapd__FunctionNode___EA__Audio__Eapd__FunctionNode___, eastl::intrusive_list_iterator_EA__Audio__Eapd__FunctionNode_EA__Audio__Eapd__FunctionNode___EA__Audio__Eapd__FunctionNode___);
        void splice(eastl::intrusive_list_iterator_EA__Audio__Eapd__FunctionNode_EA__Audio__Eapd__FunctionNode___EA__Audio__Eapd__FunctionNode___, eastl::intrusive_list_EA__Audio__Eapd__FunctionNode_ *, eastl::intrusive_list_iterator_EA__Audio__Eapd__FunctionNode_EA__Audio__Eapd__FunctionNode___EA__Audio__Eapd__FunctionNode___);
        void splice(eastl::intrusive_list_iterator_EA__Audio__Eapd__FunctionNode_EA__Audio__Eapd__FunctionNode___EA__Audio__Eapd__FunctionNode___, eastl::intrusive_list_EA__Audio__Eapd__FunctionNode_ *);
        void splice(eastl::intrusive_list_iterator_EA__Audio__Eapd__FunctionNode_EA__Audio__Eapd__FunctionNode___EA__Audio__Eapd__FunctionNode___, EA::Audio::Eapd::FunctionNode *);
        void merge(eastl::intrusive_list_EA__Audio__Eapd__FunctionNode_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<EA::Audio::Eapd::FunctionNode,EA::Audio::Eapd::FunctionNode const *,EA::Audio::Eapd::FunctionNode const &>);
        ~intrusive_list_EA__Audio__Eapd__FunctionNode_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__Audio__Eapd__FunctionNode_) == 0x8, "eastl::intrusive_list_EA__Audio__Eapd__FunctionNode_ size mismatch vs pre-release PDB");
}
