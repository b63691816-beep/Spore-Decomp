#pragma once
#include "EA/UTFWinControls/WatchT_double_.h"
// Generated from App1.pdb TPI stream - type_index=0x43b3b, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchFunction_double_ : public EA::UTFWinControls::WatchT_double_
        {
        public:
            WatchFunction_double_(const EA::UTFWinControls::WatchFunction_double_ *);
            WatchFunction_double_(const wchar_t *, double (__near_c *)(void), const wchar_t *);
            virtual const double Value();
        private:
            double (__near_c *mValueFunc)(void);  // 0x14
        public:
            virtual ~WatchFunction_double_();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchFunction_double_) == 0x18, "EA::UTFWinControls::WatchFunction_double_ size mismatch vs pre-release PDB");
    }
}
