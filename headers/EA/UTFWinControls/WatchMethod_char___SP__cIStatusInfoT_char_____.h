#pragma once
namespace SP { class cIStatusInfoT_char___; }
#include "EA/UTFWinControls/WatchT_char___.h"
#include "SP/cIStatusInfoT_char___.h"
// Generated from App1.pdb TPI stream - type_index=0x43bfd, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchMethod_char___SP__cIStatusInfoT_char_____ : public EA::UTFWinControls::WatchT_char___
        {
        public:
            WatchMethod_char___SP__cIStatusInfoT_char_____(const EA::UTFWinControls::WatchMethod_char___SP__cIStatusInfoT_char_____ *);
            WatchMethod_char___SP__cIStatusInfoT_char_____(const wchar_t *, SP::cIStatusInfoT_char___ *, char * (__thiscall *)(void), const wchar_t *);
            virtual char * Value();
        private:
            SP::cIStatusInfoT_char___ * mpObject;  // 0x14
            char * (__thiscall *mValueFunc)(void);  // 0x18
        public:
            virtual ~WatchMethod_char___SP__cIStatusInfoT_char_____();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchMethod_char___SP__cIStatusInfoT_char_____) == 0x1c, "EA::UTFWinControls::WatchMethod_char___SP__cIStatusInfoT_char_____ size mismatch vs pre-release PDB");
    }
}
