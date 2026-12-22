#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace App { class IMECompositionStringData; }}
namespace EA { namespace Text { class Typesetter; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/Messaging/IHandler.h"
#include "EA/UTFWinControls/WinTextEdit.h"
#include "EA/AutoRefCount_EA__UTFWinControls__WinTextEdit_.h"
#include "EA/AutoRefCount_EA__UTFWin__Window_.h"
#include "EA/Point2DT_float_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4d74e, size=0x6a0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class Server;
    }
}
namespace EA {
    namespace Text {
        class TextStyle;
    }
}

namespace Sims3 {
    namespace UI {
        class IMEComposition : public EA::UTFWinControls::WinTextEdit, public EA::Messaging::IHandler, public EA::RefCountTemplate_int_
        {
        public:
        enum Flags {
                kFlagsNone = 0,
                kFlagsDrawOutline = 1,
                kFlagsDefault = 0,
            };
        enum CompositionFontColor {
                kCompositionFontColorForeground = 0,
                kCompositionFontColorBackground = 1,
                kCompositionFontColorDisabledForeground = 2,
                kCompositionFontColorDisabledBackground = 3,
                kCompositionFontColorHilitedForeground = 4,
                kCompositionFontColorHilitedBackground = 5,
                kCompositionFontColorErrorForeground = 6,
                kCompositionFontColorErrorBackground = 7,
                kCompositionFontColorCount = 8,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            IMEComposition(const Sims3::UI::IMEComposition *);
            IMEComposition();
            virtual ~IMEComposition();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            virtual EA::UTFWin::IWindow * AsIWindow();
            bool8 Init(EA::Messaging::Server *);
            virtual bool8 Shutdown();
            virtual bool8 HandleMessage(unsigned int, void *);
            bool8 OnPaint();
            bool8 ResizeWindowForExactLineHeights();
            virtual unsigned int GetText(wchar_t *, unsigned int, unsigned int);
            virtual unsigned int GetText(eastl::basic_string_wchar_t_eastl__allocator_ *, unsigned int, unsigned int);
            virtual const wchar_t * GetText();
            unsigned int GetTextLength();
            EA::Messaging::Server * mpMessageServer;  // 0x644
            static EA::Point2DT_float_ CalculateTextSize(wchar_t *, unsigned int, const EA::Text::TextStyle *, EA::Text::Typesetter *);
        protected:
            virtual void SetWindowPosition();
            virtual void SetWindowColors();
            virtual void SetCompositionString(EA::App::IMECompositionStringData *);
            virtual void SetCompositionCaretPosition(EA::App::IMECompositionStringData *);
            virtual bool8 OnChar(int, wchar_t);
            bool8 mbCompositionInitialized;  // 0x648
            int mnCompositionFlags;  // 0x64c
            unsigned int mCompositionFontColors[8];  // 0x650  (was [32] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            EA::AutoRefCount_EA__UTFWin__Window_ mpWinPreviousFocus;  // 0x670
            EA::AutoRefCount_EA__UTFWinControls__WinTextEdit_ mpWinTextEditPreviousFocus;  // 0x674
            unsigned int mnCompositionLanguage;  // 0x678
            eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mTextAttributeArray;  // 0x67c
            unsigned int mTextAttributeForegroundColor[4];  // 0x68c  (was [16] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            const EA::Text::TextStyle * mpCompositionTextStyle;  // 0x69c
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IMEComposition) == 0x6a0, "Sims3::UI::IMEComposition size mismatch vs pre-release PDB");
    }
}
