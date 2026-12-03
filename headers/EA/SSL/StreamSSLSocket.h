#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Sockets/ShutdownMode.h"
namespace EA { namespace Sockets { class Address; }}
namespace EA { namespace Sockets { class ISocket; }}
namespace EA { namespace Sockets { class IStreamSocket; }}
namespace eastl { class fixed_string_char_32_1_; }
#include "EA/SSL/IStreamSSLSocket.h"
#include "EA/Sockets/StreamSocket.h"
#include "eastl/fixed_string_char_32_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x5547d, size=0xd8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace SSL {
        class SSLManager;
    }
}
namespace EA {
    namespace Sockets {
        enum ShutdownMode;
    }
}

namespace EA {
    namespace SSL {
        class StreamSSLSocket : public EA::Sockets::StreamSocket, public EA::SSL::IStreamSSLSocket
        {
        public:
        enum SSLCloseType {
                kSSLCloseTypeNone = 0,
                kSSLCloseTypeNormal = 1,
                kSSLCloseTypeShutdown = 2,
            };
            StreamSSLSocket(const EA::SSL::StreamSSLSocket *);
            StreamSSLSocket();
            virtual ~StreamSSLSocket();
            virtual bool8 Create();
            virtual bool8 Shutdown(EA::Sockets::ShutdownMode);
            virtual bool8 Close();
            virtual bool8 Connect(bool8 *, unsigned int);
            virtual bool8 Accept(unsigned int *, EA::Sockets::Address *, bool8 *);
            virtual int Read(void *, int, int);
            virtual int Write(const void *, int, int);
            virtual EA::Sockets::ISocket * AsISocket();
            virtual EA::Sockets::IStreamSocket * AsIStreamSocket();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            virtual bool8 GetSSLEnabled();
            virtual void SetSSLEnabled(bool8);
            virtual void * GetContext();
            virtual bool8 SetContext(void *);
            virtual const char * GetPeerDNSName();
            virtual void SetPeerDNSName(const char *);
            virtual EA::SSL::SSLManager * GetSSLManager();
            virtual bool8 SetSSLManager(EA::SSL::SSLManager *);
        protected:
            void FinalRelease();
            bool8 GetSessionName(eastl::fixed_string_char_32_1_ *);
            bool8 SaveClientSession();
            bool8 RestoreClientSession();
            bool8 mbSSLEnabled;  // 0x8c
            bool8 mbSSLEnabledForCurrentConnection;  // 0x8d
            void * mpSessionContext;  // 0x90
            void * mpTransportContext;  // 0x94
            EA::SSL::StreamSSLSocket::SSLCloseType mSSLCloseType;  // 0x98
            EA::SSL::SSLManager * mpSSLManager;  // 0x9c
            eastl::fixed_string_char_32_1_ msPeerDNSName;  // 0xa0
            EA::Sockets::ShutdownMode mShutdownState;  // 0xd4
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(StreamSSLSocket) == 0xd8, "EA::SSL::StreamSSLSocket size mismatch vs pre-release PDB");
    }
}
