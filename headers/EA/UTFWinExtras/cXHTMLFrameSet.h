#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWinExtras { class WinXHTML; }}
namespace EA { namespace XHTML { namespace DOM { class Form; }}}
namespace EA { namespace XHTML { namespace Resource { class JobInfo; }}}
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_EA__UTFWinExtras__WinXHTML___.h"
#include "eastl/vector_eastl__pair_unsigned_int_EA__UTFWinExtras__WinXHTML____eastl__allocator_.h"
#include "eastl/vector_map_unsigned_int_EA__UTFWinExtras__WinXHTML___eastl__less_unsigned_int__eastl__allo_51f243d1.h"
// Generated from App1.pdb TPI stream - type_index=0x3deb6, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

#include "EA/UTFWinExtras/cXHTMLFrameSet_JobEntry.h"
#include "eastl/deque_EA__UTFWinExtras__cXHTMLFrameSet__JobEntry_eastl__allocator_16_.h"

namespace EA {
namespace UTFWinExtras {
class cXHTMLFrameSet
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        typedef EA::UTFWinExtras::cXHTMLFrameSet_JobEntry JobEntry;
            cXHTMLFrameSet(const EA::UTFWinExtras::cXHTMLFrameSet *);
            cXHTMLFrameSet(EA::UTFWinExtras::WinXHTML * (__near_c *)(void));
            virtual ~cXHTMLFrameSet();
            bool8 Attach(EA::UTFWin::IWindow *, unsigned int);
            bool8 Reset();
            bool8 AddFrame(EA::UTFWinExtras::WinXHTML *, const wchar_t *);
            EA::UTFWinExtras::WinXHTML * GetFrame(const wchar_t *);
            bool8 HandleLocationChange(EA::UTFWin::IWindow *, const wchar_t *, const wchar_t *, bool8);
            bool8 HandleFormSubmit(EA::UTFWin::IWindow *, EA::XHTML::DOM::Form *);
            bool8 Reload(const wchar_t *);
            bool8 ReloadAll();
        protected:
            EA::UTFWin::IWindow * ReplaceWithXHTML(EA::UTFWin::IWindow *);
            EA::UTFWinExtras::WinXHTML * GetJobInfo(unsigned int, bool8 *);
            static void LoadRequestCallback(const EA::XHTML::Resource::JobInfo *);
            static void LoadRequestCallback(const EA::XHTML::Resource::JobInfo *, void *);
            static void FormParamCallback(const wchar_t *, const wchar_t *, void *);
            bool8 DoReload(EA::UTFWinExtras::WinXHTML *);
        private:
            eastl::vector_map_unsigned_int_EA__UTFWinExtras__WinXHTML___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_EA__UTFWinExtras__WinXHTML____eastl__allocator___ mFrameMap;  // 0x4
            eastl::deque_EA__UTFWinExtras__cXHTMLFrameSet__JobEntry_eastl__allocator_16_ mJobQueue;  // 0x18
            EA::UTFWinExtras::WinXHTML * (__near_c *mpFrameFactory)(void);  // 0x44
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(cXHTMLFrameSet) == 0x48, "EA::UTFWinExtras::cXHTMLFrameSet size mismatch vs pre-release PDB");
    }
}
