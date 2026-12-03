#pragma once
#include "EA/UTFWinControls/WatchT_char___.h"
// Generated from App1.pdb TPI stream - type_index=0x43b6b, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchFunction_char___ : public EA::UTFWinControls::WatchT_char___
        {
        public:
            WatchFunction_char___(const EA::UTFWinControls::WatchFunction_char___ *);
            WatchFunction_char___(const wchar_t *, char * (__near_c *)(void), const wchar_t *);
            virtual char * Value();
        private:
            char * (__near_c *mValueFunc)(void);  // 0x14
        public:
            virtual ~WatchFunction_char___();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchFunction_char___) == 0x18, "EA::UTFWinControls::WatchFunction_char___ size mismatch vs pre-release PDB");
    }
}
