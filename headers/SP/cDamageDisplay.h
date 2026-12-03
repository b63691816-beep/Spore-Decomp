#pragma once
#include "SP/cGonzagoTimer.h"
#include "SP/cDamageDisplay_cAttackerStats.h"
namespace SP { class cSPCreatureBase; }
namespace SP { class cCombatant; }
#include "EA/AutoRefCount_SP__cCombatant_.h"
#include "eastl/equal_to_EA__AutoRefCount_SP__cCombatant___.h"
#include "eastl/hash_EA__AutoRefCount_SP__cCombatant___.h"
// Generated from App1.pdb TPI stream - type_index=0x2a799, size=0x62b0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/hash_map_EA__AutoRefCount_SP__cCombatant__SP__cDamageDisplay__cAttackerStats_eastl__hash_E_0d9e97ba.h"
namespace SP {
class cDamageDisplay
    {
    public:
        class cDamageStats
        {
        public:
            SP::cGonzagoTimer timer;  // 0x0
            EA::AutoRefCount_SP__cCombatant_ pTarget;  // 0x20
            EA::AutoRefCount_SP__cCombatant_ pAttacker;  // 0x24
            float damage;  // 0x28
            unsigned int damageType;  // 0x2c
            float heightOffset;  // 0x30
            bool8 bInUse;  // 0x34
            cDamageStats(const SP::cDamageDisplay::cDamageStats *);
            cDamageStats();
            ~cDamageStats();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        typedef SP::cDamageDisplay_cAttackerStats cAttackerStats;
        cDamageDisplay(const SP::cDamageDisplay *);
        cDamageDisplay();
        ~cDamageDisplay();
        void DamageDisplayUpdate(unsigned int);
        void AddDamageStats(SP::cCombatant *, SP::cCombatant *, float, unsigned int);
    private:
        static const unsigned int kNumDamageStats;  // static const/member (value not captured)
        spstl::sp_fixed_vector<SP::cDamageDisplay::cDamageStats,450> mDamageStats;  // 0x0
        unsigned int mNextFreeStat;  // 0x6288
        eastl::hash_map_EA__AutoRefCount_SP__cCombatant__SP__cDamageDisplay__cAttackerStats_eastl__hash_EA__AutoRefCount_SP__cCombatant____eastl__equal_to_EA__AutoRefCount_SP__cCombatant____eastl__allocator_0_ mAttackerStats;  // 0x628c
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cDamageDisplay) == 0x62b0, "SP::cDamageDisplay size mismatch vs pre-release PDB");
}
