#pragma once
#include "EA/UTFWinControls/WatchT_wchar_t___.h"
// Generated from App1.pdb TPI stream - type_index=0x43aec, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WatchRef_wchar_t___ : public EA::UTFWinControls::WatchT_wchar_t___
        {
        public:
            WatchRef_wchar_t___(const EA::UTFWinControls::WatchRef_wchar_t___ *);
            WatchRef_wchar_t___(const wchar_t *, wchar_t * *, const wchar_t *);
            virtual wchar_t * Value();
        private:
            wchar_t * * mValue;  // 0x14
        public:
            virtual ~WatchRef_wchar_t___();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchRef_wchar_t___) == 0x18, "EA::UTFWinControls::WatchRef_wchar_t___ size mismatch vs pre-release PDB");
    }
}
