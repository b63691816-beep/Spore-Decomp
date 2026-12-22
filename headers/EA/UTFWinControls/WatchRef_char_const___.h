#pragma once
#include "EA/UTFWinControls/WatchT_char_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x43afb, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchRef_char_const___ : public EA::UTFWinControls::WatchT_char_const___
        {
        public:
            WatchRef_char_const___(const EA::UTFWinControls::WatchRef_char_const___ *);
            WatchRef_char_const___(const wchar_t *, const char * *, const wchar_t *);
            virtual const char * Value();
        private:
            const char * * mValue;  // 0x14
        public:
            virtual ~WatchRef_char_const___();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchRef_char_const___) == 0x18, "EA::UTFWinControls::WatchRef_char_const___ size mismatch vs pre-release PDB");
    }
}
