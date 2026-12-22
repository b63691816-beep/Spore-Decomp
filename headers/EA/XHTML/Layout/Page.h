#pragma once
#include "EA/XHTML/DOM/LinkState.h"
#include "EA/Allocator/StackAllocator.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Drawing { class IDrawContext; }}
namespace EA { class Point2DT_float_; }
namespace EA { class Point2DT_int_; }
namespace EA { class RectT_float_; }
namespace EA { namespace Text { class TextStyle; }}
namespace EA { namespace XHTML { namespace DOM { class Document; }}}
namespace EA { namespace XHTML { namespace DOM { class Element; }}}
namespace EA { namespace XHTML { namespace Layout { class PickResult; }}}
namespace EA { namespace XHTML { namespace Resource { class JobInfo; }}}
namespace EA { namespace XHTML { namespace Style { class PropertyList; }}}
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
namespace EA { namespace XHTML { namespace Style { class Stylesheet; }}}
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/AutoRefCount_EA__XHTML__DOM__Document_.h"
#include "EA/AutoRefCount_EA__XHTML__Style__Stylesheet_.h"
#include "EA/Point2DT_float_.h"
#include "EA/Point2DT_int_.h"
#include "EA/RectT_float_.h"
#include "eastl/equal_to_EA__Text__TextStyle_.h"
#include "eastl/fixed_hash_set_EA__Text__TextStyle_64_64_1_EA__Text__TextStyleHash_eastl__equal_to_EA__Tex_ad8b636a.h"
#include "eastl/fixed_vector_EA__AutoRefCount_EA__COM__IUnknown32__127_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ca8b, size=0xa630
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class StackAllocator;
    }
}
namespace EA {
    namespace XHTML {
        namespace DOM {
            class Link;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace DOM {
            class Node;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Layout {
            class ImageRequester;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Layout {
            class Item;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Layout {
            class TextItem;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Resource {
            class IResourceProvider;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Layout {
            class Page
            {
            public:
                Page(const EA::XHTML::Layout::Page *);
                Page();
                ~Page();
                EA::Allocator::StackAllocator * GetAllocator();
                EA::XHTML::DOM::Document * GetDocument();
                void SetDocument(EA::XHTML::DOM::Document *);
                EA::XHTML::Style::Stylesheet * GetBuildInStyles();
                void SetBuiltInStyles(EA::XHTML::Style::Stylesheet *);
                const EA::Point2DT_int_ * GetPageSize();
                void SetViewportSize(float, float);
                void Layout();
                void Render(EA::Drawing::IDrawContext *, const EA::RectT_float_ *, const EA::RectT_float_ *);
                bool8 Pick(const EA::Point2DT_float_ *, EA::XHTML::Layout::PickResult *);
                EA::Text::TextStyle * GetTextStyle(EA::XHTML::Style::StyleState *);
                unsigned int AllocateResourceSlot();
                void SetResource(unsigned int, EA::COM::IUnknown32 *);
                EA::COM::IUnknown32 * GetResource(unsigned int);
                void LoadImage(EA::XHTML::Layout::ImageRequester *, const wchar_t *);
                void CancelLoads();
                EA::XHTML::DOM::Link * ActiveLink();
                void SetActiveLink(EA::XHTML::DOM::Link *, EA::XHTML::DOM::LinkState);
                bool8 SetElementHover(const EA::XHTML::DOM::Node *);
                void SetSelectionRange(unsigned int, unsigned int);
                bool8 IsSelectionEmpty();
                unsigned int SelectionStart();
                unsigned int SelectionEnd();
                unsigned int GetSelectableCount();
                bool8 HasLayout();
                void CreatePageLayout();
            protected:
                EA::XHTML::Layout::Item * CreateLayoutItems(const EA::XHTML::DOM::Element *, EA::XHTML::Style::StyleState *, bool8);
                void DestroyLayoutItems(EA::XHTML::Layout::Item *);
                void CreateAttributeStyles(const EA::XHTML::DOM::Element *, EA::XHTML::Style::PropertyList *);
                static void ImageRequestCallback(const EA::XHTML::Resource::JobInfo *);
                static void ImageRequestCallback(const EA::XHTML::Resource::JobInfo *, void *);
                EA::Allocator::StackAllocator mAllocator;  // 0x0
                EA::AutoRefCount_EA__XHTML__DOM__Document_ mpDocument;  // 0x24
                EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ mpBuiltInStyles;  // 0x28
                EA::Point2DT_int_ mViewportSize;  // 0x2c
                EA::Point2DT_int_ mPageSize;  // 0x34
                EA::XHTML::Layout::Item * mpRootItem;  // 0x3c
                EA::XHTML::Layout::TextItem * mpLastWS;  // 0x40
                eastl::fixed_vector_EA__AutoRefCount_EA__COM__IUnknown32__127_1_ mResourceTable;  // 0x44
                EA::XHTML::Layout::ImageRequester * mpImagesLoading;  // 0x254
                EA::XHTML::Resource::IResourceProvider * mpResourceProvider;  // 0x258
                EA::XHTML::DOM::Link * mpActiveLink;  // 0x25c
                const EA::XHTML::DOM::Node * mpHoverNode;  // 0x260
                unsigned int mSelectableCount;  // 0x264
                unsigned int mCursorPos;  // 0x268
                unsigned int mAnchorPos;  // 0x26c
                unsigned int mSelectionStart;  // 0x270
                unsigned int mSelectionEnd;  // 0x274
                eastl::fixed_hash_set_EA__Text__TextStyle_64_64_1_EA__Text__TextStyleHash_eastl__equal_to_EA__Text__TextStyle__0_ mStyleCache;  // 0x278
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Page) == 0xa630, "EA::XHTML::Layout::Page size mismatch vs pre-release PDB");
        }
    }
}
