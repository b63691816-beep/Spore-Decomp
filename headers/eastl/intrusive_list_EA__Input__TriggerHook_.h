#pragma once
namespace EA { namespace Input { class TriggerHook; }}
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___.h"
#include "eastl/reverse_iterator_eastl__intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerH_8b0cb634.h"
// Generated from App1.pdb TPI stream - type_index=0x132ce, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__Input__TriggerHook_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__Input__TriggerHook_(const eastl::intrusive_list_EA__Input__TriggerHook_ *);
        intrusive_list_EA__Input__TriggerHook_();
        eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___ begin();
        eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___ end();
        eastl::reverse_iterator_eastl__intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook_____ rbegin();
        eastl::reverse_iterator_eastl__intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook_____ rend();
        const EA::Input::TriggerHook * front() const;
        EA::Input::TriggerHook * front();
        const EA::Input::TriggerHook * back() const;
        EA::Input::TriggerHook * back();
        void push_front(EA::Input::TriggerHook *);
        void push_back(EA::Input::TriggerHook *);
        bool8 contains(const EA::Input::TriggerHook *);
        eastl::intrusive_list_iterator<EA::Input::TriggerHook,EA::Input::TriggerHook const *,EA::Input::TriggerHook const &> locate(const EA::Input::TriggerHook *);
        eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___ locate(EA::Input::TriggerHook *);
        eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___ insert(eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___, EA::Input::TriggerHook *);
        eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___ erase(eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___, eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___);
        eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___ erase(eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___);
        void swap(eastl::intrusive_list_EA__Input__TriggerHook_ *);
        static void remove(EA::Input::TriggerHook *);
        void splice(eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___, eastl::intrusive_list_EA__Input__TriggerHook_ *, eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___, eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___);
        void splice(eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___, eastl::intrusive_list_EA__Input__TriggerHook_ *, eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___);
        void splice(eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___, eastl::intrusive_list_EA__Input__TriggerHook_ *);
        void splice(eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___, EA::Input::TriggerHook *);
        void merge(eastl::intrusive_list_EA__Input__TriggerHook_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<EA::Input::TriggerHook,EA::Input::TriggerHook const *,EA::Input::TriggerHook const &>);
        ~intrusive_list_EA__Input__TriggerHook_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__Input__TriggerHook_) == 0x8, "eastl::intrusive_list_EA__Input__TriggerHook_ size mismatch vs pre-release PDB");
}
