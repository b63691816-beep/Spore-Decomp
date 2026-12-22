#pragma once
// Extracted nested type (Fix #41): SP::cPollinator::cActiveTransaction
namespace SP { namespace Pollen { class cITransaction; }}
namespace EA { namespace Internet { class HTTPRequest; }}
#include "EA/AutoRefCount_SP__Pollen__cITransaction_.h"
#include "EA/AutoRefCount_EA__Internet__HTTPRequest_.h"

namespace SP {

class cPollinator_cActiveTransaction
    {
    public:
        cPollinator_cActiveTransaction(const SP::cPollinator_cActiveTransaction *);
        cPollinator_cActiveTransaction(SP::Pollen::cITransaction *, EA::Internet::HTTPRequest *);
        EA::AutoRefCount_SP__Pollen__cITransaction_ mpTransaction;  // 0x0
        EA::AutoRefCount_EA__Internet__HTTPRequest_ mpRequest;  // 0x4
        unsigned short mRetries;  // 0x8
        ~cPollinator_cActiveTransaction();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

}
