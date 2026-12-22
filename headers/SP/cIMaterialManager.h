#pragma once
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
namespace rw { namespace graphics { class CompiledState; }}
#include "EA/COM/IRefCount.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4633f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIMaterialManager : public EA::COM::IRefCount
    {
    public:
        enum tDumpType {
            kDumpAll = 0,
            kDumpAllPlusShaderData = 1,
            kDumpSelected = 2,
            kMaxDumpTypes = 3,
        };
        virtual bool8 Init() = 0;
        virtual bool8 Shutdown() = 0;
        virtual void Update() = 0;
        virtual void SetScriptPath(const char *) = 0;
        virtual bool8 LoadMaterials() = 0;
        virtual bool8 HasMaterial(unsigned int, unsigned int) = 0;
        virtual bool8 HasMaterial(unsigned int) = 0;
        virtual SP::cMaterial * GetMaterial(unsigned int) = 0;
        virtual void GetMaterials(int, unsigned int *, SP::cMaterial * *) = 0;
        virtual SP::cMaterialInstance * GetMaterialInstance(unsigned int, unsigned int) = 0;
        virtual unsigned int GetIDFromMaterial(const SP::cMaterial *) = 0;
        virtual void GetIDsFromMaterials(int, const SP::cMaterial * *, unsigned int *) = 0;
        virtual void GetTexturesFromMaterial(const SP::cMaterial *, eastl::vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_ *) = 0;
        virtual unsigned int GetIDFromCompiledState(rw::graphics::CompiledState *, SP::cArenaResource *) = 0;
        virtual int WriteExternalReferences(int, unsigned int *, EA::IO::IStream *, const EA::ResourceMan::Key *) = 0;
        virtual int ReadExternalReferences(EA::IO::IStream *, int, unsigned int *, SP::cAutoListRC * *, const EA::ResourceMan::Key *) = 0;
        virtual int GetExternalReferenceKeys(int, unsigned int *, eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, const EA::ResourceMan::Key *) = 0;
        virtual void RegisterArenaContents(SP::cArenaResource *) = 0;
        virtual void UnregisterArenaContents(SP::cArenaResource *) = 0;
        virtual void CreateMaterialFromState(unsigned int, int, rw::graphics::CompiledState * *, int, SP::cTextureInstance * *) = 0;
        virtual bool8 WriteMaterials(EA::ResourceMan::Database *) = 0;
        virtual bool8 WriteShaders(EA::ResourceMan::Database *) = 0;
        virtual void ReleaseShaders() = 0;
        virtual void RecreateShaders() = 0;
        virtual EA::ArgScript::cIParser * GetScriptParser() = 0;
        virtual void DumpNextFrame(SP::cIMaterialManager::tDumpType) = 0;
        cIMaterialManager(const SP::cIMaterialManager *);
        cIMaterialManager();
        virtual ~cIMaterialManager();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIMaterialManager) == 0x4, "SP::cIMaterialManager size mismatch vs pre-release PDB");
}
