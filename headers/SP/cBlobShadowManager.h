#pragma once
#include "SP/eGameMode.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cRenderStats; }
namespace SP { class cViewer; }
#include "SP/cGonzagoSubsystem.h"
#include "SP/cILayer.h"
#include "eastl/vector_SP__cBlobInfo_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x153e6, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMaterial;
}
class cSPVector3;

namespace SP {
    class cBlobShadowManager : public SP::cGonzagoSubsystem, public SP::cILayer
    {
    public:
        cBlobShadowManager(const SP::cBlobShadowManager *);
        cBlobShadowManager();
        virtual ~cBlobShadowManager();
        virtual int AddRef();
        virtual int Release();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual bool8 CheckGonzagoSubsystemInitState(SP::eGameMode);
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void PreUpdateTick(unsigned int, unsigned int);
        virtual void PostUpdateTick(unsigned int, unsigned int);
        void ClearBlobInfos();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        void AddShadow(const cSPTransform *, float);
        bool8 GetBlobShadowsEnabled();
    private:
        bool8 mBlobShadowsEnabled;  // 0x20
        SP::cMaterial * mMaterial;  // 0x24
        float mMaxDistance;  // 0x28
        float mFadeoffDistance;  // 0x2c
        float mMinDistance;  // 0x30
        float mFadeInDistance;  // 0x34
        cSPVector3 mLastViewPosition;  // 0x38
        eastl::vector_SP__cBlobInfo_eastl__sp_vector_allocator_ mBlobInfos;  // 0x44
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBlobShadowManager) == 0x54, "SP::cBlobShadowManager size mismatch vs pre-release PDB");
}
