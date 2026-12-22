#pragma once
namespace EA { namespace Audio { class CommandQueue; }}
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_unsigned_int_eastl__less_unsigned_int__EA__Audio__eastl_tag_audio_.h"
// Generated from App1.pdb TPI stream - type_index=0xa92c, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class IMixable;
    }
}

namespace EA {
    namespace Audio {
        class Subscription
        {
        private:
            EA::Audio::IMixable * mpMixable;  // 0x0
            eastl::map_unsigned_int_unsigned_int_eastl__less_unsigned_int__EA__Audio__eastl_tag_audio_ mKeys;  // 0x4
        public:
            Subscription(const EA::Audio::Subscription *);
            Subscription(EA::Audio::IMixable *);
            bool8 Empty();
            bool8 SubscribeTo(unsigned int);
            void UnsubscribeFrom(unsigned int);
            void UpdateOutput(EA::Audio::CommandQueue *);
            ~Subscription();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Subscription) == 0x20, "EA::Audio::Subscription size mismatch vs pre-release PDB");
    }
}
