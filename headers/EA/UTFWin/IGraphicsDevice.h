#pragma once
namespace EA { class Point2DT_unsigned_int_; }
#include "EA/COM/IRefCount.h"
#include "EA/Drawing/ColorFormat.h"
#include "EA/Point2DT_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1fa5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IGraphicsDevice : public EA::COM::IRefCount
        {
        public:
            virtual void GetTextureSizeForImage(const EA::Point2DT_unsigned_int_ *, EA::Point2DT_unsigned_int_ *, EA::Drawing::ColorFormat) = 0;
            virtual unsigned int CreateTexture(const EA::Point2DT_unsigned_int_ *, EA::Drawing::ColorFormat) = 0;
            virtual bool8 DestroyTexture(unsigned int) = 0;
            virtual bool8 SetTextureData(unsigned int, void *, unsigned int, unsigned int, unsigned int, EA::Drawing::ColorFormat) = 0;
            IGraphicsDevice(const EA::UTFWin::IGraphicsDevice *);
            IGraphicsDevice();
            virtual ~IGraphicsDevice();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IGraphicsDevice) == 0x4, "EA::UTFWin::IGraphicsDevice size mismatch vs pre-release PDB");
    }
}
