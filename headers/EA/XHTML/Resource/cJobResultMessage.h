#pragma once
#include "EA/Sockets/NameLookup.h"
#include "EA/Internet/HTTPClient.h"
#include "EA/Messaging/IMessageRC.h"
#include "EA/AutoRefCount_EA__Internet__HTTPRequest_.h"
#include "EA/AutoRefCount_EA__Internet__HTTPResponse_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x535f2, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Resource {
            class cJobResultMessage : public EA::Messaging::IMessageRC, public EA::RefCountVTemplate_int_
            {
            public:
                cJobResultMessage(const EA::XHTML::Resource::cJobResultMessage *);
                cJobResultMessage(unsigned int);
                cJobResultMessage();
                unsigned int mnRequestId;  // 0xc
                EA::Internet::HTTPClient::JobResult mnJobResult;  // 0x10
                EA::AutoRefCount_EA__Internet__HTTPRequest_ mpHTTPRequest;  // 0x14
                EA::AutoRefCount_EA__Internet__HTTPResponse_ mpHTTPResponse;  // 0x18
                bool8 mbAuthAttempt;  // 0x1c
                virtual int AddRef();
                virtual int Release();
                virtual ~cJobResultMessage();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(cJobResultMessage) == 0x20, "EA::XHTML::Resource::cJobResultMessage size mismatch vs pre-release PDB");
        }
    }
}
