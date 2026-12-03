#pragma once
#include "EA/Messaging/MessageRC.h"
#include "EA/Messaging/MessageBasic_11_.h"
// Generated from App1.pdb TPI stream - type_index=0x4b976, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class MessageBasicRC_11_ : public EA::Messaging::MessageBasic_11_, public EA::Messaging::MessageRC
        {
        public:
            MessageBasicRC_11_(const EA::Messaging::MessageBasicRC_11_ *);
            MessageBasicRC_11_(unsigned int);
            virtual ~MessageBasicRC_11_();
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MessageBasicRC_11_) == 0x68, "EA::Messaging::MessageBasicRC_11_ size mismatch vs pre-release PDB");
    }
}
