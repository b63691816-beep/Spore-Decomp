#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace SSL { class SSLManager; }}
namespace EA { namespace Sockets { class ISocket; }}
namespace EA { namespace Sockets { class IStreamSocket; }}
// Generated from App1.pdb TPI stream - type_index=0x5510b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace SSL {
        class IStreamSSLSocket
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::Sockets::ISocket * AsISocket() = 0;
            virtual EA::Sockets::IStreamSocket * AsIStreamSocket() = 0;
            virtual void * AsInterface(EA::COM::InterfaceId) = 0;
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual bool8 GetSSLEnabled() = 0;
            virtual void SetSSLEnabled(bool8) = 0;
            virtual void * GetContext() = 0;
            virtual bool8 SetContext(void *) = 0;
            virtual const char * GetPeerDNSName() = 0;
            virtual void SetPeerDNSName(const char *) = 0;
            virtual EA::SSL::SSLManager * GetSSLManager() = 0;
            virtual bool8 SetSSLManager(EA::SSL::SSLManager *) = 0;
            IStreamSSLSocket(const EA::SSL::IStreamSSLSocket *);
            IStreamSSLSocket();
        };

        static_assert(sizeof(IStreamSSLSocket) == 0x4, "EA::SSL::IStreamSSLSocket size mismatch vs pre-release PDB");
    }
}
