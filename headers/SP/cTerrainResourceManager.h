#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class Resource; }}
namespace SP { class cITerrainSphere; }
namespace SP { class cPropertyList; }
namespace SP { class cTerrainPlanetInfo; }
namespace SP { class cTerrainSphere; }
namespace eastl { class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_; }
#include "EA/ResourceMan/Factory.h"
#include "SP/cITerrainResourceManager.h"
#include "EA/AutoRefCount_EA__ResourceMan__DatabasePackedFile_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x24c62, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainResourceManager : public SP::cITerrainResourceManager, public EA::ResourceMan::Factory
    {
    public:
        enum __unnamed {
            kFactoryType = 11462620,
        };
        cTerrainResourceManager(const SP::cTerrainResourceManager *);
        cTerrainResourceManager();
        virtual ~cTerrainResourceManager();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        bool8 HandleMessage(unsigned int, void *);
        virtual unsigned int GetFactoryType();
        virtual bool8 CreateResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource * *, void *, unsigned int);
        virtual bool8 ReadResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource *, void *, unsigned int);
        virtual bool8 WriteResource(EA::ResourceMan::Resource *, EA::ResourceMan::Record *, void *, unsigned int);
        virtual unsigned int GetSupportedTypes(unsigned int *, unsigned int);
        virtual SP::cPropertyList * GetPlanetDefinition(const EA::ResourceMan::Key *);
        virtual void GetPlanetInfo(const EA::ResourceMan::Key *, SP::cTerrainPlanetInfo *);
        virtual void ResetPlanetDefinition(const EA::ResourceMan::Key *);
        virtual SP::cPropertyList * CreatePlanetDefinitionFromScript(const EA::ResourceMan::Key *, unsigned int, unsigned int);
        virtual bool8 GetPlanet(const EA::ResourceMan::Key *, SP::cITerrainSphere * *, bool8, bool8, float);
        virtual SP::cTerrainSphere * LoadPlanet(const EA::ResourceMan::Key *);
        virtual void RemovePlanetHeightfield(const EA::ResourceMan::Key *);
        virtual bool8 LoadPlanetDefinitions(const wchar_t *);
        virtual bool8 SavePlanetDefinitions(const wchar_t *);
        virtual void ClearPlanetDefinitionCache();
        virtual int GetNumScriptsForTerraformLevel(int);
        SP::cTerrainSphere * CreatePlanetFromDefinition(SP::cPropertyList *, bool8, bool8, float);
        void ApplyScriptSets(unsigned int, SP::cPropertyList *);
        void SetInStarManagerStressTest(bool8);
        char * GetScriptToRunAndGUIDs(unsigned int, int, unsigned int *, unsigned int *);
        float RunPlanetCreationScript(char *, unsigned int);
        const eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ * GetScriptsByLevel();
        void SetForcePlanet(bool8, unsigned int, unsigned int, unsigned int);
        void GetForcePlanet(bool8 *, unsigned int *, unsigned int *, unsigned int *);
    protected:
        bool8 mInitialized;  // 0xc
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mScriptsByLevel[4];  // 0x10  (was [64] in PDB dump: dim was bytes, sizeof(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_)=16)
        bool8 mCacheReadEnabled;  // 0x50
        bool8 mInStarManagerStressTest;  // 0x51
        EA::AutoRefCount_EA__ResourceMan__DatabasePackedFile_ mDefinitionSaveDatabase;  // 0x54
        bool8 mForcePlanet;  // 0x58
        unsigned int mForcePlanetTScore;  // 0x5c
        unsigned int mForcePlanetIndex;  // 0x60
        unsigned int mForcePlanetSeed;  // 0x64
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainResourceManager) == 0x68, "SP::cTerrainResourceManager size mismatch vs pre-release PDB");
}
