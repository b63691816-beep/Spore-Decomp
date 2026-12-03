#pragma once
#include "EA/Messaging/MessageRC.h"
#include "EA/Messaging/MessageBasic_3_.h"
// Generated from App1.pdb TPI stream - type_index=0x400e7, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class MessageBasicRC_3_ : public EA::Messaging::MessageBasic_3_, public EA::Messaging::MessageRC
        {
        public:
            MessageBasicRC_3_(const EA::Messaging::MessageBasicRC_3_ *);
            MessageBasicRC_3_(unsigned int);
            virtual ~MessageBasicRC_3_();
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MessageBasicRC_3_) == 0x28, "EA::Messaging::MessageBasicRC_3_ size mismatch vs pre-release PDB");
    }
}
