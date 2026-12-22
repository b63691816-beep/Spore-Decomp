#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cBakedCreatureParts.h"
namespace SP { class cJob; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cBakedCreatureMeshData_.h"
#include "EA/AutoRefCount_SP__cJob_.h"
#include "EA/AutoRefCount_SP__cMaterialInfo_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/vector_EA__RectT_float__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cRuntimeCreatureBlock_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "SP/cBoneRange.h"
#include "SP/cGameModelAnimData.h"
// Generated from App1.pdb TPI stream - type_index=0x37128, size=0x2054
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBakedCreatureParts;
}
class cSPVector3;

namespace SP {
    namespace EditorUtils {
        class cRegisterSkinModelJob : public EA::COM::IUnknown32, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
        {
        public:
            EA::AutoRefCount_SP__cBakedCreatureMeshData_ mMeshData;  // 0xc
            eastl::vector_SP__cRuntimeCreatureBlock_eastl__sp_vector_allocator_ mBlocks;  // 0x10
            SP::cBakedCreatureParts mBakedParts;  // 0x20
            eastl::vector_EA__RectT_float__eastl__sp_vector_allocator_ mTextureSubRects;  // 0x80
            EA::AutoRefCount_SP__cMaterialInfo_ mMatInfo;  // 0x90
            cSPVector3 mOffset;  // 0x94
            unsigned int mInstance;  // 0xa0
            unsigned int mGroup;  // 0xa4
            bool8 mSaveModel;  // 0xa8
            EA::AutoRefCount_SP__cJob_ mDependentJob;  // 0xac
            int numBones;  // 0xb0
            int totalBones;  // 0xb4
            spstl::sp_fixed_vector<int,8> primStartVerts;  // 0xb8
            spstl::sp_fixed_vector<SP::cBoneRange,8> primBoneRanges;  // 0xec
            spstl::sp_fixed_vector<SP::cGameModelAnimData,64> animSources;  // 0x140
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            bool8 Stage1(SP::cJob *);
            bool8 Stage2(SP::cJob *);
            bool8 Stage3(SP::cJob *);
            cRegisterSkinModelJob(const SP::EditorUtils::cRegisterSkinModelJob *);
            cRegisterSkinModelJob();
            virtual ~cRegisterSkinModelJob();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cRegisterSkinModelJob) == 0x2054, "SP::EditorUtils::cRegisterSkinModelJob size mismatch vs pre-release PDB");
    }
}
