#pragma once
namespace SP { class cIStatusInfoT_float_; }
#include "EA/UTFWinControls/WatchT_float_.h"
#include "SP/cIStatusInfoT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x43bb9, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchMethod_float_SP__cIStatusInfoT_float___ : public EA::UTFWinControls::WatchT_float_
        {
        public:
            WatchMethod_float_SP__cIStatusInfoT_float___(const EA::UTFWinControls::WatchMethod_float_SP__cIStatusInfoT_float___ *);
            WatchMethod_float_SP__cIStatusInfoT_float___(const wchar_t *, SP::cIStatusInfoT_float_ *, float (__thiscall *)(void), const wchar_t *);
            virtual const float Value();
        private:
            SP::cIStatusInfoT_float_ * mpObject;  // 0x14
            float (__thiscall *mValueFunc)(void);  // 0x18
        public:
            virtual ~WatchMethod_float_SP__cIStatusInfoT_float___();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchMethod_float_SP__cIStatusInfoT_float___) == 0x1c, "EA::UTFWinControls::WatchMethod_float_SP__cIStatusInfoT_float___ size mismatch vs pre-release PDB");
    }
}
