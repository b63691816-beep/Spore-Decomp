#pragma once
#include "EA/UTFWinControls/WatchT_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x43abe, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchRef_int_ : public EA::UTFWinControls::WatchT_int_
        {
        public:
            WatchRef_int_(const EA::UTFWinControls::WatchRef_int_ *);
            WatchRef_int_(const wchar_t *, const int *, const wchar_t *);
            virtual const int Value();
        private:
            const int * mValue;  // 0x14
        public:
            virtual ~WatchRef_int_();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchRef_int_) == 0x18, "EA::UTFWinControls::WatchRef_int_ size mismatch vs pre-release PDB");
    }
}
