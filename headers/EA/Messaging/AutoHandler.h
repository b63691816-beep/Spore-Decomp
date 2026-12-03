#pragma once
namespace EA { namespace Messaging { class IHandlerRC; }}
// Generated from App1.pdb TPI stream - type_index=0x1c16, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class IHandler;
    }
}
namespace EA {
    namespace Messaging {
        class Server;
    }
}

namespace EA {
    namespace Messaging {
        class AutoHandler
        {
        public:
            AutoHandler();
            ~AutoHandler();
            void AddHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, const unsigned int *, unsigned int);
            void AddHandlerRC(EA::Messaging::Server *, EA::Messaging::IHandlerRC *, const unsigned int *, unsigned int);
            bool8 RemoveHandler();
        protected:
            EA::Messaging::Server * mpServer;  // 0x0
            EA::Messaging::IHandler * mpHandler;  // 0x4
            const unsigned int * mpIdArray;  // 0x8
            unsigned int mnIdArrayCount;  // 0xc
            int mnPriority;  // 0x10
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoHandler) == 0x14, "EA::Messaging::AutoHandler size mismatch vs pre-release PDB");
    }
}
