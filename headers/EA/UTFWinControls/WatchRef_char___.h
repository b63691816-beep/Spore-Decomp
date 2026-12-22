#pragma once
#include "EA/UTFWinControls/WatchT_char___.h"
// Generated from App1.pdb TPI stream - type_index=0x43add, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchRef_char___ : public EA::UTFWinControls::WatchT_char___
        {
        public:
            WatchRef_char___(const EA::UTFWinControls::WatchRef_char___ *);
            WatchRef_char___(const wchar_t *, char * *, const wchar_t *);
            virtual char * Value();
        private:
            char * * mValue;  // 0x14
        public:
            virtual ~WatchRef_char___();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchRef_char___) == 0x18, "EA::UTFWinControls::WatchRef_char___ size mismatch vs pre-release PDB");
    }
}
