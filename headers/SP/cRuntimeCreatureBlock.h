#pragma once
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x185b2, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPMatrix3;
class cSPVector3;

namespace SP {
    class cRuntimeCreatureBlock
    {
    public:
        enum tJointType {
            kJointRoot = 0,
            kJointBone = 1,
            kJointConnector = 2,
            kJointFake = 3,
            kJointEndEffector = 4,
        };
        enum tFlagBits {
            kFlagBitSkinned = 0,
            kFlagBitTwoNodes = 1,
            kFlagBitBallJoint = 2,
            kFlagBitStatic = 3,
            kFlagBitTentacle = 4,
            kFlagBitSoundFoot = 5,
            kFlagBitSoundMouth = 6,
            kFlagBitSoundWeapon = 7,
            kFlagBitLeftHanded = 8,
            kFlagBit_End = 9,
        };
        enum tBlockType {
            kTypeNull = 0,
            kTypeDetail = 1,
            kTypePart = 2,
            kTypeBone = 3,
            kTypePlantRoot = 4,
            kTypeVertebra = 5,
        };
        enum __unnamed {
            kMaxDeforms = 8,
            kMaxCapabilities = 32,
        };
        short mBlockIndex;  // 0x0
        short mNodeIndex;  // 0x2
        short mParentIndex;  // 0x4
        short mSymmetricIndex;  // 0x6
        unsigned short mFlags;  // 0x8
        unsigned char mSubmeshId;  // 0xa
        unsigned char mBlockType;  // 0xb
        unsigned short mCapOffset;  // 0xc
        unsigned short mDeformOffset;  // 0xe
        unsigned char mNumCaps;  // 0x10
        unsigned char mNumDeforms;  // 0x11
        unsigned short m_RESERVED;  // 0x12
        cSPVector3 mBoundsMin;  // 0x14
        cSPVector3 mBoundsMax;  // 0x20
        float mScale;  // 0x2c
        cSPMatrix3 mRotation;  // 0x30
        cSPVector3 mTranslation;  // 0x54
        float mScaleFactor;  // 0x60
        float mBoneLength;  // 0x64
        float mMuscleScale;  // 0x68
        float mBaseJointScale;  // 0x6c
        float mEndJointScale;  // 0x70
        unsigned int mSoundId;  // 0x74
        unsigned int mGroupId;  // 0x78
        unsigned int mInstanceId;  // 0x7c
        cRuntimeCreatureBlock(const SP::cRuntimeCreatureBlock *);
        cRuntimeCreatureBlock();
    };

    static_assert(sizeof(cRuntimeCreatureBlock) == 0x80, "SP::cRuntimeCreatureBlock size mismatch vs pre-release PDB");
}
