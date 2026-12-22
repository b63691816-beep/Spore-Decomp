#pragma once
namespace EA { namespace XHTML { namespace DOM { class Element; } } }
// Extracted from EA::XHTML::Layout::PickingContext::IndexTranslation (nested class) to break circular include.
// EA/XHTML/Layout/PickingContext.h includes an eastl container of this type before PickingContext is fully parsed.
// The `using IndexTranslation = EA::XHTML::Layout::PickingContext_IndexTranslation;` alias in EA/XHTML/Layout/PickingContext.h preserves the original nested-name spelling.
namespace EA { namespace XHTML { namespace Layout {
    class PickingContext_IndexTranslation
            {
            public:
                const EA::XHTML::DOM::Element * mpElement;  // 0x0
                unsigned int mSelectionIndex;  // 0x4
                unsigned int mCharIndex;  // 0x8
            };
} } }
