#pragma once
#include "rw/oldanimation/ControllerFormat.h"
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
namespace rw { namespace oldanimation { class ControllerFormat; }}
namespace rw { namespace oldanimation { class HashedNameList; }}
namespace rw { namespace oldanimation { class Interpolator; }}
namespace rw { namespace oldanimation { class KeyframeAnimation; }}
namespace rw { namespace oldanimation { class Skeleton; }}
#include "rw/oldanimation/Controller.h"
// Generated from App1.pdb TPI stream - type_index=0x48a8c, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMultiBlender : public rw::oldanimation::Controller
    {
    public:
        static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, rw::oldanimation::ControllerFormat, unsigned int, unsigned int, unsigned int);
        static SP::cMultiBlender * Initialize(const rw::Resource *, unsigned int, rw::oldanimation::ControllerFormat, unsigned int, rw::math::vpu::Matrix44Affine *, rw::oldanimation::Skeleton *, unsigned int);
        static void Release();
        static void Release(SP::cMultiBlender *);
        void SetCurrentTime(rw::oldanimation::KeyframeAnimation *, float);
        void SetCurrentTime(float);
        void SetWeight(rw::oldanimation::KeyframeAnimation *, float);
        void SetIsAnimating(rw::oldanimation::KeyframeAnimation *, bool8);
        void SetIsBlending(rw::oldanimation::KeyframeAnimation *, bool8);
        void SetIsLooping(bool8);
        bool8 AreAnyAnimating();
    protected:
        cMultiBlender(unsigned int, rw::oldanimation::ControllerFormat, unsigned int, unsigned int, unsigned int);
        ~cMultiBlender();
        unsigned int m_maxNumQuats;  // 0x1c
        void (__near_c *m_BlendCallBack)(unsigned int, rw::oldanimation::ControllerFormat, unsigned int, rw::oldanimation::ControllerFormat, unsigned int, rw::oldanimation::ControllerFormat, float, unsigned int *);  // 0x20
        unsigned int AddTimeThis(float);
        unsigned int SubTimeThis(float);
        unsigned int SetTimeThis(float);
        void UpdateThis();
        float GetNaturalMeterThis();
        void SetMeterThis(float);
        void SetOutputFormatThis(rw::oldanimation::ControllerFormat);
        unsigned int GetMySizeThis();
        rw::oldanimation::HashedNameList * GetOutputNamesThis();
        unsigned int SetOutputNamesThis(rw::oldanimation::HashedNameList *);
        unsigned int UpdateRemappingThis();
        void Init(rw::math::vpu::Matrix44Affine *, rw::oldanimation::Skeleton *);
        rw::oldanimation::Interpolator * GetInterpolator(int);
        static void SetIdentityQPS(void *, const rw::oldanimation::ControllerFormat *, int, int);
        void UpdateQuatPos();
        void UpdateQuatPosScale();
        void UpdateMorph();
        void CopyBindPoseToOutput();
        int InsertAnimIndex();
        int GetAnimIndex(rw::oldanimation::KeyframeAnimation *);
        void SetInterpolatorAnim(rw::oldanimation::Interpolator *, rw::oldanimation::KeyframeAnimation *);
        void UpdateFirstAnims();
        bool8 HasActiveBlendAnims();
        float * mWeights;  // 0x24
        bool8 * mAnimating;  // 0x28
        bool8 * mBlending;  // 0x2c
        char * mInterpolators;  // 0x30
        char * mPoseKeys;  // 0x34
        const int mMaxAnims;  // 0x38
        unsigned int mInterpolatorStride;  // 0x3c
        int mNumAnims;  // 0x40
        float mTotalWeight;  // 0x44
        int mFirstBlend;  // 0x48
        int mFirstAdd;  // 0x4c
        bool8 mLooping;  // 0x50
        static rw::oldanimation::Controller::VTable sm_vTable;  // static const/member (value not captured)
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMultiBlender) == 0x54, "SP::cMultiBlender size mismatch vs pre-release PDB");
}
