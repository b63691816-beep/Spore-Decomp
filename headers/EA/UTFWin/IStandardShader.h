#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/UTFWin/IShader.h"
// Generated from App1.pdb TPI stream - type_index=0x1b17f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IStandardShader : public EA::UTFWin::IShader
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual bool8 Init() = 0;
            virtual void Shutdown() = 0;
            IStandardShader(const EA::UTFWin::IStandardShader *);
            IStandardShader();
            virtual ~IStandardShader();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IStandardShader) == 0x4, "EA::UTFWin::IStandardShader size mismatch vs pre-release PDB");
    }
}
