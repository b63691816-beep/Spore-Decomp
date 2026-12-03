#pragma once
#include "EA/Text/Direction.h"
#include "EA/Text/Size.h"
#include "EA/Text/Style.h"
#include "EA/Text/TextOverflow.h"
#include "EA/Text/Variant.h"
#include "EA/Text/Weight.h"
#include "EA/XHTML/Style/BorderStyle.h"
#include "EA/XHTML/Style/EdgeIndex.h"
#include "EA/Text/HAlignment.h"
#include "EA/Text/TextStyle.h"
#include "EA/XHTML/Style/BackgroundAttachment.h"
#include "EA/XHTML/Style/BackgroundRepeat.h"
#include "EA/XHTML/Style/DisplayType.h"
#include "EA/XHTML/Style/FloatStyle.h"
#include "EA/XHTML/Style/FontMetrics.h"
#include "EA/XHTML/Style/Length.h"
#include "EA/XHTML/Style/ListStylePosition.h"
#include "EA/XHTML/Style/ListStyleType.h"
#include "EA/XHTML/Style/Position.h"
#include "EA/XHTML/Style/TextTransform.h"
#include "EA/XHTML/Style/VAlign.h"
#include "EA/XHTML/Style/Whitespace.h"
#include "eastl/hash_map_wchar_t_const___int_eastl__hash_wchar_t_const____eastl__str_equal_to_wchar_t_cons_92138551.h"
#include "eastl/hash_wchar_t_const___.h"
#include "eastl/str_equal_to_wchar_t_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x3e844, size=0x450
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        enum HAlignment;
    }
}
namespace EA {
    namespace Text {
        class TextStyle;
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
            enum DisplayType;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Style {
            enum FloatStyle;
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
        namespace Style {
            enum ListStylePosition;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Style {
            enum ListStyleType;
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
            class StyleState;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Style {
            enum TextTransform;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Style {
            enum VAlign;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Style {
            enum Whitespace;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Style {
            class StyleState
            {
            public:
        class Edge
                {
                public:
                    EA::XHTML::Style::Length mMargin;  // 0x0
                    EA::XHTML::Style::Length mPadding;  // 0x8
                    EA::XHTML::Style::Length mBorder;  // 0x10
                    EA::XHTML::Style::BorderStyle mBorderStyle;  // 0x18
                    unsigned int mBorderColor;  // 0x1c
                    Edge();
                };
                StyleState(const EA::XHTML::Style::StyleState *);
                StyleState(EA::XHTML::Style::StyleState *);
                StyleState(EA::XHTML::Layout::Page *);
                void ResetNonInherited();
                void SetFontFamilyNames(const wchar_t * *, unsigned int);
                void SetFontStyle(EA::Text::Style);
                void SetFontVariant(EA::Text::Variant);
                void SetFontWeight(float);
                void SetFontWeightKW(EA::Text::Weight);
                void SetFontSize(EA::XHTML::Style::Length);
                void SetFontSizeKW(EA::Text::Size);
                void IncreaseFontSize();
                void DecreaseFontSize();
                void SetFontStretch(float);
                void SetFontSmooth(EA::XHTML::Style::Length);
                void SetColor(unsigned int);
                void SetBackgroundColor(unsigned int);
                void SetBackgroundImage(const wchar_t *);
                void SetBackgroundRepeat(EA::XHTML::Style::BackgroundRepeat);
                void SetBackgroundAttachment(EA::XHTML::Style::BackgroundAttachment);
                void SetBackgroundPositionX(EA::XHTML::Style::Length);
                void SetBackgroundPositionY(EA::XHTML::Style::Length);
                void SetWordSpacing(EA::XHTML::Style::Length);
                void SetLetterSpacing(EA::XHTML::Style::Length);
                void SetTextDecoration(unsigned short, unsigned short);
                void SetTextDirection(EA::Text::Direction);
                void SetTextOverflow(EA::Text::TextOverflow);
                void SetVerticalAlign(EA::XHTML::Style::Length);
                void SetVerticalAlignKW(EA::XHTML::Style::VAlign);
                void SetTextTransform(EA::XHTML::Style::TextTransform);
                void SetTextAlign(EA::Text::HAlignment);
                void SetTextIndent(EA::XHTML::Style::Length);
                void SetLineHeight(EA::XHTML::Style::Length);
                void SetMargin(EA::XHTML::Style::Length, EA::XHTML::Style::EdgeIndex);
                void SetPadding(EA::XHTML::Style::Length, EA::XHTML::Style::EdgeIndex);
                void SetBorderWidth(EA::XHTML::Style::Length, EA::XHTML::Style::EdgeIndex);
                void SetBorderColor(unsigned int, EA::XHTML::Style::EdgeIndex);
                void SetBorderStyle(EA::XHTML::Style::BorderStyle, EA::XHTML::Style::EdgeIndex);
                void SetBorderSpacingH(EA::XHTML::Style::Length);
                void SetBorderSpacingV(EA::XHTML::Style::Length);
                void SetBorderSpacing(EA::XHTML::Style::Length);
                void SetTableAlign(EA::Text::HAlignment);
                void SetBoxWidth(EA::XHTML::Style::Length);
                void SetBoxHeight(EA::XHTML::Style::Length);
                void SetFloat(EA::XHTML::Style::FloatStyle);
                void ClearFloat(EA::XHTML::Style::FloatStyle);
                void SetPosition(EA::XHTML::Style::Position);
                void SetBoxOffset(EA::XHTML::Style::Length, EA::XHTML::Style::EdgeIndex);
                void SetDisplay(EA::XHTML::Style::DisplayType);
                void SetWhitespace(EA::XHTML::Style::Whitespace);
                void SetListStyleType(EA::XHTML::Style::ListStyleType);
                void SetListStyleImage(const wchar_t *);
                void SetListStylePosition(EA::XHTML::Style::ListStylePosition);
                void SetCounterIncrement(const wchar_t *, int);
                void ClearCounterIncrements();
                void SetCounterReset(const wchar_t *, int);
                void ClearCounterResets();
                void IncrementCounter(const wchar_t *, unsigned int);
                int GetCounterValue(const wchar_t *);
                void CondenseProperties();
                bool8 IsInline();
                bool8 HasExplicitMargins();
                bool8 HasBackground();
                bool8 HasBorder();
                EA::XHTML::Style::StyleState * mpBase;  // 0x0
            private:
                EA::XHTML::Layout::Page * mpPage;  // 0x4
            public:
                bool8 mbFontChanged;  // 0x8
                EA::Text::TextStyle mTextStyle;  // 0xc
                EA::XHTML::Style::Length mFontSize;  // 0x284
                unsigned int mFgColor;  // 0x28c
                EA::XHTML::Style::Length mLineHeight;  // 0x290
                EA::XHTML::Style::Length mFontSmoothThresh;  // 0x298
                const wchar_t * mpBackgroundImage;  // 0x2a0
                EA::XHTML::Style::BackgroundRepeat mBackgroundRepeat;  // 0x2a4
                EA::XHTML::Style::BackgroundAttachment mBackgroundAttachment;  // 0x2a8
                EA::XHTML::Style::Length mBackgroundPosX;  // 0x2ac
                EA::XHTML::Style::Length mBackgroundPosY;  // 0x2b4
                unsigned int mBgColor;  // 0x2bc
                unsigned int mColorInherited;  // 0x2c0
                EA::XHTML::Style::Length mWordSpacing;  // 0x2c4
                EA::XHTML::Style::Length mLetterSpacing;  // 0x2cc
                EA::XHTML::Style::Length mVerticalAlign;  // 0x2d4
                EA::XHTML::Style::VAlign mVerticalAlignKW;  // 0x2dc
                EA::XHTML::Style::TextTransform mTextTransform;  // 0x2e0
                EA::XHTML::Style::Length mTextIndent;  // 0x2e4
                EA::XHTML::Style::StyleState::Edge mEdges[4];  // 0x2ec  (was [128] in PDB dump: dim was bytes, sizeof(Edge)=32)
                EA::XHTML::Style::Length mBoxWidth;  // 0x36c
                EA::XHTML::Style::Length mBoxHeight;  // 0x374
                EA::XHTML::Style::FloatStyle mFloat;  // 0x37c
                EA::XHTML::Style::FloatStyle mClearFloat;  // 0x380
                EA::XHTML::Style::Position mPosition;  // 0x384
                EA::XHTML::Style::Length mBoxOffset[4];  // 0x388  (was [32] in PDB dump: dim was bytes, sizeof(EA::XHTML::Style::Length)=8)
                EA::XHTML::Style::DisplayType mDisplay;  // 0x3a8
                EA::XHTML::Style::Whitespace mWhitespaceMode;  // 0x3ac
                EA::XHTML::Style::ListStyleType mListStyleType;  // 0x3b0
                const wchar_t * mListStyleImage;  // 0x3b4
                EA::XHTML::Style::ListStylePosition mListStylePosition;  // 0x3b8
                eastl::hash_map_wchar_t_const___int_eastl__hash_wchar_t_const____eastl__str_equal_to_wchar_t_const____eastl__allocator_0_ mCounters;  // 0x3bc
                eastl::hash_map_wchar_t_const___int_eastl__hash_wchar_t_const____eastl__str_equal_to_wchar_t_const____eastl__allocator_0_ mCounterIncrement;  // 0x3dc
                eastl::hash_map_wchar_t_const___int_eastl__hash_wchar_t_const____eastl__str_equal_to_wchar_t_const____eastl__allocator_0_ mCounterReset;  // 0x3fc
                EA::XHTML::Style::Length mBorderSpacingH;  // 0x41c
                EA::XHTML::Style::Length mBorderSpacingV;  // 0x424
                EA::Text::HAlignment mTableAlign;  // 0x42c
                EA::XHTML::Style::FontMetrics mFontMetrics;  // 0x430
                float mFontAscent;  // 0x444
                float mFontDescent;  // 0x448
                EA::XHTML::Layout::Border * mpInlineBorder;  // 0x44c
                ~StyleState();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(StyleState) == 0x450, "EA::XHTML::Style::StyleState size mismatch vs pre-release PDB");
        }
    }
}
