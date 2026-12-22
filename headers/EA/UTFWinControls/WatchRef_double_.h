#pragma once
#include "EA/UTFWinControls/WatchT_double_.h"
// Generated from App1.pdb TPI stream - type_index=0x43aae, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchRef_double_ : public EA::UTFWinControls::WatchT_double_
        {
        public:
            WatchRef_double_(const EA::UTFWinControls::WatchRef_double_ *);
            WatchRef_double_(const wchar_t *, const double *, const wchar_t *);
            virtual const double Value();
        private:
            const double * mValue;  // 0x14
        public:
            virtual ~WatchRef_double_();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchRef_double_) == 0x18, "EA::UTFWinControls::WatchRef_double_ size mismatch vs pre-release PDB");
    }
}
