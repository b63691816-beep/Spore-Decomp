#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5afc1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class Sound;
    }
}

namespace eastl {
    class intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___
    {
    public:
        EA::Audio::Sound * mpNode;  // 0x0
        intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___(const eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___ *);
        intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___(EA::Audio::Sound *);
        intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___();
        EA::Audio::Sound * operator*();
        EA::Audio::Sound * operator->();
        eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___ operator++(int);
        eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___ * operator++();
        eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___ operator--(int);
        eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___) == 0x4, "eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___ size mismatch vs pre-release PDB");
}
