#pragma once
#include "EA/UTFWinControls/WatchT_wchar_t_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x43b97, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchFunction_wchar_t_const___ : public EA::UTFWinControls::WatchT_wchar_t_const___
        {
        public:
            WatchFunction_wchar_t_const___(const EA::UTFWinControls::WatchFunction_wchar_t_const___ *);
            WatchFunction_wchar_t_const___(const wchar_t *, const wchar_t * (__near_c *)(void), const wchar_t *);
            virtual const wchar_t * Value();
        private:
            const wchar_t * (__near_c *mValueFunc)(void);  // 0x14
        public:
            virtual ~WatchFunction_wchar_t_const___();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchFunction_wchar_t_const___) == 0x18, "EA::UTFWinControls::WatchFunction_wchar_t_const___ size mismatch vs pre-release PDB");
    }
}
