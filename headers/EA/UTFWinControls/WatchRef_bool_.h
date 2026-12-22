#pragma once
#include "EA/UTFWinControls/WatchT_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x43a8e, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchRef_bool_ : public EA::UTFWinControls::WatchT_bool_
        {
        public:
            WatchRef_bool_(const EA::UTFWinControls::WatchRef_bool_ *);
            WatchRef_bool_(const wchar_t *, const bool8 *, const wchar_t *);
            virtual const bool8 Value();
        private:
            const bool8 * mValue;  // 0x14
        public:
            virtual ~WatchRef_bool_();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchRef_bool_) == 0x18, "EA::UTFWinControls::WatchRef_bool_ size mismatch vs pre-release PDB");
    }
}
