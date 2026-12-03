#pragma once
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__App__IMEServer__IMECandidateListDataEx__String16Data_eastl__sp_vector_allocator_.h"
#include "eastl/vector_wchar_t___eastl__sp_vector_allocator_.h"
#include "EA/App/IMECompositionStringData.h"
#include "EA/App/IMECandidateListData.h"
#include "EA/App/IMEServer.h"
#include "EA/Messaging/IHandler.h"
// Generated from App1.pdb TPI stream - type_index=0x4d64d, size=0xc0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace App {
        class Canvas;
    }
}
namespace EA {
    namespace Input {
        class InputMan;
    }
}
class HWND__;

namespace EA {
    namespace App {
        class IMEServerWin32 : public EA::App::IMEServer, public EA::Messaging::IHandler
        {
        public:
            IMEServerWin32(const EA::App::IMEServerWin32 *);
            IMEServerWin32();
            virtual ~IMEServerWin32();
            virtual void SetEnabled(bool8);
            void SetCanvas(EA::App::Canvas *);
            void SetInputMan(EA::Input::InputMan *);
            virtual bool8 GetCompositionEnabled();
            virtual bool8 SetCompositionEnabled(bool8);
            virtual bool8 SetCompositionActive(bool8);
            virtual bool8 SetCompositionString(const wchar_t *, unsigned int);
            virtual bool8 SetCandidateListActive(bool8);
            virtual bool8 SetCandidateListSelection(unsigned int);
            virtual bool8 HandleMessage(unsigned int, void *);
        protected:
            long WinProc(HWND__ *, unsigned int, unsigned int, long, bool8 *);
            void SetIMECompositionStringData(HWND__ *, unsigned int, unsigned int, long);
            void SetIMECandidateListData(HWND__ *, unsigned int, unsigned int, long);
            void OnUnicodeChar(wchar_t, int, unsigned int);
            HWND__ * mhWnd;  // 0xb4
            EA::App::Canvas * mpCanvas;  // 0xb8
            EA::Input::InputMan * mpInputMan;  // 0xbc
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IMEServerWin32) == 0xc0, "EA::App::IMEServerWin32 size mismatch vs pre-release PDB");
    }
}
