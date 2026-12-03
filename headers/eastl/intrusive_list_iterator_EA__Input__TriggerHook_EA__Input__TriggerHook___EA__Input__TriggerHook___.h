#pragma once
// Generated from App1.pdb TPI stream - type_index=0x521e6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class TriggerHook;
    }
}

namespace eastl {
    class intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___
    {
    public:
        EA::Input::TriggerHook * mpNode;  // 0x0
        intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___(const eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___ *);
        intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___(EA::Input::TriggerHook *);
        intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___();
        EA::Input::TriggerHook * operator*();
        EA::Input::TriggerHook * operator->();
        eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___ operator++(int);
        eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___ * operator++();
        eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___ operator--(int);
        eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___) == 0x4, "eastl::intrusive_list_iterator_EA__Input__TriggerHook_EA__Input__TriggerHook___EA__Input__TriggerHook___ size mismatch vs pre-release PDB");
}
