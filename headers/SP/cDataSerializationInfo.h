#pragma once
// Generated from App1.pdb TPI stream - type_index=0x159a, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDataSerializerGeneric;
}

namespace SP {
    class cDataSerializationInfo
    {
    public:
        unsigned int mId;  // 0x0
        unsigned int mDataSize;  // 0x4
        bool8 mbSerialized;  // 0x8
        void * mpBinderContext;  // 0xc
        SP::cDataSerializerGeneric * mpSerializer;  // 0x10
    };

    static_assert(sizeof(cDataSerializationInfo) == 0x14, "SP::cDataSerializationInfo size mismatch vs pre-release PDB");
}
