#pragma once
#include "cSPVector2.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/Messaging/AutoHandler.h"
#include "SP/eGameMode.h"
namespace EA { class AutoRefCount_SP__cFruitPart_; }
namespace EA { namespace Messaging { class MessageBasic_7_; }}
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace EA { namespace Swarm { class cTransform; }}
namespace SP { class cFruit; }
namespace SP { class cFruitGroup; }
namespace SP { class cFruitPart; }
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanet; }
namespace SP { class cSPPlantCargoInfo; }
namespace SP { class cTreeData; }
namespace eastl { class fixed_multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__1024_1_eastl__less_unsigned___int64___; }
namespace eastl { class pair_eastl__rbtree_iterator_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cFruitGroup____eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cFruitGroup______eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cFruitGroup_______eastl__rbtree_iterator_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cFruitGroup____eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cFruitGroup______eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cFruitGroup________; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_SP__cFruitGroup_.h"
#include "EA/AutoRefCount_SP__cFruitPart_.h"
#include "EA/AutoRefCount_SP__cFruit_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/Messaging/MessageBasic_7_.h"
#include "eastl/bitset_4_.h"
#include "eastl/fixed_map_unsigned_int_SP__cDistributeFruitTreeLink_1024_1_eastl__less_unsigned_int___.h"
#include "eastl/fixed_multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__1024_1_eastl__less_unsig_c51fd751.h"
#include "eastl/less_unsigned___int64_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cFrui_5e779774.h"
#include "eastl/pair_unsigned___int64_const__EA__AutoRefCount_SP__cFruitGroup___.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cFruitGroup____ea_781ed268.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1a4c7, size=0x23818
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace SP {
    enum eGameMode;
}

namespace SP {
    class cFruitManager : public EA::Messaging::IHandlerRC, public SP::cGonzagoSubsystem
    {
    public:
        enum tFruitManagerFlags {
            kFlagEnabled = 0,
            kFlagInitialized = 1,
            kFlagSettingsChanged = 2,
            kFlagAutoFruitDroppingEnabled = 3,
            kMaxFruitManagerFlags = 4,
        };
        enum eFruitPickMethod {
            kPickUndefined = -1,
            kPickByFruit = 0,
            kPickByTree = 1,
            kPickMax = 2,
        };
        cFruitManager(const SP::cFruitManager *);
        cFruitManager();
        virtual ~cFruitManager();
        virtual int AddRef();
        virtual int Release();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual bool8 CheckGonzagoSubsystemInitState(SP::eGameMode);
        virtual const wchar_t * GetGonzagoSubsystemName();
        static SP::cDataSerializerGeneric smDataSerializerListFruitManager_ReadWrite[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        void InitForGameMode(SP::eGameMode);
        void InitForGame();
        void ShutdownForGame();
        void OnGameModeSwitch(SP::eGameMode);
        void InitForPlanet(SP::cPlanet *);
        void ShutdownForPlanet();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void PreUpdateTick(unsigned int, unsigned int);
        virtual void PostUpdateTick(unsigned int, unsigned int);
        void GetFruitTreesInRadius(const cSPVector3 *, float, spstl::sp_fixed_vector<SP::cFruitGroup *,256> *, const cSPVector3 *);
        void GetGroundFruitInRadius(const cSPVector3 *, float, spstl::sp_fixed_vector<EA::AutoRefCount_SP__cFruitPart_,8> *);
        void GetTreeDataWithFruitInRadius(const cSPVector3 *, float, spstl::sp_fixed_vector<SP::cTreeData *,256> *);
        void FruitCurrentAndMaxInRegion(const SP::cGameData *, float, cSPVector2 *);
        SP::cFruitGroup * GetAssociatedFruitGroup(unsigned int, unsigned int, unsigned int);
        SP::cFruitGroup * GetAssociatedFruitGroup(SP::cTreeData *);
        SP::cFruitPart * DetachFruit(SP::cTreeData *, unsigned int, bool8);
        static void Destroy();
    private:
        SP::cFruit * CreateFruit();
        bool8 BuildFruitGroup(SP::cFruitGroup *, const SP::cSPPlantCargoInfo *, const EA::Swarm::cTransform *, bool8, bool8, int *, EA::Swarm::cIVisualEffect *);
        void InitFruitPickMethod();
        void ShutdownFruitPickMethod();
        void SpawnActiveFruit();
        SP::cFruit * GetAvailableActiveFruitNoun();
        SP::cFruitPart * GetAvailableFruitPart();
        SP::cFruitGroup * GetAvailableFruitGroup();
        EA::AutoRefCount_SP__cFruitPart_ * RemoveActiveFruit(EA::AutoRefCount_SP__cFruitPart_ *, bool8);
        bool8 LoadFruitDistribute(EA::Messaging::MessageBasic_7_ *, bool8, eastl::fixed_multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__1024_1_eastl__less_unsigned___int64___ *, eastl::fixed_multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__1024_1_eastl__less_unsigned___int64___ *, eastl::fixed_multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__1024_1_eastl__less_unsigned___int64___ *);
        bool8 UnloadFruitDistribute(EA::Messaging::MessageBasic_7_ *, bool8, eastl::fixed_multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__1024_1_eastl__less_unsigned___int64___ *, eastl::fixed_multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__1024_1_eastl__less_unsigned___int64___ *);
        bool8 CleanFruitDistributeLoadingVector(unsigned int);
        bool8 FindMatchingFruitGroupDistribute(eastl::pair_eastl__rbtree_iterator_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cFruitGroup____eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cFruitGroup______eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cFruitGroup_______eastl__rbtree_iterator_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cFruitGroup____eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cFruitGroup______eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cFruitGroup________ *, uint64, unsigned int, eastl::fixed_multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__1024_1_eastl__less_unsigned___int64___ *);
        void CleanFruitGroupMultiMapData(eastl::fixed_multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__1024_1_eastl__less_unsigned___int64___ *, uint64, bool8);
        EA::Messaging::AutoHandler mMessageRegistration;  // 0x20
        eastl::fixed_multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__1024_1_eastl__less_unsigned___int64___ mFruitGroupMultiMap;  // 0x34
        eastl::fixed_map_unsigned_int_SP__cDistributeFruitTreeLink_1024_1_eastl__less_unsigned_int___ mDistributeFruitTreeLinkMap;  // 0x8080
        spstl::sp_fixed_vector<SP::cDistributeFruitTreeLink,32> mFruitDistributeLoadingVector;  // 0x160e8
        eastl::fixed_multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__1024_1_eastl__less_unsigned___int64___ mRemovedFruitGroupMultiMap;  // 0x16500
        SP::cFruitManager::eFruitPickMethod mFruitPickMethod;  // 0x1e54c
        spstl::sp_fixed_vector<EA::AutoRefCount_SP__cFruit_,64> mPickableTreeFruit;  // 0x1e550
        SP::eGameMode mModeInitialized;  // 0x1e664
        spstl::sp_fixed_vector<EA::AutoRefCount_SP__cFruitPart_,8> mActiveOnGroundFruit;  // 0x1e668
        spstl::sp_fixed_vector<EA::AutoRefCount_SP__cMWModel_,8> mOnGroundFruitHitBoxes;  // 0x1e69c
        spstl::sp_fixed_vector<EA::AutoRefCount_SP__cFruit_,64> mFruitPool;  // 0x1e6d0
        spstl::sp_fixed_vector<EA::AutoRefCount_SP__cFruitPart_,4096> mFruitPartPool;  // 0x1e7e4
        spstl::sp_fixed_vector<EA::AutoRefCount_SP__cFruitGroup_,1024> mFruitGroupPool;  // 0x227f8
        eastl::bitset_4_ mFlags;  // 0x2380c
        int mLoadingPeriod;  // 0x23810
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cFruitManager) == 0x23818, "SP::cFruitManager size mismatch vs pre-release PDB");
}
