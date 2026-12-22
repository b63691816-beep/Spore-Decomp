#pragma once
#include "EA/Audio/tidHolder.h"
#include "EA/Audio/PrimitiveBase.h"
#include "EA/Audio/LerpT_float_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xc604, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class tidHolder;
    }
}

namespace SP {
    namespace Audio {
        class cPrimitiveSpaceZoom : public EA::Audio::PrimitiveBase
        {
        public:
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x1c
            EA::Audio::tidHolder tid;  // 0x2c
            virtual unsigned int Id();
            virtual const char * Name();
            cPrimitiveSpaceZoom(const SP::Audio::cPrimitiveSpaceZoom *);
            cPrimitiveSpaceZoom();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual void Update(float, int);
            virtual bool8 HandleMessage(unsigned int, void *);
        protected:
            virtual void ConfigurePrimitive();
            EA::Audio::LerpT_float_ mZoomValue;  // 0x30
            float mTime;  // 0x3c
        public:
            virtual ~cPrimitiveSpaceZoom();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cPrimitiveSpaceZoom) == 0x40, "SP::Audio::cPrimitiveSpaceZoom size mismatch vs pre-release PDB");
    }
}
