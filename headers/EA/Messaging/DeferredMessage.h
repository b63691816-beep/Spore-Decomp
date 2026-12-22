#pragma once
namespace EA { namespace Messaging { class IHandlerRC; }}
namespace EA { namespace Messaging { class IMessageRC; }}
namespace EA { namespace Messaging { class Server; }}
// Generated from App1.pdb TPI stream - type_index=0x28384, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class DeferredMessage
        {
        public:
            bool8 MessagePost(unsigned int, unsigned int, EA::Messaging::IMessageRC *, EA::Messaging::IHandlerRC *, EA::Messaging::Server *);
        };

        static_assert(sizeof(DeferredMessage) == 0x1, "EA::Messaging::DeferredMessage size mismatch vs pre-release PDB");
    }
}
