#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x1ccd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinTools {
        class ISerAutoUpdate : public EA::COM::IUnknown32
        {
        public:
        class IListener
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                virtual void ResourceChanged() = 0;
                virtual ~IListener();
                IListener(const EA::UTFWinTools::ISerAutoUpdate::IListener *);
                IListener();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual void Subscribe(const EA::ResourceMan::Key *, EA::UTFWinTools::ISerAutoUpdate::IListener *) = 0;
            virtual void Unsubscribe(const EA::ResourceMan::Key *, EA::UTFWinTools::ISerAutoUpdate::IListener *) = 0;
            ISerAutoUpdate(const EA::UTFWinTools::ISerAutoUpdate *);
            ISerAutoUpdate();
            virtual ~ISerAutoUpdate();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ISerAutoUpdate) == 0x4, "EA::UTFWinTools::ISerAutoUpdate size mismatch vs pre-release PDB");
    }
}
