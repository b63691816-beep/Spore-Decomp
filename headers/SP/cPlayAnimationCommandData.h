#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/IUnknown32.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/fixed_list_nSPCreatureAnim__anim_handle_t___2_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x33556, size=0x84
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlayAnimationCommandData : public EA::COM::IUnknown32, private EA::RefCountVTemplate_int_
    {
    public:
        unsigned int mActorGUID;  // 0xc
        spstl::sp_fixed_vector<unsigned int,2> mAnimationGUIDs;  // 0x10
        eastl::fixed_list_nSPCreatureAnim__anim_handle_t___2_1_ mAnimationHandles;  // 0x2c
        bool8 mNoWait;  // 0x6c
        unsigned int mTargetType;  // 0x70
        unsigned int mTargetGUID;  // 0x74
        unsigned int mOffsetType;  // 0x78
        unsigned int mFourCC;  // 0x7c
        bool8 mProcessAnimEventsUsingTarget;  // 0x80
        cPlayAnimationCommandData(const SP::cPlayAnimationCommandData *);
        cPlayAnimationCommandData();
        virtual ~cPlayAnimationCommandData();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPlayAnimationCommandData) == 0x84, "SP::cPlayAnimationCommandData size mismatch vs pre-release PDB");
}
