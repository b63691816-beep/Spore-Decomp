#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWinControls { class IButtonDrawable; }}
namespace EA { namespace UTFWinControls { class IWinDialog; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x567e8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinMessageBox : public EA::COM::IUnknown32
        {
        public:
        enum tMessageBoxType {
                kMsgBoxTypeOK = 1,
                kMsgBoxTypeOKCancel = 2,
                kMsgBoxTypeYesNo = 3,
                kMsgBoxTypeYesNoCancel = 4,
                kMsgBoxTypeCustom = 5,
                kMsgBoxTypeDefault = 1,
                kMsgBoxTypeOk = 1,
                kMsgBoxTypeOkCancel = 2,
            };
        enum tMessageBoxResult {
                kMsgBoxResultOK = 0,
                kMsgBoxResultYes = 1,
                kMsgBoxResultNo = 2,
                kMsgBoxResultCancel = 3,
                kMsgBoxResultOk = 0,
            };
        enum tMessageBoxMessages {
                kMsgBoxMessageSelectionMade = -1890774399,
            };
        enum tMessageBoxButtonAlignment {
                kMsgBoxBtnAlignmentLeft = 1,
                kMsgBoxBtnAlignmentRight = 2,
                kMsgBoxBtnAlignmentCenter = 3,
            };
        enum WinPropId {
                kWinMessageBoxPropType = -289226752,
                kWinMessageBoxPropText = -289226751,
                kWinMessageBoxPropTextStyle = -289226750,
                kWinMessageBoxPropTextBorder = -289226749,
                kWinMessageBoxPropButtonBorder = -289226745,
                kWinMessageBoxPropButtonTextStyle = -289226741,
                kWinMessageBoxPropButtonMinW = -289226740,
                kWinMessageBoxPropButtonMinH = -289226739,
                kWinMessageBoxPropButtonSpacing = -289226738,
                kWinMessageBoxPropButtonAlignment = -289226737,
                kWinMessageBoxPropButtonDrawable = -289226736,
                kWinMessageBoxPropGutter = -289226735,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWindow * AsIWindow() = 0;
            virtual EA::UTFWinControls::IWinDialog * AsIWinDialog() = 0;
            virtual void AutoSize() = 0;
            virtual unsigned int GetType() = 0;
            virtual void SetType(unsigned int) = 0;
            virtual const wchar_t * GetMessageText() = 0;
            virtual void SetMessageText(const wchar_t *) = 0;
            virtual unsigned int GetMessageTextStyle() = 0;
            virtual void SetMessageTextStyle(unsigned int) = 0;
            virtual unsigned int GetMessageTextColor() = 0;
            virtual void SetMessageTextColor(unsigned int) = 0;
            virtual void GetMessageTextBorder(float *, float *, float *, float *) = 0;
            virtual void SetMessageTextBorder(float, float, float, float) = 0;
            virtual void GetButtonBorder(float *, float *, float *, float *) = 0;
            virtual void SetButtonBorder(float, float, float, float) = 0;
            virtual unsigned int GetButtonTextStyle() = 0;
            virtual void SetButtonTextStyle(unsigned int) = 0;
            virtual void GetButtonMinimumSize(float *, float *) = 0;
            virtual void SetButtonMinimumSize(float, float) = 0;
            virtual float GetButtonSpacing() = 0;
            virtual void SetButtonSpacing(float) = 0;
            virtual unsigned int GetButtonAlignment() = 0;
            virtual void SetButtonAlignment(unsigned int) = 0;
            virtual EA::UTFWinControls::IButtonDrawable * GetButtonDrawable() = 0;
            virtual void SetButtonDrawable(EA::UTFWinControls::IButtonDrawable *) = 0;
            virtual float GetGutter() = 0;
            virtual void SetGutter(float) = 0;
            virtual bool8 AddButton(const wchar_t *, int, unsigned int, bool8) = 0;
            virtual void RemoveAllButtons() = 0;
            virtual void AddKey(unsigned int, int) = 0;
            virtual void RemoveAllKeys() = 0;
            IWinMessageBox(const EA::UTFWinControls::IWinMessageBox *);
            IWinMessageBox();
            virtual ~IWinMessageBox();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IWinMessageBox) == 0x4, "EA::UTFWinControls::IWinMessageBox size mismatch vs pre-release PDB");
    }
}
