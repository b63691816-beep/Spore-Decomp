#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace EA { namespace UTFWin { class RenderContext; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWinControls { class IButtonDrawable; }}
namespace EA { namespace UTFWinControls { class IWinDialog; }}
#include "EA/UTFWin/CustomWindow.h"
#include "EA/UTFWinControls/IWinDialog.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IButtonDrawable_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinButton_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinText_.h"
#include "EA/RectT_float_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x56016, size=0x324
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WinDialog : public EA::UTFWin::CustomWindow, public EA::UTFWinControls::IWinDialog
        {
        public:
        enum __unnamed {
                kCTRLID_CloseButton = 1326306439,
                kCTRLID_TitleText = -281189947,
            };
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            static EA::UTFWinControls::IWinDialog * CreateDefault(unsigned int);
            WinDialog(const EA::UTFWinControls::WinDialog *);
            WinDialog();
            virtual ~WinDialog();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual EA::UTFWin::IWindow * AsIWindow();
            virtual void AutoSize();
            virtual unsigned int GetDialogFlags();
            virtual void SetDialogFlags(unsigned int);
            virtual void SetDialogFlag(const unsigned int, bool8);
            virtual void SetCloseButtonDrawable(EA::UTFWinControls::IButtonDrawable *);
            virtual EA::UTFWinControls::IButtonDrawable * GetCloseButtonDrawable();
            virtual const EA::RectT_float_ * GetClientArea();
            virtual void GetClientAreaBorder(float *, float *, float *, float *);
            virtual void SetClientAreaBorder(float, float, float, float);
            virtual void SetTitleText(const wchar_t *);
            virtual const wchar_t * GetTitleText();
            virtual void SetTitleTextStyle(unsigned int);
            virtual unsigned int GetTitleTextStyle();
            virtual unsigned int GetTitleTextColor();
            virtual void SetTitleTextColor(unsigned int);
            virtual void SetTitleTextBorder(float, float, float, float);
            virtual void GetTitleTextBorder(float *, float *, float *, float *);
            virtual void SetCloseButtonBorder(float, float, float, float);
            virtual void GetCloseButtonBorder(float *, float *, float *, float *);
            virtual void SetMinDialogSize(float, float);
            virtual void GetMinDialogSize(float *, float *);
            virtual void SetMaxDialogSize(float, float);
            virtual void GetMaxDialogSize(float *, float *);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual void InvalidateLayout();
            virtual bool8 DoMessage(const EA::UTFWin::Message *);
            virtual const char * DebugGetClassName();
            virtual void SerUpdate();
        protected:
            virtual bool8 OnKeyDown(int, unsigned int, unsigned int);
            virtual bool8 OnKeyUp(int, unsigned int, unsigned int);
            virtual bool8 OnMouseDown(float, float, unsigned int, unsigned int);
            virtual bool8 OnMouseUp(float, float, unsigned int, unsigned int);
            virtual bool8 OnMouseMove(float, float, unsigned int);
            virtual bool8 OnFocusChange(int, EA::UTFWin::IWindow *);
            virtual bool8 OnRebuild(EA::UTFWin::RenderContext *);
            virtual bool8 OnTick();
            virtual bool8 Refresh();
            virtual unsigned int PickComponent(float, float);
            virtual void SetClientArea(float, float);
            virtual void GetMinClientAreaSize(float *, float *);
            virtual void GetMaxClientAreaSize(float *, float *);
            bool8 mbRefresh;  // 0x1fc
            unsigned int mnDialogFlags;  // 0x200
            unsigned int mnSelectedComponent;  // 0x204
            float mnCursorOffsetX;  // 0x208
            float mnCursorOffsetY;  // 0x20c
            EA::AutoRefCount_EA__UTFWinControls__IButtonDrawable_ mpCloseButtonDrawable;  // 0x210
            EA::AutoRefCount_EA__UTFWinControls__IWinButton_ mpCloseButton;  // 0x214
            EA::AutoRefCount_EA__UTFWinControls__IWinText_ mpTitleText;  // 0x218
            EA::RectT_float_ mrComponentArea[10];  // 0x21c  (was [160] in PDB dump: dim was bytes, sizeof(EA::RectT_float_)=16)
            EA::RectT_float_ mrClientArea;  // 0x2bc
            EA::RectT_float_ mfClientAreaBorder;  // 0x2cc
            EA::RectT_float_ mfTitleTextBorder;  // 0x2dc
            EA::RectT_float_ mfCloseButtonBorder;  // 0x2ec
            float mfMaxW;  // 0x2fc
            float mfMaxH;  // 0x300
            float mfMinW;  // 0x304
            float mfMinH;  // 0x308
            unsigned int mnTitleTextColor;  // 0x30c
            unsigned int mnTitleTextStyle;  // 0x310
            eastl::basic_string_wchar_t_eastl__allocator_ msTitleText;  // 0x314
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WinDialog) == 0x324, "EA::UTFWinControls::WinDialog size mismatch vs pre-release PDB");
    }
}
