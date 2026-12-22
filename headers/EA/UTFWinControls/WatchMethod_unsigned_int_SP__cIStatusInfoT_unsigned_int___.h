#pragma once
namespace SP { class cIStatusInfoT_unsigned_int_; }
#include "EA/UTFWinControls/WatchT_unsigned_int_.h"
#include "SP/cIStatusInfoT_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x43bec, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchMethod_unsigned_int_SP__cIStatusInfoT_unsigned_int___ : public EA::UTFWinControls::WatchT_unsigned_int_
        {
        public:
            WatchMethod_unsigned_int_SP__cIStatusInfoT_unsigned_int___(const EA::UTFWinControls::WatchMethod_unsigned_int_SP__cIStatusInfoT_unsigned_int___ *);
            WatchMethod_unsigned_int_SP__cIStatusInfoT_unsigned_int___(const wchar_t *, SP::cIStatusInfoT_unsigned_int_ *, unsigned int (__thiscall *)(void), const wchar_t *);
            virtual const unsigned int Value();
        private:
            SP::cIStatusInfoT_unsigned_int_ * mpObject;  // 0x14
            unsigned int (__thiscall *mValueFunc)(void);  // 0x18
        public:
            virtual ~WatchMethod_unsigned_int_SP__cIStatusInfoT_unsigned_int___();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchMethod_unsigned_int_SP__cIStatusInfoT_unsigned_int___) == 0x1c, "EA::UTFWinControls::WatchMethod_unsigned_int_SP__cIStatusInfoT_unsigned_int___ size mismatch vs pre-release PDB");
    }
}
