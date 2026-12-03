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
#include "EA/UTFWinControls/IWinButton.h"
namespace EA { class Point2DT_float_; }
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class RenderContext; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWinControls { class IButtonDrawable; }}
namespace EA { namespace UTFWinControls { class IWinButton; }}
#include "EA/UTFWin/CustomWindow.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x1cc8a, size=0x8a8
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
class WinButton : public EA::UTFWin::CustomWindow, public EA::UTFWinControls::IWinButton
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            static EA::UTFWinControls::IWinButton * CreateDefault(unsigned int, unsigned int, unsigned int);
            WinButton(const EA::UTFWinControls::WinButton *);
            WinButton();
            virtual ~WinButton();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual EA::UTFWin::IWindow * AsIWindow();
            virtual void AutoSize(bool8);
            virtual void EmbeddedCalcSize(bool8);
            virtual unsigned int GetButtonType();
            virtual void SetButtonType(unsigned int);
            virtual unsigned int GetButtonState();
            virtual void SetButtonState(unsigned int);
            virtual void SetButtonStateFlag(const unsigned int, bool8);
            virtual unsigned int GetButtonFlags();
            virtual void SetButtonFlags(unsigned int);
            virtual void SetButtonFlag(const unsigned int, bool8);
            virtual unsigned int GetButtonHorizontalAlignment();
            virtual void SetButtonHorizontalAlignment(unsigned int);
            virtual unsigned int GetButtonGroupID();
            virtual void SetButtonGroupID(unsigned int);
            virtual unsigned int GetButtonCaptionColor(unsigned int);
            virtual void SetButtonCaptionColor(unsigned int, unsigned int);
            virtual void GetButtonCaptionBorder(float *, float *, float *, float *);
            virtual void SetButtonCaptionBorder(float, float, float, float);
            virtual void GetButtonCaptionOffset(float *, float *);
            virtual void SetButtonCaptionOffset(float, float);
            virtual void SetDrawable(EA::UTFWinControls::IButtonDrawable *);
            virtual EA::UTFWinControls::IButtonDrawable * GetDrawable();
            virtual const EA::UTFWin::cDropShadowDescriptor * GetDropShadow();
            virtual void SetDropShadow(const EA::UTFWin::cDropShadowDescriptor *);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual void InvalidateLayout();
            virtual const char * DebugGetClassName();
            virtual void SerUpdate();
        protected:
            virtual bool8 OnKeyDown(int, unsigned int, unsigned int);
            virtual bool8 OnKeyUp(int, unsigned int, unsigned int);
            virtual bool8 OnMouseDown(float, float, unsigned int, unsigned int);
            virtual bool8 OnMouseUp(float, float, unsigned int, unsigned int);
            virtual bool8 OnFocusChange(int, EA::UTFWin::IWindow *);
            virtual bool8 OnRebuild(EA::UTFWin::RenderContext *);
            virtual bool8 OnTick();
            virtual bool8 OnAutoSize(EA::UTFWin::WinSizeQuery, EA::Point2DT_float_ *);
            virtual bool8 OnButtonClicked(unsigned int);
            void RequestRefresh();
            virtual void Refresh();
            virtual void SelectCaptionColor();
            bool8 CalcSize(EA::UTFWin::WinSizeQuery, EA::Point2DT_float_ *);
            bool8 mbRefresh;  // 0x1fc
            unsigned int mButtonType;  // 0x200
            unsigned int mButtonFlags;  // 0x204
            unsigned int mButtonHorizontalAlignment;  // 0x208
            unsigned int mGroupID;  // 0x20c
            unsigned int mCaptionColor;  // 0x210
            EA::RectT_float_ mButtonArea;  // 0x214
            EA::RectT_float_ mCaptionArea;  // 0x224
            EA::RectT_float_ mCaptionBorder;  // 0x234
            EA::Point2DT_float_ mCaptionOffset;  // 0x244
            unsigned int mCaptionColors[8];  // 0x24c  (was [32] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            EA::Text::Typesetter mTypesetter;  // 0x26c
            EA::Text::LineLayout mLineLayout;  // 0x7b4
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
            EA::UTFWin::cDropShadowDescriptor mDropShadow;  // 0x880
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(WinButton) == 0x8a8, "EA::UTFWinControls::WinButton size mismatch vs pre-release PDB");
    }
}
