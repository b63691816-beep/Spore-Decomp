#pragma once
#include "EA/XHTML/Style/BackgroundAttachment.h"
#include "EA/XHTML/Style/BackgroundRepeat.h"
#include "EA/XHTML/Style/FontMetrics.h"
#include "EA/XHTML/Style/Length.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { class RectT_float_; }
namespace EA { namespace XHTML { namespace Layout { class RenderingContext; }}}
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "EA/XHTML/Layout/ImageRequester.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x52b3d, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Layout {
            class Page;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Style {
            enum BackgroundAttachment;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Style {
            enum BackgroundRepeat;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Style {
            class FontMetrics;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Style {
            class Length;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Layout {
            class Background : public EA::XHTML::Layout::ImageRequester
            {
            public:
                Background(const EA::XHTML::Layout::Background *);
                Background(EA::XHTML::Layout::Page *);
                void SetStyle(EA::XHTML::Style::StyleState *);
                bool8 Draw(EA::XHTML::Layout::RenderingContext *, const EA::RectT_float_ *, const EA::RectT_float_ *);
                EA::COM::IUnknown32 * GetImage();
                virtual void SetImage(EA::COM::IUnknown32 *);
            protected:
                EA::XHTML::Layout::Page * mpPage;  // 0xc
                unsigned int mImageTableIndex;  // 0x10
                const wchar_t * mpImageURL;  // 0x14
                EA::XHTML::Style::BackgroundRepeat mRepeat;  // 0x18
                EA::XHTML::Style::BackgroundAttachment mAttachment;  // 0x1c
                EA::XHTML::Style::Length mPosX;  // 0x20
                EA::XHTML::Style::Length mPosY;  // 0x28
                EA::XHTML::Style::FontMetrics mFontMetrics;  // 0x30
                bool8 mbDraw;  // 0x44
            public:
                virtual ~Background();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Background) == 0x48, "EA::XHTML::Layout::Background size mismatch vs pre-release PDB");
        }
    }
}
