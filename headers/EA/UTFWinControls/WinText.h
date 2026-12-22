#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "EA/Text/GlyphMetrics.h"
#include "EA/COM/InterfaceId.h"
#include "EA/UTFWin/WinSizeQuery.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/Text/LineLayout.h"
#include "EA/Text/Typesetter.h"
#include "EA/UTFWin/cDropShadowDescriptor.h"
#include "EA/UTFWinControls/IWinText.h"
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace Text { class StyleManager; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class RenderContext; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWinControls { class IWinText; }}
#include "EA/UTFWin/CustomWindow.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x1b4ce, size=0x850
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class LineLayout;
    }
}
namespace EA {
    namespace Text {
        class Typesetter;
    }
}
namespace EA {
    namespace UTFWin {
        class cDropShadowDescriptor;
    }
}

namespace EA {
    namespace UTFWinControls {
class WinText : public EA::UTFWin::CustomWindow, public EA::UTFWinControls::IWinText
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            static EA::UTFWinControls::IWinText * CreateDefault(unsigned int, unsigned int);
            WinText(const EA::UTFWinControls::WinText *);
            WinText();
            virtual ~WinText();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual EA::UTFWin::IWindow * AsIWindow();
            virtual void AutoSize(bool8);
            virtual void EmbeddedCalcSize(bool8);
            virtual bool8 GetCalcSize(EA::RectT_float_ *, bool8);
            virtual unsigned int GetTextColor();
            virtual void SetTextColor(unsigned int);
            virtual float GetTextSize();
            virtual void SetTextSize(float);
            virtual void GetTextBorder(float *, float *, float *, float *);
            virtual void SetTextBorder(float, float, float, float);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual void SerUpdate();
            virtual const char * DebugGetClassName();
        protected:
            virtual bool8 OnRebuild(EA::UTFWin::RenderContext *);
            virtual bool8 on_rebuild(EA::UTFWin::RenderContext *, EA::Text::StyleManager *);
            virtual bool8 OnAutoSize(EA::UTFWin::WinSizeQuery, EA::Point2DT_float_ *);
            bool8 CalcSize(EA::UTFWin::WinSizeQuery, EA::Point2DT_float_ *);
            unsigned int mTextColor;  // 0x1fc
            float mTextSize;  // 0x200
            EA::RectT_float_ mTextBorder;  // 0x204
            EA::Text::Typesetter mTypesetter;  // 0x214
            EA::Text::LineLayout mLineLayout;  // 0x75c
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
            EA::UTFWin::cDropShadowDescriptor mDropShadow;  // 0x828
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(WinText) == 0x850, "EA::UTFWinControls::WinText size mismatch vs pre-release PDB");
    }
}
