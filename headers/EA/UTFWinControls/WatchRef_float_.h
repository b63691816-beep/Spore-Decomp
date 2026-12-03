#pragma once
#include "EA/UTFWinControls/WatchT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x43a9e, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchRef_float_ : public EA::UTFWinControls::WatchT_float_
        {
        public:
            WatchRef_float_(const EA::UTFWinControls::WatchRef_float_ *);
            WatchRef_float_(const wchar_t *, const float *, const wchar_t *);
            virtual const float Value();
        private:
            const float * mValue;  // 0x14
        public:
            virtual ~WatchRef_float_();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchRef_float_) == 0x18, "EA::UTFWinControls::WatchRef_float_ size mismatch vs pre-release PDB");
    }
}
