#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class Point2DT_int_; }
namespace eastl { class vector_unsigned_short_eastl__sp_vector_allocator_; }
#include "EA/UTFWin/IHitMask.h"
#include "EA/Point2DT_int_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/vector_unsigned_short_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4f4cb, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class RLEHitMask : public EA::UTFWin::IHitMask, public EA::RefCountTemplate_int_
        {
        public:
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual const EA::Point2DT_int_ * Size();
            virtual bool8 HitTest(const EA::Point2DT_int_ *);
            void FromRaster(const EA::Point2DT_int_ *, int, unsigned int *);
            void FromRaster(const EA::Point2DT_int_ *, int, unsigned char *);
            void FromVector(const EA::Point2DT_int_ *, eastl::vector_unsigned_short_eastl__sp_vector_allocator_ *);
        private:
            EA::Point2DT_int_ mSize;  // 0xc
            eastl::vector_unsigned_short_eastl__sp_vector_allocator_ mRuns;  // 0x14
        public:
            RLEHitMask(const EA::UTFWin::RLEHitMask *);
            RLEHitMask();
            virtual ~RLEHitMask();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(RLEHitMask) == 0x24, "EA::UTFWin::RLEHitMask size mismatch vs pre-release PDB");
    }
}
