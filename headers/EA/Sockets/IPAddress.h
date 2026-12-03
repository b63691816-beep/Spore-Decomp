#pragma once
namespace EA { namespace Sockets { class Address; }}
#include "EA/Sockets/Address.h"
// Generated from App1.pdb TPI stream - type_index=0x10359, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Sockets {
        class IPAddress : public EA::Sockets::Address
        {
        public:
        enum DefaultAddress {
                kDefaultAddressAnyPort = 0,
                kDefaultAddressAnyAddress = 0,
            };
        enum Class {
                kClassUnknown = 0,
                kClassA = 1,
                kClassB = 2,
                kClassC = 3,
                kClassD = 4,
                kClassE = 5,
            };
            static const unsigned int kAddressAny;  // static const/member (value not captured)
            static const unsigned int kAddressBroadcast;  // static const/member (value not captured)
            static const unsigned int kAddressLoopback;  // static const/member (value not captured)
            static const unsigned int kAddressInvalid;  // static const/member (value not captured)
            static const unsigned int kStringAddressCapacity;  // static const/member (value not captured)
            IPAddress(const EA::Sockets::IPAddress *);
            IPAddress(const EA::Sockets::Address *);
            IPAddress(const sockaddr *);
            IPAddress(const char *, unsigned short);
            IPAddress(unsigned int, unsigned short);
            EA::Sockets::IPAddress * operator=(const EA::Sockets::Address *);
            EA::Sockets::IPAddress * operator=(const sockaddr *);
            sockaddr * AsSockaddr();
            sockaddr_in * AsSockaddr_in();
            EA::Sockets::IPAddress::Class GetClass(unsigned int);
            EA::Sockets::IPAddress::Class GetClass();
            unsigned int GetNetwork();
            unsigned int GetNode();
            unsigned int GetAddress();
            void SetAddress(const EA::Sockets::Address *);
            void SetAddress(const sockaddr *);
            void SetAddress(const char *);
            void SetAddress(unsigned int);
            unsigned short GetPort();
            void SetPort(unsigned short);
            static unsigned int LookupName(const char *, unsigned int);
            static bool8 GetCurrentMachineName(char *, unsigned int);
            static bool8 GetCurrentMachineAddress(EA::Sockets::IPAddress *, unsigned int);
            static unsigned int ConvertNumericAddressToNumber(const char *);
            static unsigned int ConvertAddressToNumericString(unsigned int, char *, bool8);
            static bool8 IsAddressNumeric(const char *);
            static unsigned int ConvertToLocalOrder(unsigned int);
            static unsigned short ConvertToLocalOrder(unsigned short);
            static unsigned int ConvertToNetworkOrder(unsigned int);
            static unsigned short ConvertToNetworkOrder(unsigned short);
            void __dflt_ctor_closure();
        };

        static_assert(sizeof(IPAddress) == 0x1c, "EA::Sockets::IPAddress size mismatch vs pre-release PDB");
    }
}
