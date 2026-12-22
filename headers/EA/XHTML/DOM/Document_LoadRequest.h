#pragma once
// Extracted from EA::XHTML::DOM::Document::LoadRequest (nested class)
// to break a circular include: eastl::intrusive_list needs it BEFORE
// Document.h finishes parsing (it's #included from inside Document.h
// itself). See EA/XHTML/DOM/Document.h for the
// `using LoadRequest = ...;` alias that keeps the nested-name spelling
// working for existing code.
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
#include "EA/XHTML/DOM/ResourceType.h"
#include "eastl/intrusive_list_node.h"

namespace EA {
    namespace XHTML {
        namespace DOM {
            class Document_LoadRequest : public eastl::intrusive_list_node
            {
            public:
                EA::XHTML::DOM::ResourceType mResourceType;  // 0x8
                bool8 mbRequired;  // 0xc
                unsigned int mResourceIndex;  // 0x10
                unsigned int mJobId;  // 0x14
                Document_LoadRequest();
                ~Document_LoadRequest();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
        }
    }
}
