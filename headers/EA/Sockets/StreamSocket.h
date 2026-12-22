#pragma once
#include "EA/Sockets/ShutdownMode.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Sockets/ConnectStatus.h"
namespace EA { namespace Sockets { class Address; }}
namespace EA { namespace Sockets { class ISocket; }}
namespace EA { namespace Sockets { class IStreamSocket; }}
#include "EA/Sockets/IStreamSocket.h"
#include "EA/Sockets/Socket.h"
// Generated from App1.pdb TPI stream - type_index=0x2d767, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Sockets {
        enum ConnectStatus;
    }
}

namespace EA {
    namespace Sockets {
        class StreamSocket : public EA::Sockets::Socket, public EA::Sockets::IStreamSocket
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            StreamSocket(const EA::Sockets::StreamSocket *);
            StreamSocket(const EA::Sockets::Address *, int, int, int);
            StreamSocket(const unsigned int *);
            StreamSocket();
            virtual EA::Sockets::ISocket * AsISocket();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            virtual bool8 Close();
            virtual bool8 Shutdown(EA::Sockets::ShutdownMode);
            virtual bool8 StartListen(int);
            virtual bool8 StopListen();
            virtual bool8 Connect(const EA::Sockets::Address *, bool8 *, unsigned int);
            virtual bool8 Connect(bool8 *, unsigned int);
            virtual EA::Sockets::ConnectStatus GetConnectStatus();
            virtual void SetConnectStatus(EA::Sockets::ConnectStatus);
            virtual bool8 IsConnectionAvailable(unsigned int);
            virtual bool8 Accept(unsigned int *, EA::Sockets::Address *, bool8 *);
            virtual bool8 Accept(EA::Sockets::IStreamSocket *, bool8 *);
            virtual bool8 DoAccepted(const unsigned int *, const EA::Sockets::Address *, EA::Sockets::ConnectStatus, int, int, int);
            virtual int Read(void *, int, int);
            virtual int Write(const void *, int, int);
        protected:
            EA::Sockets::ConnectStatus mConnectStatus;  // 0x84
        public:
            virtual ~StreamSocket();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(StreamSocket) == 0x88, "EA::Sockets::StreamSocket size mismatch vs pre-release PDB");
    }
}
