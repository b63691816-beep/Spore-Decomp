#pragma once
#include "EA/Audio/Eapd/Collection_keynode.h"
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection___601c3c7d.h"
// Generated from App1.pdb TPI stream - type_index=0x5cb02, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__Audio__Eapd__Collection__keynode_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__Audio__Eapd__Collection__keynode_(const eastl::intrusive_list_EA__Audio__Eapd__Collection__keynode_ *);
        intrusive_list_EA__Audio__Eapd__Collection__keynode_();
        eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___ begin();
        eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___ > rend();
        const EA::Audio::Eapd::Collection_keynode * front() const;
        EA::Audio::Eapd::Collection_keynode * front();
        const EA::Audio::Eapd::Collection_keynode * back() const;
        EA::Audio::Eapd::Collection_keynode * back();
        void push_front(EA::Audio::Eapd::Collection_keynode *);
        void push_back(EA::Audio::Eapd::Collection_keynode *);
        bool8 contains(const EA::Audio::Eapd::Collection_keynode *);
        eastl::intrusive_list_iterator<EA::Audio::Eapd::Collection_keynode,EA::Audio::Eapd::Collection_keynode const *,EA::Audio::Eapd::Collection_keynode const &> locate(const EA::Audio::Eapd::Collection_keynode *);
        eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___ locate(EA::Audio::Eapd::Collection_keynode *);
        eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___ insert(eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___, EA::Audio::Eapd::Collection_keynode *);
        eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___ erase(eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___, eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___);
        eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___ erase(eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___);
        void swap(eastl::intrusive_list_EA__Audio__Eapd__Collection__keynode_ *);
        static void remove(EA::Audio::Eapd::Collection_keynode *);
        void splice(eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___, eastl::intrusive_list_EA__Audio__Eapd__Collection__keynode_ *, eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___, eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___);
        void splice(eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___, eastl::intrusive_list_EA__Audio__Eapd__Collection__keynode_ *, eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___);
        void splice(eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___, eastl::intrusive_list_EA__Audio__Eapd__Collection__keynode_ *);
        void splice(eastl::intrusive_list_iterator_EA__Audio__Eapd__Collection__keynode_EA__Audio__Eapd__Collection__keynode___EA__Audio__Eapd__Collection__keynode___, EA::Audio::Eapd::Collection_keynode *);
        void merge(eastl::intrusive_list_EA__Audio__Eapd__Collection__keynode_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<EA::Audio::Eapd::Collection_keynode,EA::Audio::Eapd::Collection_keynode const *,EA::Audio::Eapd::Collection_keynode const &>);
        ~intrusive_list_EA__Audio__Eapd__Collection__keynode_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__Audio__Eapd__Collection__keynode_) == 0x8, "eastl::intrusive_list_EA__Audio__Eapd__Collection__keynode_ size mismatch vs pre-release PDB");
}
