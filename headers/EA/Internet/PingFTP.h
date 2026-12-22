#pragma once
namespace EA { namespace Sockets { class Address; }}
// Generated from App1.pdb TPI stream - type_index=0x5508f, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class PingFTP
        {
        public:
            unsigned int Ping(const EA::Sockets::Address *, unsigned int);
            unsigned int Ping(const char *, unsigned short, unsigned int);
        };

        static_assert(sizeof(PingFTP) == 0x1, "EA::Internet::PingFTP size mismatch vs pre-release PDB");
    }
}
