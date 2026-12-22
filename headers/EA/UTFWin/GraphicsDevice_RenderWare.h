#pragma once
#include "EA/Drawing/ColorFormat.h"
namespace EA { class Point2DT_unsigned_int_; }
#include "EA/Point2DT_unsigned_int_.h"
#include "EA/RefCounted_EA__UTFWin__IGraphicsDevice_EA__Thread__AtomicInt_int__1_.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x55df2, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class GraphicsDevice_RenderWare : public EA::RefCounted_EA__UTFWin__IGraphicsDevice_EA__Thread__AtomicInt_int__1_
        {
        public:
            virtual void GetTextureSizeForImage(const EA::Point2DT_unsigned_int_ *, EA::Point2DT_unsigned_int_ *, EA::Drawing::ColorFormat);
            virtual unsigned int CreateTexture(const EA::Point2DT_unsigned_int_ *, EA::Drawing::ColorFormat);
            virtual bool8 DestroyTexture(unsigned int);
            virtual bool8 SetTextureData(unsigned int, void *, unsigned int, unsigned int, unsigned int, EA::Drawing::ColorFormat);
            GraphicsDevice_RenderWare(const EA::UTFWin::GraphicsDevice_RenderWare *);
            GraphicsDevice_RenderWare();
            virtual ~GraphicsDevice_RenderWare();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(GraphicsDevice_RenderWare) == 0x8, "EA::UTFWin::GraphicsDevice_RenderWare size mismatch vs pre-release PDB");
    }
}
