#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3c8b7, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace DOM {
            class Element;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace DOM {
            class Event
            {
            public:
                EA::XHTML::DOM::Element * mSource;  // 0x0
                unsigned int mType;  // 0x4
            };

            static_assert(sizeof(Event) == 0x8, "EA::XHTML::DOM::Event size mismatch vs pre-release PDB");
        }
    }
}
