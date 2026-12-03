#pragma once
#include "EA/Sockets/ShutdownMode.h"
#include "EA/Sockets/ConnectStatus.h"
#include "EA/COM/InterfaceId.h"
namespace EA { namespace Sockets { class Address; }}
namespace EA { namespace Sockets { class ISocket; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x1087f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Sockets {
        class IStreamSocket : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::Sockets::ISocket * AsISocket() = 0;
            virtual void * AsInterface(EA::COM::InterfaceId) = 0;
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual bool8 Close() = 0;
            virtual bool8 Shutdown(EA::Sockets::ShutdownMode) = 0;
            virtual bool8 StartListen(int) = 0;
            virtual bool8 StopListen() = 0;
            virtual bool8 Connect(const EA::Sockets::Address *, bool8 *, unsigned int) = 0;
            virtual bool8 Connect(bool8 *, unsigned int) = 0;
            virtual EA::Sockets::ConnectStatus GetConnectStatus() = 0;
            virtual void SetConnectStatus(EA::Sockets::ConnectStatus) = 0;
            virtual bool8 IsConnectionAvailable(unsigned int) = 0;
            virtual bool8 Accept(unsigned int *, EA::Sockets::Address *, bool8 *) = 0;
            virtual bool8 Accept(EA::Sockets::IStreamSocket *, bool8 *) = 0;
            virtual bool8 DoAccepted(const unsigned int *, const EA::Sockets::Address *, EA::Sockets::ConnectStatus, int, int, int) = 0;
            virtual int Read(void *, int, int) = 0;
            virtual int Write(const void *, int, int) = 0;
            IStreamSocket(const EA::Sockets::IStreamSocket *);
            IStreamSocket();
            virtual ~IStreamSocket();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IStreamSocket) == 0x4, "EA::Sockets::IStreamSocket size mismatch vs pre-release PDB");
    }
}
