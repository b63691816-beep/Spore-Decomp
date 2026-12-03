#pragma once
namespace EA { namespace IO { class IStream; }}
// Generated from App1.pdb TPI stream - type_index=0x33d9e, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStateDependence
    {
    public:
        enum tType {
            kAlways = 0,
            kShaderData = 1,
            kObjectType = 2,
            kNumWeights = 3,
            kVariant = 4,
            kShaderData2 = 5,
            kShaderData3 = 6,
            kVariantType = 7,
            kVariantOneBased = 8,
            kVariant2 = 9,
            kUVSet = 10,
            kVariantVertexBones = 11,
            kAppFlags = 12,
            kMaxTypes = 13,
        };
        unsigned char mFragment;  // 0x0
        unsigned char mType;  // 0x1
        unsigned char mNotType;  // 0x2
        unsigned short mData1;  // 0x4
        unsigned short mData2;  // 0x6
        unsigned short mData3;  // 0x8
        unsigned short mNotData1;  // 0xa
        unsigned short mNotData2;  // 0xc
        unsigned short mNotData3;  // 0xe
        unsigned int mElements;  // 0x10
        unsigned int mIfGroups;  // 0x14
        unsigned int mIfNotGroups;  // 0x18
        unsigned int mSetGroups;  // 0x1c
        char mLOD;  // 0x20
        cStateDependence();
        bool8 Read(EA::IO::IStream *, unsigned int);
        bool8 Write(EA::IO::IStream *);
    };

    static_assert(sizeof(cStateDependence) == 0x24, "SP::cStateDependence size mismatch vs pre-release PDB");
}
