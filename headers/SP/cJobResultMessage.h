#pragma once
#include "EA/Sockets/NameLookup.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPRequest_.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPResponse_.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPClient_.h"
#include "EA/COM/AutoRefCount_EA__Sockets__IStreamSocket_.h"
#include "EA/Thread/Thread.h"
#include "EA/Internet/HTTPClient.h"
namespace EA { namespace Internet { class HTTPResponse; }}
#include "EA/Messaging/IMessageRC.h"
#include "EA/AutoRefCount_EA__Internet__HTTPResponse_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e157, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cJobResultMessage : public EA::Messaging::IMessageRC, public EA::RefCountVTemplate_int_
    {
    public:
        cJobResultMessage(const SP::cJobResultMessage *);
        cJobResultMessage(unsigned int, EA::Internet::HTTPClient::JobResult, EA::Internet::HTTPResponse *);
        unsigned int mnJobId;  // 0xc
        EA::Internet::HTTPClient::JobResult mnJobResult;  // 0x10
        EA::AutoRefCount_EA__Internet__HTTPResponse_ mpIncomingMessage;  // 0x14
        virtual int AddRef();
        virtual int Release();
        virtual ~cJobResultMessage();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cJobResultMessage) == 0x18, "SP::cJobResultMessage size mismatch vs pre-release PDB");
}
