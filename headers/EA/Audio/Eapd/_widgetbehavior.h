#pragma once
namespace EA { namespace Audio { namespace Eapd { class _glist; }}}
namespace EA { namespace Audio { namespace Eapd { class _gobj; }}}
// Generated from App1.pdb TPI stream - type_index=0x5c49d, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _widgetbehavior
            {
            public:
                void (__near_c *w_getrectfn)(EA::Audio::Eapd::_gobj *, EA::Audio::Eapd::_glist *, int *, int *, int *, int *);  // 0x0
                void (__near_c *w_displacefn)(EA::Audio::Eapd::_gobj *, EA::Audio::Eapd::_glist *, int, int);  // 0x4
                void (__near_c *w_selectfn)(EA::Audio::Eapd::_gobj *, EA::Audio::Eapd::_glist *, int);  // 0x8
                void (__near_c *w_activatefn)(EA::Audio::Eapd::_gobj *, EA::Audio::Eapd::_glist *, int);  // 0xc
                void (__near_c *w_deletefn)(EA::Audio::Eapd::_gobj *, EA::Audio::Eapd::_glist *);  // 0x10
                void (__near_c *w_visfn)(EA::Audio::Eapd::_gobj *, EA::Audio::Eapd::_glist *, int);  // 0x14
                int (__near_c *w_clickfn)(EA::Audio::Eapd::_gobj *, EA::Audio::Eapd::_glist *, int, int, int, int, int, int);  // 0x18
            };

            static_assert(sizeof(_widgetbehavior) == 0x1c, "EA::Audio::Eapd::_widgetbehavior size mismatch vs pre-release PDB");
        }
    }
}
