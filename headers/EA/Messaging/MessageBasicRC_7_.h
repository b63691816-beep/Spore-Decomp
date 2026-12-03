#pragma once
#include "EA/Messaging/MessageRC.h"
#include "EA/Messaging/MessageBasic_7_.h"
// Generated from App1.pdb TPI stream - type_index=0x4a2f7, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class MessageBasicRC_7_ : public EA::Messaging::MessageBasic_7_, public EA::Messaging::MessageRC
        {
        public:
            MessageBasicRC_7_(const EA::Messaging::MessageBasicRC_7_ *);
            MessageBasicRC_7_(unsigned int);
            virtual ~MessageBasicRC_7_();
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MessageBasicRC_7_) == 0x48, "EA::Messaging::MessageBasicRC_7_ size mismatch vs pre-release PDB");
    }
}
