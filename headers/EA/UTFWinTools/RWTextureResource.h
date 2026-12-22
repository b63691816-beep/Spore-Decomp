#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class Point2DT_int_; }
namespace rw { namespace graphics { class Raster; }}
#include "EA/ResourceMan/Resource.h"
#include "EA/UTFWin/Texture.h"
#include "EA/AutoRefCount_EA__ResourceMan__Record_.h"
#include "EA/Point2DT_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d59, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinTools {
        class RWTextureResource : public EA::UTFWin::Texture, public EA::ResourceMan::Resource
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            RWTextureResource(const EA::UTFWinTools::RWTextureResource *);
            RWTextureResource();
            virtual ~RWTextureResource();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            unsigned int GetResourceType();
            const EA::Point2DT_int_ * TextureSize();
            const EA::Point2DT_int_ * RasterSize();
            rw::graphics::Raster * Raster();
            void SetRaster(rw::graphics::Raster *);
        protected:
            virtual void InitTextureResources();
            virtual void ShutdownTextureResources();
        private:
            EA::AutoRefCount_EA__ResourceMan__Record_ mRecord;  // 0x1c
            EA::Point2DT_int_ mTextureSize;  // 0x20
            EA::Point2DT_int_ mRasterSize;  // 0x28
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(RWTextureResource) == 0x30, "EA::UTFWinTools::RWTextureResource size mismatch vs pre-release PDB");
    }
}
