#pragma once
namespace EA { namespace Audio { namespace Eapd { class Allocator; }}}
#include "EA/Audio/Eapd/FixedPool.h"
// Generated from App1.pdb TPI stream - type_index=0x5cac3, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class FixedHashtableAllocator_32_ : public EA::Audio::Eapd::FixedPool
            {
            private:
                static const unsigned int NODE_SIZE;  // static const/member (value not captured)
                static const unsigned int BUCKET_SIZE;  // static const/member (value not captured)
                unsigned int mnBucketCount;  // 0x30
                void * mpBucketBuffer;  // 0x34
            public:
                FixedHashtableAllocator_32_(const EA::Audio::Eapd::FixedHashtableAllocator_32_ *);
                FixedHashtableAllocator_32_(const char *);
                ~FixedHashtableAllocator_32_();
                bool8 Init(unsigned int, EA::Audio::Eapd::Allocator *, EA::Audio::Eapd::Allocator *);
                unsigned int GetBucketCount();
                void * allocate(unsigned int, unsigned int, unsigned int, int);
                void * allocate(unsigned int, int);
                void deallocate(void *, unsigned int);
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(FixedHashtableAllocator_32_) == 0x38, "EA::Audio::Eapd::FixedHashtableAllocator_32_ size mismatch vs pre-release PDB");
        }
    }
}
