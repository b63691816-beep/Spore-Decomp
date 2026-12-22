#pragma once
namespace SP { class cIStatusInfoT_bool_; }
#include "EA/UTFWinControls/WatchT_bool_.h"
#include "SP/cIStatusInfoT_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x43ba8, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchMethod_bool_SP__cIStatusInfoT_bool___ : public EA::UTFWinControls::WatchT_bool_
        {
        public:
            WatchMethod_bool_SP__cIStatusInfoT_bool___(const EA::UTFWinControls::WatchMethod_bool_SP__cIStatusInfoT_bool___ *);
            WatchMethod_bool_SP__cIStatusInfoT_bool___(const wchar_t *, SP::cIStatusInfoT_bool_ *, bool8 (__thiscall *)(void), const wchar_t *);
            virtual const bool8 Value();
        private:
            SP::cIStatusInfoT_bool_ * mpObject;  // 0x14
            bool8 (__thiscall *mValueFunc)(void);  // 0x18
        public:
            virtual ~WatchMethod_bool_SP__cIStatusInfoT_bool___();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchMethod_bool_SP__cIStatusInfoT_bool___) == 0x1c, "EA::UTFWinControls::WatchMethod_bool_SP__cIStatusInfoT_bool___ size mismatch vs pre-release PDB");
    }
}
