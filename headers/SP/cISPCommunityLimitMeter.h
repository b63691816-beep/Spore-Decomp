#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
// Generated from App1.pdb TPI stream - type_index=0x273c0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cISPCommunityLimitMeter
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        enum __unnamed {
            kLimitMeterRootWin = 87308752,
        };
        virtual bool8 Init(EA::UTFWin::IWindow *) = 0;
        virtual void Shutdown() = 0;
        virtual void Update() = 0;
        cISPCommunityLimitMeter(const SP::cISPCommunityLimitMeter *);
        cISPCommunityLimitMeter();
    };

    static_assert(sizeof(cISPCommunityLimitMeter) == 0x4, "SP::cISPCommunityLimitMeter size mismatch vs pre-release PDB");
}
