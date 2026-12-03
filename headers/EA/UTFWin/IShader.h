#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IRenderable; }}
namespace EA { namespace UTFWin { class RenderContext; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x1af0b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IShader : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual void Begin() = 0;
            virtual void Render(EA::UTFWin::RenderContext *, EA::UTFWin::IRenderable *) = 0;
            virtual void End() = 0;
            IShader(const EA::UTFWin::IShader *);
            IShader();
            virtual ~IShader();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IShader) == 0x4, "EA::UTFWin::IShader size mismatch vs pre-release PDB");
    }
}
