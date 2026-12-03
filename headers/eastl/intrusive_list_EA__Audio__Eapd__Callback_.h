#pragma once
namespace EA { namespace Audio { namespace Eapd { class Callback; }}}
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__E_e90a18ea.h"
// Generated from App1.pdb TPI stream - type_index=0x5cf62, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__Audio__Eapd__Callback_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__Audio__Eapd__Callback_(const eastl::intrusive_list_EA__Audio__Eapd__Callback_ *);
        intrusive_list_EA__Audio__Eapd__Callback_();
        eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___ begin();
        eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___ > rend();
        const EA::Audio::Eapd::Callback * front() const;
        EA::Audio::Eapd::Callback * front();
        const EA::Audio::Eapd::Callback * back() const;
        EA::Audio::Eapd::Callback * back();
        void push_front(EA::Audio::Eapd::Callback *);
        void push_back(EA::Audio::Eapd::Callback *);
        bool8 contains(const EA::Audio::Eapd::Callback *);
        eastl::intrusive_list_iterator<EA::Audio::Eapd::Callback,EA::Audio::Eapd::Callback const *,EA::Audio::Eapd::Callback const &> locate(const EA::Audio::Eapd::Callback *);
        eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___ locate(EA::Audio::Eapd::Callback *);
        eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___ insert(eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___, EA::Audio::Eapd::Callback *);
        eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___ erase(eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___, eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___);
        eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___ erase(eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___);
        void swap(eastl::intrusive_list_EA__Audio__Eapd__Callback_ *);
        static void remove(EA::Audio::Eapd::Callback *);
        void splice(eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___, eastl::intrusive_list_EA__Audio__Eapd__Callback_ *, eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___, eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___);
        void splice(eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___, eastl::intrusive_list_EA__Audio__Eapd__Callback_ *, eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___);
        void splice(eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___, eastl::intrusive_list_EA__Audio__Eapd__Callback_ *);
        void splice(eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___, EA::Audio::Eapd::Callback *);
        void merge(eastl::intrusive_list_EA__Audio__Eapd__Callback_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<EA::Audio::Eapd::Callback,EA::Audio::Eapd::Callback const *,EA::Audio::Eapd::Callback const &>);
        ~intrusive_list_EA__Audio__Eapd__Callback_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__Audio__Eapd__Callback_) == 0x8, "eastl::intrusive_list_EA__Audio__Eapd__Callback_ size mismatch vs pre-release PDB");
}
