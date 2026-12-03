#pragma once
#include "EA/UTFWinControls/WatchT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x43b2a, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchFunction_float_ : public EA::UTFWinControls::WatchT_float_
        {
        public:
            WatchFunction_float_(const EA::UTFWinControls::WatchFunction_float_ *);
            WatchFunction_float_(const wchar_t *, float (__near_c *)(void), const wchar_t *);
            virtual const float Value();
        private:
            float (__near_c *mValueFunc)(void);  // 0x14
        public:
            virtual ~WatchFunction_float_();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchFunction_float_) == 0x18, "EA::UTFWinControls::WatchFunction_float_ size mismatch vs pre-release PDB");
    }
}
