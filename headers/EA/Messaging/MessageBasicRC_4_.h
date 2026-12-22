#pragma once
#include "EA/Messaging/MessageRC.h"
#include "EA/Messaging/MessageBasic_4_.h"
// Generated from App1.pdb TPI stream - type_index=0x4560b, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class MessageBasicRC_4_ : public EA::Messaging::MessageBasic_4_, public EA::Messaging::MessageRC
        {
        public:
            MessageBasicRC_4_(const EA::Messaging::MessageBasicRC_4_ *);
            MessageBasicRC_4_(unsigned int);
            virtual ~MessageBasicRC_4_();
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MessageBasicRC_4_) == 0x30, "EA::Messaging::MessageBasicRC_4_ size mismatch vs pre-release PDB");
    }
}
