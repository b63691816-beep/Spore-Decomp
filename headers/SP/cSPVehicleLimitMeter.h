#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cCity; }
#include "SP/cISPCommunityLimitMeter.h"
#include "EA/AutoRefCount_SP__cCity_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
// Generated from App1.pdb TPI stream - type_index=0x273b6, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPVehicleLimitMeter : public SP::cISPCommunityLimitMeter
    {
    public:
        cSPVehicleLimitMeter(const SP::cSPVehicleLimitMeter *);
        cSPVehicleLimitMeter(SP::cCity *);
        virtual ~cSPVehicleLimitMeter();
        virtual bool8 Init(EA::UTFWin::IWindow *);
        virtual void Shutdown();
        virtual void Update();
    private:
        EA::AutoRefCount_cSPUILayout_ mpLayout;  // 0x4
        EA::AutoRefCount_SP__cCity_ mpCity;  // 0x8
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPVehicleLimitMeter) == 0xc, "SP::cSPVehicleLimitMeter size mismatch vs pre-release PDB");
}
