#pragma once
#include "SP/eUFOType.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/COM/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x22f73, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPSpaceCombatTuning : public EA::COM::RefCountVTemplate_int_
    {
    public:
        cSPSpaceCombatTuning(const SP::cSPSpaceCombatTuning *);
        cSPSpaceCombatTuning();
        virtual ~cSPSpaceCombatTuning();
        void Init();
        uint64 GetAirRaidSirenTimeMS();
        float GetRangeForPlayerDetection();
        float GetSueForPeaceDecayFactor();
        float GetSueForPeaceSuccessChanceBase();
        float GetSueForPeaceMaxPayIncrease();
        float GetSueForPeaceMinPayIncrease();
        int GetSueForPeaceMaxPayoutBase();
        int GetSueForPeaceMinPayoutBase();
        float GetSueForPeaceDestructionPercentage();
        int GetPirateRaidMoneyPenalty();
        int GetSecondsBetweenColonySimulatorTicks();
        float GetCityAngerTime();
        float GetCityCaptureFactor();
        float GetWarSurrenderThreshold();
        int GetCaptureDecayTimeS();
        float GetBackgroundFighterDPS(int);
        float GetBackgroundBomberDPS(int);
        float GetBackgroundTurretDPS(int);
        float GetBackgroundUberTurretDPS();
        float GetUFOHealth(SP::eUFOType, int);
        float GetTurretHealth(int);
        float GetColonyObjectHealth();
        float GetMilitaryCaptureRemainingPlanetRatio();
        float GetMilitaryCaptureRemainingCityRatio();
        float GetLootMinMoneyDrop();
        float GetLootMaxMoneyDrop();
        float GetLootBomberMoneyChance();
        float GetLootRaiderMoneyChance();
        float GetLootDefenderMoneyChance();
        float GetLootInterceptorMoneyChance();
        float GetLootThiefMoneyChance();
        float GetLootUFOMoneyChance(SP::eUFOType);
        float GetLootCityMinMoneyDrop();
        float GetLootCityMaxMoneyDrop();
        float GetLootCityMoneyChance();
        int GetWeaponLevel(cSPVector3);
        EA::AutoRefCount_SP__cPropertyList_ mPropList;  // 0x8
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPSpaceCombatTuning) == 0xc, "SP::cSPSpaceCombatTuning size mismatch vs pre-release PDB");
}
