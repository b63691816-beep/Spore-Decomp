#pragma once
#include "EA/COM/IRefCount.h"
// Generated from App1.pdb TPI stream - type_index=0x20a3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class ICanvasCallback : public EA::COM::IRefCount
        {
        public:
            virtual void SetCursorById(unsigned int) = 0;
            virtual void SetCursorPosition(int, int) = 0;
            ICanvasCallback(const EA::UTFWin::ICanvasCallback *);
            ICanvasCallback();
            virtual ~ICanvasCallback();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ICanvasCallback) == 0x4, "EA::UTFWin::ICanvasCallback size mismatch vs pre-release PDB");
    }
}
