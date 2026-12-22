#pragma once
#include "EA/UTFWinControls/WatchT_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x43b5a, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchFunction_unsigned_int_ : public EA::UTFWinControls::WatchT_unsigned_int_
        {
        public:
            WatchFunction_unsigned_int_(const EA::UTFWinControls::WatchFunction_unsigned_int_ *);
            WatchFunction_unsigned_int_(const wchar_t *, unsigned int (__near_c *)(void), const wchar_t *);
            virtual const unsigned int Value();
        private:
            unsigned int (__near_c *mValueFunc)(void);  // 0x14
        public:
            virtual ~WatchFunction_unsigned_int_();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchFunction_unsigned_int_) == 0x18, "EA::UTFWinControls::WatchFunction_unsigned_int_ size mismatch vs pre-release PDB");
    }
}
