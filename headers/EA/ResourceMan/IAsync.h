#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace ResourceMan { class IAsyncRequest; }}
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x2644, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class IAsync : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual bool8 GetRequest(const EA::ResourceMan::Key *, EA::ResourceMan::IAsyncRequest * *) = 0;
            IAsync(const EA::ResourceMan::IAsync *);
            IAsync();
            virtual ~IAsync();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IAsync) == 0x4, "EA::ResourceMan::IAsync size mismatch vs pre-release PDB");
    }
}
