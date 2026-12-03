#pragma once
namespace SP { class cIStatusInfoT_wchar_t___; }
#include "EA/UTFWinControls/WatchT_wchar_t___.h"
#include "SP/cIStatusInfoT_wchar_t___.h"
// Generated from App1.pdb TPI stream - type_index=0x43c0e, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchMethod_wchar_t___SP__cIStatusInfoT_wchar_t_____ : public EA::UTFWinControls::WatchT_wchar_t___
        {
        public:
            WatchMethod_wchar_t___SP__cIStatusInfoT_wchar_t_____(const EA::UTFWinControls::WatchMethod_wchar_t___SP__cIStatusInfoT_wchar_t_____ *);
            WatchMethod_wchar_t___SP__cIStatusInfoT_wchar_t_____(const wchar_t *, SP::cIStatusInfoT_wchar_t___ *, wchar_t * (__thiscall *)(void), const wchar_t *);
            virtual wchar_t * Value();
        private:
            SP::cIStatusInfoT_wchar_t___ * mpObject;  // 0x14
            wchar_t * (__thiscall *mValueFunc)(void);  // 0x18
        public:
            virtual ~WatchMethod_wchar_t___SP__cIStatusInfoT_wchar_t_____();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchMethod_wchar_t___SP__cIStatusInfoT_wchar_t_____) == 0x1c, "EA::UTFWinControls::WatchMethod_wchar_t___SP__cIStatusInfoT_wchar_t_____ size mismatch vs pre-release PDB");
    }
}
