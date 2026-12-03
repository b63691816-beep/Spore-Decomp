#pragma once
namespace SP { class cIStatusInfoT_wchar_t_const___; }
#include "EA/UTFWinControls/WatchT_wchar_t_const___.h"
#include "SP/cIStatusInfoT_wchar_t_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x43c2f, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchMethod_wchar_t_const___SP__cIStatusInfoT_wchar_t_const_____ : public EA::UTFWinControls::WatchT_wchar_t_const___
        {
        public:
            WatchMethod_wchar_t_const___SP__cIStatusInfoT_wchar_t_const_____(const EA::UTFWinControls::WatchMethod_wchar_t_const___SP__cIStatusInfoT_wchar_t_const_____ *);
            WatchMethod_wchar_t_const___SP__cIStatusInfoT_wchar_t_const_____(const wchar_t *, SP::cIStatusInfoT_wchar_t_const___ *, const wchar_t * (__thiscall *)(void), const wchar_t *);
            virtual const wchar_t * Value();
        private:
            SP::cIStatusInfoT_wchar_t_const___ * mpObject;  // 0x14
            const wchar_t * (__thiscall *mValueFunc)(void);  // 0x18
        public:
            virtual ~WatchMethod_wchar_t_const___SP__cIStatusInfoT_wchar_t_const_____();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchMethod_wchar_t_const___SP__cIStatusInfoT_wchar_t_const_____) == 0x1c, "EA::UTFWinControls::WatchMethod_wchar_t_const___SP__cIStatusInfoT_wchar_t_const_____ size mismatch vs pre-release PDB");
    }
}
