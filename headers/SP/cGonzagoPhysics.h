#pragma once
#include "EA/COM/ClassId.h"
#include "SP/cGonzagoPhysics_cSpatialObjectHash.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/eGameMode.h"
namespace SP { class cCollisionInfo; }
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cLocomotiveObject; }
namespace SP { class cPhysicsNounTuning; }
namespace SP { class cPropertyList; }
namespace SP { class cSpatialObject; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_SP__cLocomotiveObject_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_SP__cPhysicsNounTuning_eastl__hash_unsigned_int__eastl__equal_to_uns_830e0c88.h"
#include "eastl/hash_unsigned_int_.h"
#include "cSPVector3.h"
#include "eastl/binary_function_SP__cSpatialObject___SP__cSpatialObject___bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x12b4b, size=0x14c0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eGameMode;
}

    #include "eastl/fixed_hash_set_EA__AutoRefCount_SP__cSpatialObject__256_257_1_SP__cGonzagoPhysics__cSpatia_db1f677c.h"
namespace SP {
class cGonzagoPhysics : public EA::Messaging::IHandlerRC, public SP::cGonzagoSubsystem
    {
    public:
        typedef SP::cGonzagoPhysics_cSpatialObjectHash cSpatialObjectHash;
        class SpatialObjectCompare : public eastl::binary_function_SP__cSpatialObject___SP__cSpatialObject___bool_
        {
        public:
            bool8 operator()(const SP::cSpatialObject *, const SP::cSpatialObject *);
        };
        cGonzagoPhysics(const SP::cGonzagoPhysics *);
        cGonzagoPhysics();
        virtual ~cGonzagoPhysics();
        virtual int AddRef();
        virtual int Release();
        static EA::Random::RandomLinearCongruential random;  // static const/member (value not captured)
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        static SP::cDataSerializerGeneric smDataSerializerListGonzagoPhysics_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void ShutdownForGameMode();
        virtual void InitForGameMode(SP::eGameMode);
        virtual bool8 HandleMessage(unsigned int, void *);
        void NotifyDataCreated(SP::cGameData *);
        void NotifyDataDestroyed(SP::cGameData *);
        void NotifyDataChanged(SP::cGameData *);
        void PreLoad();
        void PostLoad();
        void OnGameModeActivate();
        void OnGameModeDeactivate();
        void Update(unsigned int);
        void OnTick();
        void DrawDebugInfo();
        virtual void PreUpdateTick(unsigned int, unsigned int);
        virtual void PostUpdateTick(unsigned int, unsigned int);
        void IgnoreCollisions(SP::cSpatialObject *, SP::cSpatialObject *, float);
        void EnableCollisions(SP::cSpatialObject *, SP::cSpatialObject *);
        void ApplyImpulse(SP::cSpatialObject *, const cSPVector3 *, bool8);
        void EnableCreatureCollisions(SP::cSpatialObject *);
        void DisableCreatureCollisions(SP::cSpatialObject *);
        bool8 IsObjectMoving(SP::cSpatialObject *);
        void GetPhysicsStats(eastl::basic_string_wchar_t_eastl__allocator_ *);
        unsigned int mPhysicsMode;  // 0x20
        bool8 mbApplyGravity;  // 0x24
        bool8 mbAllowInstantaneousVelocityChange;  // 0x25
        bool8 mbAllowInstantaneousAngleVelocityChange;  // 0x26
        float mMaxAngleVelocityAccel;  // 0x28
        float mMaxAngleVelocityDecel;  // 0x2c
        SP::eGameMode mModeInitialized;  // 0x30
        void GetHavokStats(eastl::basic_string_wchar_t_eastl__allocator_ *);
        void ResetHavokEntity(SP::cSpatialObject *, SP::cLocomotiveObject *);
        void ResetHavokEntities();
        void ReloadPlanetPhysics();
        void UnloadPlanetPhysics();
        const SP::cPhysicsNounTuning * GetPhysicsNounTuning(EA::COM::ClassId);
        static void (__near_c *spGeneralCollisionCallback)(const SP::cCollisionInfo *);  // static const/member (value not captured)
    private:
        void UpdateHavok(unsigned int);
        void DrawHavokDebugInfo();
        void LoadHavokNounTuning(const SP::cPhysicsNounTuning *);
        void UpdateSpatialAwareness();
        void LoadTuning(SP::cPropertyList *);
        void LoadTuning();
        void LoadSystemTuning(SP::cPropertyList *);
        void LoadNounTuning(SP::cPropertyList *, int);
        spstl::sp_fixed_vector<EA::AutoRefCount_SP__cLocomotiveObject_,256> mEntities;  // 0x34
        int mSpatialUpdatePosition;  // 0x448
        eastl::fixed_hash_set_EA__AutoRefCount_SP__cSpatialObject__256_257_1_SP__cGonzagoPhysics__cSpatialObjectHash_SP__cGonzagoPhysics__cSpatialObjectHash_0_ mObjects;  // 0x44c
        eastl::hash_map_unsigned_int_SP__cPhysicsNounTuning_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mNounTuning;  // 0x1498
        float mLapseTime;  // 0x14b8
        float mPrevLapseFrac;  // 0x14bc
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cGonzagoPhysics) == 0x14c0, "SP::cGonzagoPhysics size mismatch vs pre-release PDB");
}
