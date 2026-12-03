#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1032a, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Sockets {
        class Address
        {
        public:
            Address(unsigned short, const char *, unsigned int);
            Address(const EA::Sockets::Address *);
            Address(const sockaddr *);
            Address();
            EA::Sockets::Address * operator=(const sockaddr *);
            unsigned short GetFamily();
            void SetFamily(unsigned short);
            void SetAddress(unsigned short, const char *, unsigned int);
            void SetAddress(const EA::Sockets::Address *);
            void SetAddress(const sockaddr *);
            unsigned short sa_family;  // 0x0
            char sa_data[26];  // 0x2
        };

        static_assert(sizeof(Address) == 0x1c, "EA::Sockets::Address size mismatch vs pre-release PDB");
    }
}
