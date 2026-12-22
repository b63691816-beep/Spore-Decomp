#pragma once
namespace EA { namespace UTFWin { class IWindowMgr; }}
// Generated from App1.pdb TPI stream - type_index=0x55ac5, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class IUnknown32;
    }
}

namespace EA {
    namespace UTFWin {
        namespace ManagerInternal {
            class APCMessageData
            {
            public:
                void (__near_c *mpFunction)(EA::COM::IUnknown32 *, EA::UTFWin::IWindowMgr *);  // 0x0
                EA::COM::IUnknown32 * mpData;  // 0x4
            };

            static_assert(sizeof(APCMessageData) == 0x8, "EA::UTFWin::ManagerInternal::APCMessageData size mismatch vs pre-release PDB");
        }
    }
}
