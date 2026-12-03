#pragma once
namespace EA { namespace Sockets { class Address; }}
// Generated from App1.pdb TPI stream - type_index=0x55096, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Sockets {
        class PingHTTP
        {
        public:
            unsigned int Ping(const EA::Sockets::Address *, unsigned int);
            unsigned int Ping(const char *, unsigned short, unsigned int);
        };

        static_assert(sizeof(PingHTTP) == 0x1, "EA::Sockets::PingHTTP size mismatch vs pre-release PDB");
    }
}
