#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace ResourceMan { class Resource; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x27a7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class IAsyncRequest : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual bool8 IsComplete() = 0;
            virtual bool8 WaitForResource(EA::ResourceMan::Resource * *) = 0;
            IAsyncRequest(const EA::ResourceMan::IAsyncRequest *);
            IAsyncRequest();
            virtual ~IAsyncRequest();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IAsyncRequest) == 0x4, "EA::ResourceMan::IAsyncRequest size mismatch vs pre-release PDB");
    }
}
