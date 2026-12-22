#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
// Generated from App1.pdb TPI stream - type_index=0x1ee9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IModalWindowCallback
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual void OnModalWindowStart(EA::UTFWin::IWindow *) = 0;
            virtual void OnModalWindowEnd(EA::UTFWin::IWindow *, unsigned int) = 0;
            virtual ~IModalWindowCallback();
            IModalWindowCallback(const EA::UTFWin::IModalWindowCallback *);
            IModalWindowCallback();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IModalWindowCallback) == 0x4, "EA::UTFWin::IModalWindowCallback size mismatch vs pre-release PDB");
    }
}
