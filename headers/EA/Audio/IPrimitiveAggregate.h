#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace Audio { class IPrimitive; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x5a619, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class IPrimitiveAggregate : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual bool8 AddPrimitive(EA::Audio::IPrimitive *) = 0;
            virtual bool8 RemovePrimitive(EA::Audio::IPrimitive *) = 0;
            virtual unsigned int Count() = 0;
            IPrimitiveAggregate(const EA::Audio::IPrimitiveAggregate *);
            IPrimitiveAggregate();
            virtual ~IPrimitiveAggregate();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IPrimitiveAggregate) == 0x4, "EA::Audio::IPrimitiveAggregate size mismatch vs pre-release PDB");
    }
}
