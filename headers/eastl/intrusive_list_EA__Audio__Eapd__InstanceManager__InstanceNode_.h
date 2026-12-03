#pragma once
#include "EA/Audio/Eapd/Callback.h"
#include "EA/Audio/Eapd/InstanceManager_InstanceNode.h"
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__Audio__Eapd__InstanceManager__InstanceNode_EA__Audio__Eapd__In_dbd2906a.h"
// Generated from App1.pdb TPI stream - type_index=0x5d19c, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode_(const eastl::intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode_ *);
        intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode_();
        eastl::intrusive_list_iterator_EA__Audio__Eapd__InstanceManager__InstanceNode_EA__Audio__Eapd__InstanceManager__InstanceNode___EA__Audio__Eapd__InstanceManager__InstanceNode___ begin();
        eastl::intrusive_list_iterator_EA__Audio__Eapd__InstanceManager__InstanceNode_EA__Audio__Eapd__InstanceManager__InstanceNode___EA__Audio__Eapd__InstanceManager__InstanceNode___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Audio__Eapd__InstanceManager__InstanceNode_EA__Audio__Eapd__InstanceManager__InstanceNode___EA__Audio__Eapd__InstanceManager__InstanceNode___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Audio__Eapd__InstanceManager__InstanceNode_EA__Audio__Eapd__InstanceManager__InstanceNode___EA__Audio__Eapd__InstanceManager__InstanceNode___ > rend();
        const EA::Audio::Eapd::InstanceManager_InstanceNode * front() const;
        EA::Audio::Eapd::InstanceManager_InstanceNode * front();
        const EA::Audio::Eapd::InstanceManager_InstanceNode * back() const;
        EA::Audio::Eapd::InstanceManager_InstanceNode * back();
        void push_front(EA::Audio::Eapd::InstanceManager_InstanceNode *);
        void push_back(EA::Audio::Eapd::InstanceManager_InstanceNode *);
        bool8 contains(const EA::Audio::Eapd::InstanceManager_InstanceNode *);
        eastl::intrusive_list_iterator<EA::Audio::Eapd::InstanceManager_InstanceNode,EA::Audio::Eapd::InstanceManager_InstanceNode const *,EA::Audio::Eapd::InstanceManager_InstanceNode const &> locate(const EA::Audio::Eapd::InstanceManager_InstanceNode *);
        eastl::intrusive_list_iterator_EA__Audio__Eapd__InstanceManager__InstanceNode_EA__Audio__Eapd__InstanceManager__InstanceNode___EA__Audio__Eapd__InstanceManager__InstanceNode___ locate(EA::Audio::Eapd::InstanceManager_InstanceNode *);
        eastl::intrusive_list_iterator_EA__Audio__Eapd__InstanceManager__InstanceNode_EA__Audio__Eapd__InstanceManager__InstanceNode___EA__Audio__Eapd__InstanceManager__InstanceNode___ insert(eastl::intrusive_list_iterator_EA__Audio__Eapd__InstanceManager__InstanceNode_EA__Audio__Eapd__InstanceManager__InstanceNode___EA__Audio__Eapd__InstanceManager__InstanceNode___, EA::Audio::Eapd::InstanceManager_InstanceNode *);
        eastl::intrusive_list_iterator_EA__Audio__Eapd__InstanceManager__InstanceNode_EA__Audio__Eapd__InstanceManager__InstanceNode___EA__Audio__Eapd__InstanceManager__InstanceNode___ erase(eastl::intrusive_list_iterator_EA__Audio__Eapd__InstanceManager__InstanceNode_EA__Audio__Eapd__InstanceManager__InstanceNode___EA__Audio__Eapd__InstanceManager__InstanceNode___, eastl::intrusive_list_iterator_EA__Audio__Eapd__InstanceManager__InstanceNode_EA__Audio__Eapd__InstanceManager__InstanceNode___EA__Audio__Eapd__InstanceManager__InstanceNode___);
        eastl::intrusive_list_iterator_EA__Audio__Eapd__InstanceManager__InstanceNode_EA__Audio__Eapd__InstanceManager__InstanceNode___EA__Audio__Eapd__InstanceManager__InstanceNode___ erase(eastl::intrusive_list_iterator_EA__Audio__Eapd__InstanceManager__InstanceNode_EA__Audio__Eapd__InstanceManager__InstanceNode___EA__Audio__Eapd__InstanceManager__InstanceNode___);
        void swap(eastl::intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode_ *);
        static void remove(EA::Audio::Eapd::InstanceManager_InstanceNode *);
        void splice(eastl::intrusive_list_iterator_EA__Audio__Eapd__InstanceManager__InstanceNode_EA__Audio__Eapd__InstanceManager__InstanceNode___EA__Audio__Eapd__InstanceManager__InstanceNode___, eastl::intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode_ *, eastl::intrusive_list_iterator_EA__Audio__Eapd__InstanceManager__InstanceNode_EA__Audio__Eapd__InstanceManager__InstanceNode___EA__Audio__Eapd__InstanceManager__InstanceNode___, eastl::intrusive_list_iterator_EA__Audio__Eapd__InstanceManager__InstanceNode_EA__Audio__Eapd__InstanceManager__InstanceNode___EA__Audio__Eapd__InstanceManager__InstanceNode___);
        void splice(eastl::intrusive_list_iterator_EA__Audio__Eapd__InstanceManager__InstanceNode_EA__Audio__Eapd__InstanceManager__InstanceNode___EA__Audio__Eapd__InstanceManager__InstanceNode___, eastl::intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode_ *, eastl::intrusive_list_iterator_EA__Audio__Eapd__InstanceManager__InstanceNode_EA__Audio__Eapd__InstanceManager__InstanceNode___EA__Audio__Eapd__InstanceManager__InstanceNode___);
        void splice(eastl::intrusive_list_iterator_EA__Audio__Eapd__InstanceManager__InstanceNode_EA__Audio__Eapd__InstanceManager__InstanceNode___EA__Audio__Eapd__InstanceManager__InstanceNode___, eastl::intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode_ *);
        void splice(eastl::intrusive_list_iterator_EA__Audio__Eapd__InstanceManager__InstanceNode_EA__Audio__Eapd__InstanceManager__InstanceNode___EA__Audio__Eapd__InstanceManager__InstanceNode___, EA::Audio::Eapd::InstanceManager_InstanceNode *);
        void merge(eastl::intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<EA::Audio::Eapd::InstanceManager_InstanceNode,EA::Audio::Eapd::InstanceManager_InstanceNode const *,EA::Audio::Eapd::InstanceManager_InstanceNode const &>);
        ~intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode_) == 0x8, "eastl::intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode_ size mismatch vs pre-release PDB");
}
