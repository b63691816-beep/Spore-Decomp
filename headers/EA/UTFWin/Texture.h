#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x2044, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class Texture : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            unsigned int mRawTexture;  // 0x4
            virtual void InitTextureResources();
            virtual void ShutdownTextureResources();
            virtual void * AsInterface(EA::COM::InterfaceId);
            Texture(const EA::UTFWin::Texture *);
            Texture();
            virtual ~Texture();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Texture) == 0x8, "EA::UTFWin::Texture size mismatch vs pre-release PDB");
    }
}
