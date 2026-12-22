#pragma once
#include "EA/UTFWinControls/WatchT_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x43b1a, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchFunction_bool_ : public EA::UTFWinControls::WatchT_bool_
        {
        public:
            WatchFunction_bool_(const EA::UTFWinControls::WatchFunction_bool_ *);
            WatchFunction_bool_(const wchar_t *, bool8 (__near_c *)(void), const wchar_t *);
            virtual const bool8 Value();
        private:
            bool8 (__near_c *mValueFunc)(void);  // 0x14
        public:
            virtual ~WatchFunction_bool_();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchFunction_bool_) == 0x18, "EA::UTFWinControls::WatchFunction_bool_ size mismatch vs pre-release PDB");
    }
}
