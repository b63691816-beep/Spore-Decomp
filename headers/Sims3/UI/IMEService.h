#pragma once
#include "EA/AutoRefCount_Sims3__UI__IMEProxy_.h"
// Generated from App1.pdb TPI stream - type_index=0x4d4c9, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace App {
        class IMEServerWin32;
    }
}

namespace Sims3 {
    namespace UI {
        class IMEService
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            IMEService(const Sims3::UI::IMEService *);
            IMEService();
            virtual ~IMEService();
            bool8 Init();
            void Shutdown();
            void Update();
        private:
            EA::App::IMEServerWin32 * mpIMEServer;  // 0x4
            EA::AutoRefCount_Sims3__UI__IMEProxy_ mpIMEProxy;  // 0x8
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IMEService) == 0xc, "Sims3::UI::IMEService size mismatch vs pre-release PDB");
    }
}
