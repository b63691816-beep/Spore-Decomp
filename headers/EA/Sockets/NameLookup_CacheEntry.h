#pragma once
// Extracted nested type (Fix #41): EA::Sockets::NameLookup::CacheEntry

namespace EA {
namespace Sockets {

class NameLookup_CacheEntry
    {
    public:
        unsigned int mnAddress;  // 0x0
        unsigned int mnExpirationTime;  // 0x4
    };

}
}
