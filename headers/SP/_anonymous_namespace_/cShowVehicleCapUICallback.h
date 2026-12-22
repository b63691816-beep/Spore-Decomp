#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
#include "EA/UTFWin/IModalWindowCallback.h"
// Generated from App1.pdb TPI stream - type_index=0x28403, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cShowVehicleCapUICallback : public EA::UTFWin::IModalWindowCallback
        {
        public:
            bool8 mbActive;  // 0x4
            cShowVehicleCapUICallback(const cShowVehicleCapUICallback *);
            cShowVehicleCapUICallback();
            virtual void OnModalWindowStart(EA::UTFWin::IWindow *);
            virtual void OnModalWindowEnd(EA::UTFWin::IWindow *, unsigned int);
            virtual ~cShowVehicleCapUICallback();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cShowVehicleCapUICallback) == 0x8, "SP::cShowVehicleCapUICallback size mismatch vs pre-release PDB");
    }
}
