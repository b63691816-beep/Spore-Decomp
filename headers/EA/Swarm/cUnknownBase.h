#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/IUnknown32.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1842, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cUnknownBase : public EA::COM::IUnknown32, public EA::RefCountTemplate_int_
        {
        public:
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            cUnknownBase(const EA::Swarm::cUnknownBase *);
            cUnknownBase();
            virtual ~cUnknownBase();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cUnknownBase) == 0xc, "EA::Swarm::cUnknownBase size mismatch vs pre-release PDB");
    }
}
