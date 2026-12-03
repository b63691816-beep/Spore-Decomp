#pragma once
#include "EA/Sockets/IOType.h"
#include "EA/Sockets/ShutdownMode.h"
#include "EA/Sockets/SocketType.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Sockets/Address.h"
#include "EA/Sockets/Error.h"
#include "EA/Sockets/ISocket.h"
#include "EA/COM/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x2d71f, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Sockets {
        class Address;
    }
}
namespace EA {
    namespace Sockets {
        class Error;
    }
}

namespace EA {
    namespace Sockets {
        class Socket : public EA::COM::RefCountTemplate_EA__Thread__AtomicInt_int___, public EA::Sockets::ISocket
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            Socket(const EA::Sockets::Socket *);
            Socket(const EA::Sockets::Address *, int, int, int);
            Socket(const unsigned int *);
            Socket();
            virtual ~Socket();
            operator __w64 unsigned int();
            virtual void * GetUserData();
            virtual void SetUserData(void *);
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            virtual unsigned int GetSocketId();
            virtual void SetSocketId(const unsigned int *);
            virtual bool8 IsCreated();
            virtual bool8 Create();
            virtual bool8 Bind();
            virtual bool8 Bind(const EA::Sockets::Address *);
            virtual bool8 Shutdown(EA::Sockets::ShutdownMode);
            virtual bool8 Close();
            virtual bool8 SetStyle(int, int, int);
            virtual bool8 SetSaveSocketOnDelete(bool8);
            virtual bool8 GetAddress(EA::Sockets::Address *);
            virtual bool8 GetAddress(EA::Sockets::Address *, unsigned int *);
            virtual bool8 SetAddress(const EA::Sockets::Address *);
            virtual bool8 GetPeerAddress(EA::Sockets::Address *);
            virtual bool8 GetPeerAddress(EA::Sockets::Address *, unsigned int *);
            virtual bool8 SetPeerAddress(const EA::Sockets::Address *);
            virtual EA::Sockets::SocketType GetSocketType();
            virtual EA::Sockets::Error * GetLastError();
            virtual int GetWaitingDataSize(unsigned int);
            virtual bool8 IsWaitingDataAvailable(unsigned int);
            virtual bool8 IsWritable(unsigned int);
            virtual int IsReadableAndOrWritable(EA::Sockets::IOType, unsigned int);
            virtual bool8 GetBroadcastOption(bool8 *);
            virtual bool8 SetBroadcastOption(bool8);
            virtual bool8 GetDebugOption(bool8 *);
            virtual bool8 SetDebugOption(bool8);
            virtual bool8 GetLingerOption(bool8 *, unsigned int *);
            virtual bool8 SetLingerOption(bool8, unsigned int);
            virtual bool8 GetNonBlockingOption(bool8 *);
            virtual bool8 SetNonBlockingOption(bool8);
            virtual bool8 GetRouteOption(bool8 *);
            virtual bool8 SetRouteOption(bool8);
            virtual bool8 GetKeepAliveOption(bool8 *);
            virtual bool8 SetKeepAliveOption(bool8);
            virtual bool8 GetReceiveBufferOption(unsigned int *);
            virtual bool8 SetReceiveBufferOption(unsigned int);
            virtual bool8 GetSendBufferOption(unsigned int *);
            virtual bool8 SetSendBufferOption(unsigned int);
            virtual bool8 GetReuseAddressOption(bool8 *);
            virtual bool8 SetReuseAddressOption(bool8);
            virtual bool8 GetSendDelayOption(bool8 *);
            virtual bool8 SetSendDelayOption(bool8);
            virtual bool8 GetSendTimeout(unsigned int *);
            virtual bool8 SetSendTimeout(unsigned int);
            virtual bool8 GetReceiveTimeout(unsigned int *);
            virtual bool8 SetReceiveTimeout(unsigned int);
            virtual bool8 GetOOBOption(bool8 *);
            virtual bool8 SetOOBOption(bool8);
        protected:
            virtual void DoError(int, const char *);
            unsigned int mSocketId;  // 0xc
            EA::Sockets::Address mAddress;  // 0x10
            EA::Sockets::Address mPeerAddress;  // 0x2c
            int mnAddressFamily;  // 0x48
            int mnType;  // 0x4c
            int mnProtocol;  // 0x50
            EA::Sockets::Error mLastError;  // 0x54
            void * mpUserData;  // 0x78
            bool8 mbInitialized;  // 0x7c
            bool8 mbBound;  // 0x7d
            bool8 mbSaveSocket;  // 0x7e
            bool8 mbNonBlocking;  // 0x7f
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Socket) == 0x80, "EA::Sockets::Socket size mismatch vs pre-release PDB");
    }
}
