#pragma once
#include "EA/Messaging/MessageRC.h"
#include "EA/Messaging/MessageBasic_6_.h"
// Generated from App1.pdb TPI stream - type_index=0x4a323, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class MessageBasicRC_6_ : public EA::Messaging::MessageBasic_6_, public EA::Messaging::MessageRC
        {
        public:
            MessageBasicRC_6_(const EA::Messaging::MessageBasicRC_6_ *);
            MessageBasicRC_6_(unsigned int);
            virtual ~MessageBasicRC_6_();
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MessageBasicRC_6_) == 0x40, "EA::Messaging::MessageBasicRC_6_ size mismatch vs pre-release PDB");
    }
}
