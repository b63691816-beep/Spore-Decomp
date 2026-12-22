#pragma once
// Extracted from SP::cModelInstance::cAnimGroupInfo (nested class) to break circular include.
// See SP/cModelInstance.h for `using cAnimGroupInfo = SP::cModelInstance_cAnimGroupInfo;`
namespace SP {
    class cModelInstance_cAnimGroupInfo
    {
    public:
        char mBindingIdx;  // 0x0
        char mBoneCount;  // 0x1
        short mBoneOffset;  // 0x2
        char mAnimCount;  // 0x4
        char mAnimFirstDeform;  // 0x5
        short mAnimOffset;  // 0x6
    };
}
