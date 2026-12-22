#pragma once
#include "EA/Sockets/_ADAPTER_STATUS.h"
#include "EA/Sockets/_NAME_BUFFER.h"
// Generated from App1.pdb TPI stream - type_index=0x5534b, size=0x258
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Sockets {
        class _ADAPTER_STATUS;
    }
}
namespace EA {
    namespace Sockets {
        class _NAME_BUFFER;
    }
}

namespace EA {
    namespace Sockets {
        namespace Internal {
            class AdapterInfo
            {
            public:
                EA::Sockets::_ADAPTER_STATUS mAdapterStatus;  // 0x0
                EA::Sockets::_NAME_BUFFER mName[30];  // 0x3c  (was [540] in PDB dump: dim was bytes, sizeof(EA::Sockets::_NAME_BUFFER)=18)
            };

            static_assert(sizeof(AdapterInfo) == 0x258, "EA::Sockets::Internal::AdapterInfo size mismatch vs pre-release PDB");
        }
    }
}
