#pragma once
#include "EA/Thread/Mutex.h"
namespace EA { namespace UTFWin { class Texture; }}
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x55aae, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}

namespace EA {
    namespace UTFWin {
        class GlobalImageTable
        {
        public:
            GlobalImageTable(const EA::UTFWin::GlobalImageTable *);
            GlobalImageTable();
            void Shutdown();
            void PostPendingTexture(EA::UTFWin::Texture *, bool8);
            bool8 ProcessPendingTextures();
            static EA::UTFWin::GlobalImageTable * gImageTable;  // static const/member (value not captured)
            EA::Thread::Mutex mLock;  // 0x0
            eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mPendingTextures;  // 0x30
            ~GlobalImageTable();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(GlobalImageTable) == 0x40, "EA::UTFWin::GlobalImageTable size mismatch vs pre-release PDB");
    }
}
