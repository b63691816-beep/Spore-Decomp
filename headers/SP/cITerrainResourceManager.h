#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cITerrainSphere; }
namespace SP { class cPropertyList; }
namespace SP { class cTerrainPlanetInfo; }
// Generated from App1.pdb TPI stream - type_index=0x24c72, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cITerrainResourceManager
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual SP::cPropertyList * GetPlanetDefinition(const EA::ResourceMan::Key *) = 0;
        virtual void GetPlanetInfo(const EA::ResourceMan::Key *, SP::cTerrainPlanetInfo *) = 0;
        virtual void ResetPlanetDefinition(const EA::ResourceMan::Key *) = 0;
        virtual SP::cPropertyList * CreatePlanetDefinitionFromScript(const EA::ResourceMan::Key *, unsigned int, unsigned int) = 0;
        virtual bool8 GetPlanet(const EA::ResourceMan::Key *, SP::cITerrainSphere * *, bool8, bool8, float) = 0;
        virtual void RemovePlanetHeightfield(const EA::ResourceMan::Key *) = 0;
        virtual bool8 LoadPlanetDefinitions(const wchar_t *) = 0;
        virtual bool8 SavePlanetDefinitions(const wchar_t *) = 0;
        virtual void ClearPlanetDefinitionCache() = 0;
        virtual int GetNumScriptsForTerraformLevel(int) = 0;
        cITerrainResourceManager(const SP::cITerrainResourceManager *);
        cITerrainResourceManager();
    };

    static_assert(sizeof(cITerrainResourceManager) == 0x4, "SP::cITerrainResourceManager size mismatch vs pre-release PDB");
}
