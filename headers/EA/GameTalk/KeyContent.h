#pragma once
#include "EA/GameTalk/FormatTypes.h"
// Generated from App1.pdb TPI stream - type_index=0x5d407, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace GameTalk {
        class KeyContent
        {
        public:
            char * mKey;  // 0x0
            const int mFormat;  // 0x4
            void * mContent;  // 0x8
            const int mSize;  // 0xc
            KeyContent(EA::GameTalk::KeyContent *);
            KeyContent();
            KeyContent(const char *, EA::GameTalk::FormatTypes, const void *, const int);
            static void * operator new(size_t, void *);
            static void * operator new(size_t);
            static void operator delete(void *, void *);
            static void operator delete(void *);
            static void * operator new[](size_t);
            static void operator delete[](void *);
        };

        static_assert(sizeof(KeyContent) == 0x10, "EA::GameTalk::KeyContent size mismatch vs pre-release PDB");
    }
}
