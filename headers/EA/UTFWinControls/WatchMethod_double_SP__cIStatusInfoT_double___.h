#pragma once
namespace SP { class cIStatusInfoT_double_; }
#include "EA/UTFWinControls/WatchT_double_.h"
#include "SP/cIStatusInfoT_double_.h"
// Generated from App1.pdb TPI stream - type_index=0x43bca, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchMethod_double_SP__cIStatusInfoT_double___ : public EA::UTFWinControls::WatchT_double_
        {
        public:
            WatchMethod_double_SP__cIStatusInfoT_double___(const EA::UTFWinControls::WatchMethod_double_SP__cIStatusInfoT_double___ *);
            WatchMethod_double_SP__cIStatusInfoT_double___(const wchar_t *, SP::cIStatusInfoT_double_ *, double (__thiscall *)(void), const wchar_t *);
            virtual const double Value();
        private:
            SP::cIStatusInfoT_double_ * mpObject;  // 0x14
            double (__thiscall *mValueFunc)(void);  // 0x18
        public:
            virtual ~WatchMethod_double_SP__cIStatusInfoT_double___();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchMethod_double_SP__cIStatusInfoT_double___) == 0x1c, "EA::UTFWinControls::WatchMethod_double_SP__cIStatusInfoT_double___ size mismatch vs pre-release PDB");
    }
}
