#pragma once
#include "EA/Drawing/ColorFormat.h"
namespace EA { class Point2DT_int_; }
#include "EA/Point2DT_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1712, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace EA {
    namespace Drawing {
        enum ColorFormat;
    }
}

namespace EA {
    namespace Drawing {
        class ImageBuffer
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            ImageBuffer(const EA::Drawing::ImageBuffer *);
            ImageBuffer(unsigned int, unsigned int, EA::Drawing::ColorFormat, EA::Allocator::ICoreAllocator *);
            ImageBuffer(EA::Allocator::ICoreAllocator *);
            virtual ~ImageBuffer();
            virtual bool8 Create(const char *);
            virtual bool8 Destroy();
            virtual bool8 IsCreated();
            const EA::Point2DT_int_ * Size();
            bool8 SetSize(int, int);
            bool8 SetSize(const EA::Point2DT_int_ *);
            EA::Drawing::ColorFormat Format();
            void SetFormat(EA::Drawing::ColorFormat);
            unsigned int GetBitsPerPixel();
            unsigned int GetBytesPerPixel();
            void SetAllocator(EA::Allocator::ICoreAllocator *);
            EA::Allocator::ICoreAllocator * GetAllocator();
            virtual bool8 Lock(void * *, int *);
            virtual bool8 Unlock();
            virtual unsigned int GetRawPixel(unsigned int, unsigned int);
            virtual void SetRawPixel(unsigned int, unsigned int, unsigned int);
        protected:
            EA::Allocator::ICoreAllocator * mpAllocator;  // 0x4
            EA::Drawing::ColorFormat mFormat;  // 0x8
            EA::Point2DT_int_ mSize;  // 0xc
            int mStride;  // 0x14
            void * mpPixels;  // 0x18
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ImageBuffer) == 0x1c, "EA::Drawing::ImageBuffer size mismatch vs pre-release PDB");
    }
}
