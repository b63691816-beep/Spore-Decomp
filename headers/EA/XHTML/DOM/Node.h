#pragma once
#include "EA/XHTML/DOM/NodeType.h"
#include "eastl/intrusive_list_node.h"
// Generated from App1.pdb TPI stream - type_index=0x3c983, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace DOM {
            class Document;
        }
    }
}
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
            enum NodeType;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace DOM {
            class Node : public eastl::intrusive_list_node
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                void Dispose();
                virtual void ParsingComplete();
                EA::XHTML::DOM::Element * Parent();
                EA::XHTML::DOM::NodeType Type();
                EA::XHTML::DOM::Element * AsElement();
                EA::XHTML::DOM::Document * Document();
            protected:
                Node(const EA::XHTML::DOM::Node *);
                Node(EA::XHTML::DOM::Document *, EA::XHTML::DOM::NodeType);
                virtual ~Node();
                const EA::XHTML::DOM::NodeType mnType;  // 0xc
                EA::XHTML::DOM::Document * mpDocument;  // 0x10
                EA::XHTML::DOM::Element * mpParent;  // 0x14
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Node) == 0x18, "EA::XHTML::DOM::Node size mismatch vs pre-release PDB");
        }
    }
}
