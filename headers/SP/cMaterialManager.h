#pragma once
#include "EA/Stopwatch.h"
#include "SP/cMaterialManager_cExternalRef.h"
#include "EA/Thread/Mutex.h"
#include "SP/cMaterialInternal.h"
#include "SP/cMaterialScriptState.h"
#include "SP/cShaderDataFrameInfo.h"
#include "SP/cShaderDataScreenInfo.h"
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace ResourceMan { class Database; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cArenaResource; }
namespace SP { class cAutoListRC; }
namespace SP { class cMaterial; }
namespace SP { class cMaterialInstance; }
namespace SP { class cTextureInstance; }
namespace eastl { class vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cMaterialManager__cExternalRef_eastl__sp_vector_allocator_; }
#include "SP/cIMaterialManager.h"
#include "EA/AutoRefCount_EA__ArgScript__cIFileParser_.h"
#include "EA/AutoRefCount_SP__cArenaResource_.h"
#include "EA/AutoRefCount_SP__cMaterialInternal_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/equal_to_rw__graphics__CompiledState___.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/fixed_string_wchar_t_128_1_.h"
#include "eastl/hash_map_rw__graphics__CompiledState___unsigned_int_eastl__hash_rw__graphics__CompiledStat_abd7fdeb.h"
#include "eastl/hash_map_unsigned_int_SP__cMaterialInternal_eastl__hash_unsigned_int__eastl__equal_to_unsi_3aa81f22.h"
#include "eastl/hash_rw__graphics__CompiledState___.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMaterialInternal__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x33e21, size=0x278
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}
namespace EA {
    namespace Thread {
        class Mutex;
    }
}
namespace SP {
    class cMaterialInternal;
}
namespace SP {
    class cMaterialScriptState;
}
namespace SP {
    class cShaderDataFrameInfo;
}
namespace SP {
    class cShaderDataScreenInfo;
}
namespace rw {
    namespace graphics {
        class CompiledState;
    }
}

    #include "eastl/vector_SP__cMaterialManager__cExternalRef_eastl__sp_vector_allocator_.h"
namespace SP {
class cMaterialManager : public SP::cIMaterialManager, public EA::RefCountTemplate_int_
    {
    public:
        typedef SP::cMaterialManager_cExternalRef cExternalRef;
        cMaterialManager();
        virtual ~cMaterialManager();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual void Update();
        virtual void SetScriptPath(const char *);
        virtual bool8 LoadMaterials();
        virtual bool8 HasMaterial(unsigned int, unsigned int);
        virtual bool8 HasMaterial(unsigned int);
        virtual SP::cMaterial * GetMaterial(unsigned int);
        virtual void GetMaterials(int, unsigned int *, SP::cMaterial * *);
        virtual SP::cMaterialInstance * GetMaterialInstance(unsigned int, unsigned int);
        virtual unsigned int GetIDFromMaterial(const SP::cMaterial *);
        virtual void GetIDsFromMaterials(int, const SP::cMaterial * *, unsigned int *);
        virtual void GetTexturesFromMaterial(const SP::cMaterial *, eastl::vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_ *);
        virtual unsigned int GetIDFromCompiledState(rw::graphics::CompiledState *, SP::cArenaResource *);
        virtual int WriteExternalReferences(int, unsigned int *, EA::IO::IStream *, const EA::ResourceMan::Key *);
        virtual int ReadExternalReferences(EA::IO::IStream *, int, unsigned int *, SP::cAutoListRC * *, const EA::ResourceMan::Key *);
        virtual int GetExternalReferenceKeys(int, unsigned int *, eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, const EA::ResourceMan::Key *);
        virtual void RegisterArenaContents(SP::cArenaResource *);
        virtual void UnregisterArenaContents(SP::cArenaResource *);
        virtual void CreateMaterialFromState(unsigned int, int, rw::graphics::CompiledState * *, int, SP::cTextureInstance * *);
        virtual bool8 WriteMaterials(EA::ResourceMan::Database *);
        virtual bool8 WriteShaders(EA::ResourceMan::Database *);
        virtual void ReleaseShaders();
        virtual void RecreateShaders();
        virtual EA::ArgScript::cIParser * GetScriptParser();
        virtual void DumpNextFrame(SP::cIMaterialManager::tDumpType);
        void RemoveAllRegisteredMaterials();
        void FlushShaderCaches();
        int GetExternalReferences(int, unsigned int *, eastl::vector_SP__cMaterialManager__cExternalRef_eastl__sp_vector_allocator_ *, const EA::ResourceMan::Key *);
        virtual bool8 ReadMaterials(EA::ResourceMan::Database *);
        virtual bool8 ReadShaders(EA::ResourceMan::Database *);
    protected:
        EA::AutoRefCount_EA__ArgScript__cIFileParser_ mFileParser;  // 0xc
        SP::cMaterialScriptState mState;  // 0x10
        eastl::hash_map_unsigned_int_SP__cMaterialInternal_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mMaterialsMap;  // 0x164
        eastl::hash_map_rw__graphics__CompiledState___unsigned_int_eastl__hash_rw__graphics__CompiledState____eastl__equal_to_rw__graphics__CompiledState____eastl__allocator_0_ mCompiledStateToIDMap;  // 0x184
        rw::graphics::CompiledState * mInvalidMaterialState;  // 0x1a4
        SP::cMaterialInternal mInvalidMaterial;  // 0x1a8
        int mCurrentShaderPath;  // 0x1ec
        EA::AutoRefCount_SP__cArenaResource_ mMaterialCompiledStates;  // 0x1f0
        EA::Stopwatch mFrameTimer;  // 0x1f8
        int mFrameCount;  // 0x210
        SP::cShaderDataFrameInfo mFrameInfo;  // 0x214
        SP::cShaderDataScreenInfo mScreenInfo;  // 0x21c
        bool8 mShowMaterialStats;  // 0x22c
        int mArenaMaterialID;  // 0x230
        eastl::vector_EA__AutoRefCount_SP__cMaterialInternal__eastl__sp_vector_allocator_ mMaterialsWithLoadingTextures;  // 0x234
        EA::Thread::Mutex mMutex;  // 0x248
        static eastl::fixed_string_wchar_t_128_1_ mStatsString;  // static const/member (value not captured)
        static const wchar_t * GetStatsInternal();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cMaterialManager) == 0x278, "SP::cMaterialManager size mismatch vs pre-release PDB");
}
