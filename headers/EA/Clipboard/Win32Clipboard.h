#pragma once
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x54804, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Clipboard {
        class Clipboard;
    }
}
class HWND__;

namespace EA {
    namespace Clipboard {
        class Win32Clipboard
        {
        public:
            Win32Clipboard(EA::Clipboard::Clipboard *);
            ~Win32Clipboard();
            bool8 ReadText(eastl::basic_string_wchar_t_eastl__allocator_ *);
            bool8 WriteText(const wchar_t *, unsigned int);
            static long WindowProcedure(HWND__ *, unsigned int, unsigned int, long);
            bool8 mbEnabled;  // 0x0
            int mnGettingText;  // 0x4
            int mnSettingText;  // 0x8
            EA::Clipboard::Clipboard * mpPrimaryClipboard;  // 0xc
            HWND__ * mHWND;  // 0x10
            HWND__ * mNextHWND;  // 0x14
            unsigned long mnLocale;  // 0x18
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Win32Clipboard) == 0x1c, "EA::Clipboard::Win32Clipboard size mismatch vs pre-release PDB");
    }
}
