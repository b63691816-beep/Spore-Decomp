#pragma once
#include "EA/UTFWinControls/WatchT_wchar_t___.h"
// Generated from App1.pdb TPI stream - type_index=0x43b79, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchFunction_wchar_t___ : public EA::UTFWinControls::WatchT_wchar_t___
        {
        public:
            WatchFunction_wchar_t___(const EA::UTFWinControls::WatchFunction_wchar_t___ *);
            WatchFunction_wchar_t___(const wchar_t *, wchar_t * (__near_c *)(void), const wchar_t *);
            virtual wchar_t * Value();
        private:
            wchar_t * (__near_c *mValueFunc)(void);  // 0x14
        public:
            virtual ~WatchFunction_wchar_t___();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchFunction_wchar_t___) == 0x18, "EA::UTFWinControls::WatchFunction_wchar_t___ size mismatch vs pre-release PDB");
    }
}
