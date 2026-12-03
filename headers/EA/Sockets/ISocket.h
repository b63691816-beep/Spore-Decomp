#pragma once
#include "EA/Sockets/SocketType.h"
#include "EA/Sockets/ShutdownMode.h"
#include "EA/Sockets/IOType.h"
#include "EA/COM/InterfaceId.h"
namespace EA { namespace Sockets { class Address; }}
namespace EA { namespace Sockets { class Error; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x10856, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Sockets {
        class ISocket : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual void * AsInterface(EA::COM::InterfaceId) = 0;
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual void * GetUserData() = 0;
            virtual void SetUserData(void *) = 0;
            virtual unsigned int GetSocketId() = 0;
            virtual void SetSocketId(const unsigned int *) = 0;
            virtual bool8 IsCreated() = 0;
            virtual bool8 Create() = 0;
            virtual bool8 Bind() = 0;
            virtual bool8 Bind(const EA::Sockets::Address *) = 0;
            virtual bool8 Shutdown(EA::Sockets::ShutdownMode) = 0;
            virtual bool8 Close() = 0;
            virtual bool8 SetStyle(int, int, int) = 0;
            virtual bool8 SetSaveSocketOnDelete(bool8) = 0;
            virtual bool8 GetAddress(EA::Sockets::Address *) = 0;
            virtual bool8 GetAddress(EA::Sockets::Address *, unsigned int *) = 0;
            virtual bool8 SetAddress(const EA::Sockets::Address *) = 0;
            virtual bool8 GetPeerAddress(EA::Sockets::Address *) = 0;
            virtual bool8 GetPeerAddress(EA::Sockets::Address *, unsigned int *) = 0;
            virtual bool8 SetPeerAddress(const EA::Sockets::Address *) = 0;
            virtual EA::Sockets::SocketType GetSocketType() = 0;
            virtual EA::Sockets::Error * GetLastError() = 0;
            virtual int GetWaitingDataSize(unsigned int) = 0;
            virtual bool8 IsWaitingDataAvailable(unsigned int) = 0;
            virtual bool8 IsWritable(unsigned int) = 0;
            virtual int IsReadableAndOrWritable(EA::Sockets::IOType, unsigned int) = 0;
            virtual bool8 GetBroadcastOption(bool8 *) = 0;
            virtual bool8 SetBroadcastOption(bool8) = 0;
            virtual bool8 GetDebugOption(bool8 *) = 0;
            virtual bool8 SetDebugOption(bool8) = 0;
            virtual bool8 GetLingerOption(bool8 *, unsigned int *) = 0;
            virtual bool8 SetLingerOption(bool8, unsigned int) = 0;
            virtual bool8 GetNonBlockingOption(bool8 *) = 0;
            virtual bool8 SetNonBlockingOption(bool8) = 0;
            virtual bool8 GetRouteOption(bool8 *) = 0;
            virtual bool8 SetRouteOption(bool8) = 0;
            virtual bool8 GetKeepAliveOption(bool8 *) = 0;
            virtual bool8 SetKeepAliveOption(bool8) = 0;
            virtual bool8 GetReceiveBufferOption(unsigned int *) = 0;
            virtual bool8 SetReceiveBufferOption(unsigned int) = 0;
            virtual bool8 GetSendBufferOption(unsigned int *) = 0;
            virtual bool8 SetSendBufferOption(unsigned int) = 0;
            virtual bool8 GetReuseAddressOption(bool8 *) = 0;
            virtual bool8 SetReuseAddressOption(bool8) = 0;
            virtual bool8 GetSendDelayOption(bool8 *) = 0;
            virtual bool8 SetSendDelayOption(bool8) = 0;
            virtual bool8 GetSendTimeout(unsigned int *) = 0;
            virtual bool8 SetSendTimeout(unsigned int) = 0;
            virtual bool8 GetReceiveTimeout(unsigned int *) = 0;
            virtual bool8 SetReceiveTimeout(unsigned int) = 0;
            virtual bool8 GetOOBOption(bool8 *) = 0;
            virtual bool8 SetOOBOption(bool8) = 0;
            ISocket(const EA::Sockets::ISocket *);
            ISocket();
            virtual ~ISocket();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ISocket) == 0x4, "EA::Sockets::ISocket size mismatch vs pre-release PDB");
    }
}
