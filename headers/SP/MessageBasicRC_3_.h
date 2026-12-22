#pragma once
#include "EA/COM/IRefCount.h"
namespace EA { namespace COM { class IRefCount; }}
#include "EA/Messaging/MessageBasicRC_3_.h"
// Generated from App1.pdb TPI stream - type_index=0x400dc, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class MessageBasicRC_3_ : public EA::Messaging::MessageBasicRC_3_
    {
    public:
        MessageBasicRC_3_(const SP::MessageBasicRC_3_ *);
        MessageBasicRC_3_(unsigned int);
        virtual ~MessageBasicRC_3_();
        EA::COM::IRefCount * GetIRefCount(unsigned int);
        void SetIRefCount(unsigned int, EA::COM::IRefCount *);
    protected:
        unsigned int mRCFlags;  // 0x28
    public:
        void __dflt_ctor_closure();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(MessageBasicRC_3_) == 0x30, "SP::MessageBasicRC_3_ size mismatch vs pre-release PDB");
}
