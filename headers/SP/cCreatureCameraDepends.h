#pragma once
#include "SP/tAvatarData.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
namespace SP { class cViewer; }
// Generated from App1.pdb TPI stream - type_index=0x1e9df, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAnimatingCreature;
}
namespace SP {
    class tAvatarData;
}
class cSPVector3;

namespace SP {
    class cCreatureCameraDepends
    {
    public:
        cCreatureCameraDepends(const SP::cCreatureCameraDepends *);
        cCreatureCameraDepends();
        ~cCreatureCameraDepends();
        void Update(unsigned int, SP::cViewer *);
        cSPVector3 GetUpVector();
        float GetTerrainHeightAt(const cSPVector3 *);
        float GetCameraHeight(const cSPVector3 *);
        cSPVector3 ComputeCameraPositionAtHeight(const cSPVector3 *, float);
        void InitAvatarData();
        void InitFollowCamData(bool8);
        SP::tAvatarData * GetAvatar();
        void TranslateByCameraPositionOffset(cSPTransform *);
        void UpdateCameraPositionOffset(float);
        void UpdateAvatarPosition();
        void OnKeyUp_SendMessage(unsigned int, unsigned int);
        void OnKeyDown_SendMessage(unsigned int, unsigned int);
        void SetCreature(SP::cAnimatingCreature *);
        void SetLocalExtents();
    private:
        void SetCameraOffsetPosition(cSPVector3, bool8);
        SP::tAvatarData mAvatar;  // 0x0
        cSPVector3 mTargetCameraPositionOffset;  // 0x5c
        cSPVector3 mActualCameraPositionOffset;  // 0x68
        SP::cAnimatingCreature * mAnimCreature;  // 0x74
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCreatureCameraDepends) == 0x78, "SP::cCreatureCameraDepends size mismatch vs pre-release PDB");
}
