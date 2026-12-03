#pragma once
namespace EA { namespace Audio { namespace Eapd { class Allocator; }}}
#include "EA/Audio/Eapd/FixedPool.h"
// Generated from App1.pdb TPI stream - type_index=0x5bbfa, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class FixedHashtableAllocator_16_ : public EA::Audio::Eapd::FixedPool
            {
            private:
                static const unsigned int NODE_SIZE;  // static const/member (value not captured)
                static const unsigned int BUCKET_SIZE;  // static const/member (value not captured)
                unsigned int mnBucketCount;  // 0x30
                void * mpBucketBuffer;  // 0x34
            public:
                FixedHashtableAllocator_16_(const EA::Audio::Eapd::FixedHashtableAllocator_16_ *);
                FixedHashtableAllocator_16_(const char *);
                ~FixedHashtableAllocator_16_();
                bool8 Init(unsigned int, EA::Audio::Eapd::Allocator *, EA::Audio::Eapd::Allocator *);
                unsigned int GetBucketCount();
                void * allocate(unsigned int, unsigned int, unsigned int, int);
                void * allocate(unsigned int, int);
                void deallocate(void *, unsigned int);
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(FixedHashtableAllocator_16_) == 0x38, "EA::Audio::Eapd::FixedHashtableAllocator_16_ size mismatch vs pre-release PDB");
        }
    }
}
