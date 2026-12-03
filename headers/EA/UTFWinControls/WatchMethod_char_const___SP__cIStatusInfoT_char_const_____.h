#pragma once
namespace SP { class cIStatusInfoT_char_const___; }
#include "EA/UTFWinControls/WatchT_char_const___.h"
#include "SP/cIStatusInfoT_char_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x43c1f, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchMethod_char_const___SP__cIStatusInfoT_char_const_____ : public EA::UTFWinControls::WatchT_char_const___
        {
        public:
            WatchMethod_char_const___SP__cIStatusInfoT_char_const_____(const EA::UTFWinControls::WatchMethod_char_const___SP__cIStatusInfoT_char_const_____ *);
            WatchMethod_char_const___SP__cIStatusInfoT_char_const_____(const wchar_t *, SP::cIStatusInfoT_char_const___ *, const char * (__thiscall *)(void), const wchar_t *);
            virtual const char * Value();
        private:
            SP::cIStatusInfoT_char_const___ * mpObject;  // 0x14
            const char * (__thiscall *mValueFunc)(void);  // 0x18
        public:
            virtual ~WatchMethod_char_const___SP__cIStatusInfoT_char_const_____();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchMethod_char_const___SP__cIStatusInfoT_char_const_____) == 0x1c, "EA::UTFWinControls::WatchMethod_char_const___SP__cIStatusInfoT_char_const_____ size mismatch vs pre-release PDB");
    }
}
