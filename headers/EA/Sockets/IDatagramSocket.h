#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace Sockets { class Address; }}
namespace EA { namespace Sockets { class ISocket; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x2d747, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Sockets {
        class IDatagramSocket : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::Sockets::ISocket * AsISocket() = 0;
            virtual void * AsInterface(EA::COM::InterfaceId) = 0;
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual int Read(void *, int, const EA::Sockets::Address *, int) = 0;
            virtual int Write(const void *, int, int) = 0;
            virtual int Write(const void *, int, const EA::Sockets::Address *, int) = 0;
            IDatagramSocket(const EA::Sockets::IDatagramSocket *);
            IDatagramSocket();
            virtual ~IDatagramSocket();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IDatagramSocket) == 0x4, "EA::Sockets::IDatagramSocket size mismatch vs pre-release PDB");
    }
}
