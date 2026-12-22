#pragma once
#include "EA/XHTML/Layout/ItemType.h"
#include "EA/XHTML/Layout/Placement.h"
#include "EA/XHTML/Style/DisplayType.h"
#include "EA/XHTML/Style/ParagraphStyle.h"
#include "EA/XHTML/Style/Position.h"
namespace EA { class RectT_float_; }
namespace EA { namespace XHTML { namespace Layout { class Page; }}}
namespace EA { namespace XHTML { namespace Layout { class PickResult; }}}
namespace EA { namespace XHTML { namespace Layout { class PickingContext; }}}
namespace EA { namespace XHTML { namespace Layout { class RenderingContext; }}}
namespace EA { namespace XHTML { namespace Layout { class SizingContext; }}}
namespace EA { namespace XHTML { namespace Layout { class StackingContext; }}}
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
namespace eastl { class intrusive_list_EA__XHTML__Layout__Item_; }
#include "EA/XHTML/Layout/Item.h"
#include "EA/RectT_float_.h"
#include "eastl/intrusive_list_EA__XHTML__Layout__Item_.h"
// Generated from App1.pdb TPI stream - type_index=0x52c19, size=0x50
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
        namespace Layout {
            class Background;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Layout {
            class Border;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Layout {
            enum Placement;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Style {
            enum DisplayType;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Style {
            class ParagraphStyle;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Style {
            enum Position;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Style {
            class Rule;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Layout {
            class ContainerItem : public EA::XHTML::Layout::Item
            {
            public:
                ContainerItem(const EA::XHTML::Layout::ContainerItem *);
                ContainerItem(EA::XHTML::Layout::Page *, const EA::XHTML::DOM::Element *, EA::XHTML::Layout::ItemType);
                eastl::intrusive_list_EA__XHTML__Layout__Item_ * Children();
                const eastl::intrusive_list_EA__XHTML__Layout__Item_ * Children() const;
                const EA::XHTML::DOM::Element * GetElement();
                virtual void MeasureContent(EA::XHTML::Layout::SizingContext *, EA::XHTML::Style::StyleState *);
                virtual void PlaceContent(EA::XHTML::Layout::StackingContext *, EA::XHTML::Style::StyleState *);
                virtual void PlaceControlsContent(const EA::RectT_float_ *);
                virtual void DrawContent(EA::XHTML::Layout::RenderingContext *);
                virtual bool8 PickContent(EA::XHTML::Layout::PickingContext *, EA::XHTML::Layout::PickResult *);
                virtual EA::XHTML::Layout::Placement GetPlacement();
                unsigned int FgColor();
                unsigned int BgColor();
            protected:
                void SetStyle(EA::XHTML::Layout::SizingContext *, EA::XHTML::Style::StyleState *);
                void SetStyle(EA::XHTML::Layout::StackingContext *, EA::XHTML::Style::StyleState *);
                eastl::intrusive_list_EA__XHTML__Layout__Item_ mChildItems;  // 0x18
                const EA::XHTML::DOM::Element * mpElement;  // 0x20
                EA::XHTML::Style::Rule * * mStyleRules;  // 0x24
                unsigned int mnRuleCount;  // 0x28
                EA::XHTML::Style::DisplayType mDisplay;  // 0x2c
                EA::XHTML::Style::Position mPosition;  // 0x30
                EA::XHTML::Layout::Placement mPlacement;  // 0x34
                unsigned int mFgColor;  // 0x38
                unsigned int mBgColor;  // 0x3c
                EA::XHTML::Layout::Border * mpBorder;  // 0x40
                EA::XHTML::Layout::Background * mpBackground;  // 0x44
                EA::XHTML::Style::ParagraphStyle mParaStyle;  // 0x48
            public:
                virtual ~ContainerItem();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ContainerItem) == 0x50, "EA::XHTML::Layout::ContainerItem size mismatch vs pre-release PDB");
        }
    }
}
