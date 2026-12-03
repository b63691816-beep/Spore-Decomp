#pragma once
namespace SP { class cIStatusInfoT_int_; }
#include "EA/UTFWinControls/WatchT_int_.h"
#include "SP/cIStatusInfoT_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x43bdb, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchMethod_int_SP__cIStatusInfoT_int___ : public EA::UTFWinControls::WatchT_int_
        {
        public:
            WatchMethod_int_SP__cIStatusInfoT_int___(const EA::UTFWinControls::WatchMethod_int_SP__cIStatusInfoT_int___ *);
            WatchMethod_int_SP__cIStatusInfoT_int___(const wchar_t *, SP::cIStatusInfoT_int_ *, int (__thiscall *)(void), const wchar_t *);
            virtual const int Value();
        private:
            SP::cIStatusInfoT_int_ * mpObject;  // 0x14
            int (__thiscall *mValueFunc)(void);  // 0x18
        public:
            virtual ~WatchMethod_int_SP__cIStatusInfoT_int___();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchMethod_int_SP__cIStatusInfoT_int___) == 0x1c, "EA::UTFWinControls::WatchMethod_int_SP__cIStatusInfoT_int___ size mismatch vs pre-release PDB");
    }
}
