#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace Sockets { class Address; }}
namespace EA { namespace Sockets { class ISocket; }}
#include "EA/Sockets/IDatagramSocket.h"
#include "EA/Sockets/Socket.h"
// Generated from App1.pdb TPI stream - type_index=0x2d736, size=0x84
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Sockets {
        class DatagramSocket : public EA::Sockets::Socket, public EA::Sockets::IDatagramSocket
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            DatagramSocket(const EA::Sockets::DatagramSocket *);
            DatagramSocket(EA::Sockets::Address *, int, int, int);
            DatagramSocket(const unsigned int *);
            DatagramSocket();
            virtual EA::Sockets::ISocket * AsISocket();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            virtual int Read(void *, int, const EA::Sockets::Address *, int);
            virtual int Write(const void *, int, int);
            virtual int Write(const void *, int, const EA::Sockets::Address *, int);
            virtual ~DatagramSocket();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(DatagramSocket) == 0x84, "EA::Sockets::DatagramSocket size mismatch vs pre-release PDB");
    }
}
