#pragma once
#include "EA/COM/IRefCount.h"
namespace EA { namespace COM { class IRefCount; }}
#include "EA/Messaging/MessageBasicRC_2_.h"
// Generated from App1.pdb TPI stream - type_index=0x262aa, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class MessageBasicRC_2_ : public EA::Messaging::MessageBasicRC_2_
    {
    public:
        MessageBasicRC_2_(const SP::MessageBasicRC_2_ *);
        MessageBasicRC_2_(unsigned int);
        virtual ~MessageBasicRC_2_();
        EA::COM::IRefCount * GetIRefCount(unsigned int);
        void SetIRefCount(unsigned int, EA::COM::IRefCount *);
    protected:
        unsigned int mRCFlags;  // 0x20
    public:
        void __dflt_ctor_closure();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(MessageBasicRC_2_) == 0x28, "SP::MessageBasicRC_2_ size mismatch vs pre-release PDB");
}
