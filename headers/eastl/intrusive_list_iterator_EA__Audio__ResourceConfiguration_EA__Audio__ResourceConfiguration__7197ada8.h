#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5acff, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ResourceConfiguration;
    }
}

namespace eastl {
    class intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___
    {
    public:
        EA::Audio::ResourceConfiguration * mpNode;  // 0x0
        intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___(const eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___ *);
        intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___(EA::Audio::ResourceConfiguration *);
        intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___();
        EA::Audio::ResourceConfiguration * operator*();
        EA::Audio::ResourceConfiguration * operator->();
        eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___ operator++(int);
        eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___ * operator++();
        eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___ operator--(int);
        eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___ * operator--();
    };

    static_assert(sizeof(intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___) == 0x4, "eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___ size mismatch vs pre-release PDB");
}
