#pragma once
namespace EA { namespace UTFWin { class Renderable2D; }}
#include "eastl/vector_EA__UTFWin__Renderable2D___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x55887, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class Renderable2DPool
        {
        public:
        enum __unnamed {
                kInitialPoolSize = 200,
            };
            Renderable2DPool(const EA::UTFWin::Renderable2DPool *);
            Renderable2DPool();
            ~Renderable2DPool();
            EA::UTFWin::Renderable2D * AcquireRenderable();
            bool8 ReleaseRenderable(EA::UTFWin::Renderable2D *);
            static void ManageRenderable2DPool(bool8);
        private:
            eastl::vector_EA__UTFWin__Renderable2D___eastl__sp_vector_allocator_ mPool;  // 0x0
            int mInUseCount;  // 0x10
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Renderable2DPool) == 0x14, "EA::UTFWin::Renderable2DPool size mismatch vs pre-release PDB");
    }
}
