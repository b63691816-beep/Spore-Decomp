#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace XHTML { namespace DOM { class Event; }}}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x3c958, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace DOM {
            class EventListener : public EA::COM::IUnknown32
            {
            public:
                static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
                virtual void OnDOMEvent(EA::XHTML::DOM::Event *) = 0;
                EventListener(const EA::XHTML::DOM::EventListener *);
                EventListener();
                virtual ~EventListener();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(EventListener) == 0x4, "EA::XHTML::DOM::EventListener size mismatch vs pre-release PDB");
        }
    }
}
