#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5cf2e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Callback;
        }
    }
}

namespace eastl {
    class intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___
    {
    public:
        EA::Audio::Eapd::Callback * mpNode;  // 0x0
        intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___(const eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___ *);
        intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___(EA::Audio::Eapd::Callback *);
        intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___();
        EA::Audio::Eapd::Callback * operator*();
        EA::Audio::Eapd::Callback * operator->();
        eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___ operator++(int);
        eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___ * operator++();
        eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___ operator--(int);
        eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___) == 0x4, "eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___ size mismatch vs pre-release PDB");
}
