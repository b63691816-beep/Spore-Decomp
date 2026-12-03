#pragma once
#include "EA/Messaging/MessageRC.h"
#include "EA/Messaging/MessageBasic_1_.h"
// Generated from App1.pdb TPI stream - type_index=0xfa57, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class MessageBasicRC_1_ : public EA::Messaging::MessageBasic_1_, public EA::Messaging::MessageRC
        {
        public:
            MessageBasicRC_1_(const EA::Messaging::MessageBasicRC_1_ *);
            MessageBasicRC_1_(unsigned int);
            virtual ~MessageBasicRC_1_();
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MessageBasicRC_1_) == 0x18, "EA::Messaging::MessageBasicRC_1_ size mismatch vs pre-release PDB");
    }
}
