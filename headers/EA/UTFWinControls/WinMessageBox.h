#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWinControls { class IButtonDrawable; }}
namespace EA { namespace UTFWinControls { class IWinDialog; }}
namespace EA { namespace UTFWinControls { class IWinMessageBox; }}
#include "EA/UTFWinControls/IWinMessageBox.h"
#include "EA/UTFWinControls/WinDialog.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IButtonDrawable_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinButton_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinText_.h"
#include "EA/RectT_float_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__a_7e263b8c.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/vector_EA__AutoRefCount_EA__UTFWinControls__IWinButton__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x567c4, size=0x3bc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WinMessageBox : public EA::UTFWinControls::WinDialog, public EA::UTFWinControls::IWinMessageBox
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            static EA::UTFWinControls::IWinMessageBox * CreateDefault(const wchar_t *, const wchar_t *, unsigned int);
            WinMessageBox(const EA::UTFWinControls::WinMessageBox *);
            WinMessageBox();
            virtual ~WinMessageBox();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual EA::UTFWin::IWindow * AsIWindow();
            virtual EA::UTFWinControls::IWinDialog * AsIWinDialog();
            virtual void AutoSize();
            virtual void SetType(unsigned int);
            virtual unsigned int GetType();
            virtual void SetMessageText(const wchar_t *);
            virtual const wchar_t * GetMessageText();
            virtual void SetMessageTextStyle(unsigned int);
            virtual unsigned int GetMessageTextStyle();
            virtual void SetMessageTextColor(unsigned int);
            virtual unsigned int GetMessageTextColor();
            virtual void SetMessageTextBorder(float, float, float, float);
            virtual void GetMessageTextBorder(float *, float *, float *, float *);
            virtual void SetButtonBorder(float, float, float, float);
            virtual void GetButtonBorder(float *, float *, float *, float *);
            virtual void SetButtonTextStyle(unsigned int);
            virtual unsigned int GetButtonTextStyle();
            virtual void SetButtonMinimumSize(float, float);
            virtual void GetButtonMinimumSize(float *, float *);
            virtual void SetButtonSpacing(float);
            virtual float GetButtonSpacing();
            virtual void SetButtonAlignment(unsigned int);
            virtual unsigned int GetButtonAlignment();
            virtual void SetButtonDrawable(EA::UTFWinControls::IButtonDrawable *);
            virtual EA::UTFWinControls::IButtonDrawable * GetButtonDrawable();
            virtual void SetGutter(float);
            virtual float GetGutter();
            virtual bool8 AddButton(const wchar_t *, int, unsigned int, bool8);
            virtual void AddKey(unsigned int, int);
            virtual void RemoveAllButtons();
            virtual void RemoveAllKeys();
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual bool8 Shutdown();
            virtual bool8 DoMessage(const EA::UTFWin::Message *);
            virtual const char * DebugGetClassName();
            virtual void SerUpdate();
        protected:
            virtual bool8 OnKeyDown(int, unsigned int, unsigned int);
            virtual bool8 OnKeyUp(int, unsigned int, unsigned int);
            virtual bool8 Refresh();
            unsigned int mnType;  // 0x328
            float mfGutter;  // 0x32c
            EA::RectT_float_ mfTextBorder;  // 0x330
            EA::RectT_float_ mfButtonBorder;  // 0x340
            float mfButtonMinW;  // 0x350
            float mfButtonMinH;  // 0x354
            float mfButtonSpacing;  // 0x358
            float mfButtonW;  // 0x35c
            float mfButtonH;  // 0x360
            unsigned int mnButtonTextStyle;  // 0x364
            unsigned int mnButtonAlignment;  // 0x368
            eastl::vector_EA__AutoRefCount_EA__UTFWinControls__IWinButton__eastl__sp_vector_allocator_ mButtonList;  // 0x36c
            eastl::hash_map_unsigned_int_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mKeyList;  // 0x37c
            eastl::basic_string_wchar_t_eastl__allocator_ msMessageText;  // 0x39c
            unsigned int mnMessageTextStyle;  // 0x3ac
            unsigned int mnMessageTextColor;  // 0x3b0
            EA::AutoRefCount_EA__UTFWinControls__IWinText_ mpMessageText;  // 0x3b4
            EA::AutoRefCount_EA__UTFWinControls__IButtonDrawable_ mpButtonDrawable;  // 0x3b8
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WinMessageBox) == 0x3bc, "EA::UTFWinControls::WinMessageBox size mismatch vs pre-release PDB");
    }
}
