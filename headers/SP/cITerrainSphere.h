#pragma once
#include "SP/tGenerateState.h"
#include "SP/tTerrainGameMode.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "cSPVector4.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace Swarm { class cTransform; }}
namespace SP { class cIRenderer; }
namespace SP { class cMWModel; }
namespace SP { class cPropertyList; }
namespace SP { class cTerrainDecalSegListInfo; }
namespace SP { class cTerrainDistributeInfo; }
namespace SP { class cTerrainMapSet; }
namespace SP { class cTerrainStateMgr; }
namespace SP { class cViewer; }
namespace SP { class cWeatherManager; }
// Generated from App1.pdb TPI stream - type_index=0x4dc5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cITerrainSphere
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        virtual SP::cPropertyList * GetDefinition() = 0;
        virtual SP::cTerrainMapSet * GetMapSet() = 0;
        virtual SP::cTerrainStateMgr * GetStateMgr() = 0;
        virtual SP::cWeatherManager * GetWeatherMgr() = 0;
        virtual unsigned int GetScriptSeed() = 0;
        virtual void SetGameMode(SP::tTerrainGameMode) = 0;
        virtual SP::tTerrainGameMode GetGameMode() = 0;
        virtual void SetTerrainDistributeInfo(SP::cTerrainDistributeInfo *) = 0;
        virtual SP::cTerrainDistributeInfo * GetTerrainDistributeInfo() = 0;
        virtual bool8 IsInitialized() = 0;
        virtual bool8 IsGenerated() = 0;
        virtual SP::tGenerateState GetGenerateState() = 0;
        virtual bool8 CallOnGenerated(void (__near_c *)(SP::cITerrainSphere *, void *), void *) = 0;
        virtual void CancelGeneration() = 0;
        virtual void ClearDirty(bool8) = 0;
        virtual void Dirty(unsigned char) = 0;
        virtual bool8 IsDirty(unsigned char) = 0;
        virtual bool8 IsAllWorkDone() = 0;
        virtual void AddModelFootprint(const cSPTransform *, SP::cPropertyList *) = 0;
        virtual void RemoveModelFootprint(const cSPVector3 *) = 0;
        virtual void ClearModelFootprints() = 0;
        virtual void AddPlayerModification(const EA::Swarm::cTransform *, uint64) = 0;
        virtual void ClearPlayerModifications() = 0;
        virtual void SetPlayerColorIDs(unsigned int, unsigned int, unsigned int) = 0;
        virtual void GetPlayerColorIDs(unsigned int *, unsigned int *, unsigned int *) = 0;
        virtual void GetPlayerColors(unsigned int, unsigned int, unsigned int, cSPVector3 *, cSPVector3 *, cSPVector3 *) = 0;
        virtual void SaveModifications(bool8) = 0;
        virtual void ResetModifications() = 0;
        virtual void AddToRenderer(SP::cIRenderer *) = 0;
        virtual void RemoveFromRenderer(SP::cIRenderer *) = 0;
        virtual void SetPlanetVisible(bool8) = 0;
        virtual void UpdatePostCamera(SP::cViewer *, unsigned int) = 0;
        virtual void AddToEffectsSystem() = 0;
        virtual void RemoveFromEffectsSystem() = 0;
        virtual void AddModelsAndEffects() = 0;
        virtual void RemoveModelsAndEffects() = 0;
        virtual int GetModels(SP::cMWModel * * *) = 0;
        virtual int GetModelsInfo(const EA::ResourceMan::Key * *, const cSPTransform * *) = 0;
        virtual int AddDecalSegList(SP::cTerrainDecalSegListInfo *) = 0;
        virtual void RemoveDecalSegList(void *) = 0;
        virtual void RemoveDecalSegList(int) = 0;
        virtual SP::cTerrainDecalSegListInfo * GetDecalSegList(int) = 0;
        virtual int GetMaxDecalSegListID() = 0;
        virtual const cSPVector4 * GetBaseColor() = 0;
        virtual const cSPVector4 * GetMaxBaseColor() = 0;
        virtual void SetLODScale(float) = 0;
        virtual bool8 AllTexturesReady() = 0;
        virtual bool8 GetAllowUnderwaterTerrainModels() = 0;
        virtual void SetAllowUnderwaterTerrainModels(bool8) = 0;
        virtual void AddUnderwaterModelWorld(unsigned int) = 0;
        virtual void RemoveUnderwaterModelWorld(unsigned int) = 0;
        virtual void ClearUnderwaterModelWorlds() = 0;
        virtual cSPVector4 * GetTrampData() = 0;
        virtual unsigned int GetNumTrampData() = 0;
        virtual void ClearTrampData() = 0;
        cITerrainSphere(const SP::cITerrainSphere *);
        cITerrainSphere();
    };

    static_assert(sizeof(cITerrainSphere) == 0x4, "SP::cITerrainSphere size mismatch vs pre-release PDB");
}
