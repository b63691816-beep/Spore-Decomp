#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/Traits/DistanceType.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/Traits/MutliModeDistance.h"
#include "SP/Traits/cClassifierFactory.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class Manager; }}
namespace SP { namespace FunctionalMatch { class Constraint; }}
namespace SP { namespace FunctionalMatch { class DeclareParam; }}
namespace SP { namespace FunctionalMatch { class cISummarizer; }}
namespace SP { namespace Traits { class cAnnotatedFeatureVector; }}
namespace SP { namespace Traits { class cFeatureVector; }}
namespace SP { namespace Traits { class cIClassifier; }}
namespace SP { namespace Traits { class cID; }}
namespace eastl { class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_; }
namespace eastl { class vector_float_eastl__sp_vector_allocator_; }
namespace eastl { class vector_int_eastl__sp_vector_allocator_; }
namespace eastl { class vector_map_unsigned_int_float_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_float__eastl__allocator___; }
namespace eastl { class vector_multimap_float_unsigned_int_eastl__less_float__eastl__allocator_eastl__deque_eastl__pair_float_unsigned_int__eastl__allocator_32___; }
namespace eastl { class vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/Traits/cIMatchTuning.h"
#include "SP/cISPObjectTemplateDB.h"
#include "EA/AutoRefCount_SP__FunctionalMatch__cISummarizer_.h"
#include "EA/AutoRefCount_SP__Traits__cIClassifier_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/deque_eastl__pair_float_unsigned_int__eastl__allocator_32_.h"
#include "eastl/less_float_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/multimap_unsigned_int_EA__AutoRefCount_SP__FunctionalMatch__cISummarizer__eastl__less_unsi_81b4e50d.h"
#include "eastl/multimap_unsigned_int_EA__AutoRefCount_SP__Traits__cIClassifier__eastl__less_unsigned_int__d85b2737.h"
#include "eastl/pair_float_unsigned_int_.h"
#include "eastl/pair_unsigned_int_float_.h"
#include "eastl/pair_unsigned_int_unsigned_int_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_unsigned_int_float__eastl__allocator_.h"
#include "eastl/vector_eastl__pair_unsigned_int_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "eastl/vector_map_unsigned_int_float_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eas_34fd4723.h"
#include "eastl/vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vec_d1db9e51.h"
#include "eastl/vector_multimap_float_unsigned_int_eastl__less_float__eastl__allocator_eastl__deque_eastl__60e9fc2d.h"
#include "eastl/vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned__7abd32d7.h"
#include "eastl/vector_unsigned_int_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3eebd, size=0x1e0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Random {
        class RandomLinearCongruential;
    }
}
namespace SP {
    namespace Traits {
        class MutliModeDistance;
    }
}
namespace SP {
    namespace Traits {
        class cClassifierFactory;
    }
}

    #include "SP/cSPObjectTemplateDB_ValueMap_int.h"
    #include "SP/cSPObjectTemplateDB_ValueMap_float.h"
    #include "eastl/map_unsigned_int_SP__cSPObjectTemplateDB__ValueMap_float__eastl__less_unsigned_int__eastl__8485a277.h"
#include "eastl/map_unsigned_int_SP__cSPObjectTemplateDB__ValueMap_int__eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_SP__cSPObjectTemplateDB__AssetInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSPObjectTemplateDB__PriorityConstraint_eastl__sp_vector_allocator_.h"
namespace SP {
#include "SP/cSPObjectTemplateDB_PriorityConstraint.h"
#include "SP/cSPObjectTemplateDB_AssetInfo.h"
class cSPObjectTemplateDB : public SP::cISPObjectTemplateDB, public SP::Traits::cIMatchTuning, public EA::Messaging::IHandlerRC, public EA::RefCountTemplate_int_
    {
    public:
        typedef SP::cSPObjectTemplateDB_ValueMap_int_ ValueMap_int_;
        typedef SP::cSPObjectTemplateDB_ValueMap_float_ ValueMap_float_;
            typedef SP::cSPObjectTemplateDB_PriorityConstraint PriorityConstraint;

            typedef SP::cSPObjectTemplateDB_AssetInfo AssetInfo;

        cSPObjectTemplateDB(const SP::cSPObjectTemplateDB *);
        cSPObjectTemplateDB();
        virtual ~cSPObjectTemplateDB();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual bool8 ReIndexIfNecessary(bool8);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 GetAssetList(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, unsigned int, const eastl::vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_ *);
        virtual bool8 GetAssetList(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, ...);
        virtual bool8 GetAssetList(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, const eastl::vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_ *);
        virtual bool8 GetBrowserAssetList(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, ...);
        virtual bool8 GetAssetParameters(const EA::ResourceMan::Key *, const SP::FunctionalMatch::DeclareParam * *, const SP::FunctionalMatch::DeclareParam * *);
        virtual bool8 GetMatchedAssetList(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, unsigned int, const EA::ResourceMan::Key *, const eastl::vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_ *);
        virtual bool8 GetParameterValues(unsigned int, eastl::vector_int_eastl__sp_vector_allocator_ *);
        virtual bool8 GetParameterValues(unsigned int, eastl::vector_float_eastl__sp_vector_allocator_ *);
        virtual bool8 GetParameterInfo(unsigned int, eastl::vector_float_eastl__sp_vector_allocator_ *, eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *);
        void PushPriorityConstraint(const SP::FunctionalMatch::Constraint *, unsigned int);
        void PopPriorityConstraint();
        void ClearPriorityConstraint(unsigned int);
        virtual void SetTheme(unsigned int);
        virtual void ClearTheme();
        virtual bool8 SetInUse(const EA::ResourceMan::Key *, bool8);
        void ResetUseData();
        virtual bool8 RegisterAsset(const EA::ResourceMan::Key *);
        virtual bool8 PurgeAsset(const EA::ResourceMan::Key *);
        unsigned int GetBannableAssetSaveArea(const unsigned int);
        virtual void BanAsset(const EA::ResourceMan::Key *);
        virtual bool8 RegisterAssetCallback(SP::FunctionalMatch::cISummarizer *);
        virtual bool8 GetAssetType(const EA::ResourceMan::Key *, unsigned int *);
        void PrintAssetBreakdown(const char *);
        virtual bool8 GetTraitVector(const EA::ResourceMan::Key *, SP::Traits::cFeatureVector *);
        virtual const wchar_t * GetClassNameForTrait(const SP::Traits::cID *);
        virtual const wchar_t * GetClassName(unsigned int);
        virtual bool8 DescribeResource(const EA::ResourceMan::Key *, SP::Traits::cAnnotatedFeatureVector *);
        virtual void SetDistanceFunc(SP::Traits::DistanceType);
        virtual void SetTestWeights(const eastl::vector_map_unsigned_int_float_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_float__eastl__allocator___ *);
        virtual void GetTuningWeights(eastl::vector_map_unsigned_int_float_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_float__eastl__allocator___ *);
        virtual void UseTestWeights(bool8);
        virtual bool8 TunningWeightsEnabled();
        virtual void * AsInterface(EA::COM::InterfaceId);
    protected:
        eastl::vector_SP__cSPObjectTemplateDB__AssetInfo_eastl__sp_vector_allocator_ mAssetList;  // 0x14
        eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ mFreeList;  // 0x24
        eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ mInUse;  // 0x38
        eastl::vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_unsigned_int__eastl__allocator___ mPopulationCount;  // 0x4c
        eastl::vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_unsigned_int__eastl__allocator___ mRefillCount;  // 0x60
        eastl::vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_unsigned_int__eastl__allocator___ mTypePopulation;  // 0x74
        void IncreasePopulation(unsigned int);
        void DecreasePopulation(unsigned int);
        void CheckForMinPopulations();
        void ResetPopulations();
        unsigned int FindAssetID(const EA::ResourceMan::Key *);
        eastl::map_unsigned_int_SP__cSPObjectTemplateDB__ValueMap_int__eastl__less_unsigned_int__eastl__allocator_ mIntParameters;  // 0x88
        eastl::map_unsigned_int_SP__cSPObjectTemplateDB__ValueMap_float__eastl__less_unsigned_int__eastl__allocator_ mFloatParameters;  // 0xa4
        eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ mResultSet;  // 0xc0
        eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ mScratchSet1;  // 0xd4
        eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ mScratchSet2;  // 0xe8
        void CollectSingleConstraint(eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ *, const SP::FunctionalMatch::Constraint *);
        bool8 BuildKeyListFromAssetSet(const eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ *, eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *);
        void RefineResults(eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ *, const SP::FunctionalMatch::Constraint *);
        void ExcludeInUse(eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ *, bool8);
        SP::Traits::MutliModeDistance mDistanceFunction;  // 0xfc
        void FindNearest(const SP::Traits::cFeatureVector *, const eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ *, unsigned int, eastl::vector_multimap_float_unsigned_int_eastl__less_float__eastl__allocator_eastl__deque_eastl__pair_float_unsigned_int__eastl__allocator_32___ *);
        bool8 BuildKeyListFromAestheticResults(const eastl::vector_multimap_float_unsigned_int_eastl__less_float__eastl__allocator_eastl__deque_eastl__pair_float_unsigned_int__eastl__allocator_32___ *, eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *);
        EA::Random::RandomLinearCongruential mRandom;  // 0x148
        bool8 GetRandomSample(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, unsigned int);
        bool8 SaveAssetParameters(const EA::ResourceMan::Key *, const EA::ResourceMan::Key *, const eastl::vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_ *, const SP::Traits::cFeatureVector *);
        bool8 SaveTraits(EA::IO::IStream *, const SP::Traits::cFeatureVector *);
        bool8 LoadAssetParameters(const EA::ResourceMan::Key *, EA::ResourceMan::Key *, eastl::vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_ *, SP::Traits::cFeatureVector *);
        bool8 LoadTraits(EA::IO::IStream *, SP::Traits::cFeatureVector *);
        bool8 RestoreCachedAssetParameters();
        bool8 mbSaveDataDirty;  // 0x14c
        bool8 ReadSaveData();
        bool8 WriteSaveData();
        bool8 RegisterAssetParameters(unsigned int, const eastl::vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_ *);
        bool8 PurgeAssetParameters(unsigned int, const eastl::vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_ *);
        unsigned int NewAssetEntry(const EA::ResourceMan::Key *, const EA::ResourceMan::Key *);
        bool8 RegiterAestheticClassifier(SP::Traits::cIClassifier *, unsigned int, const unsigned int *, bool8);
        bool8 IsKnownType(unsigned int);
        SP::Traits::cClassifierFactory mClassifierFactory;  // 0x150
        eastl::multimap_unsigned_int_EA__AutoRefCount_SP__FunctionalMatch__cISummarizer__eastl__less_unsigned_int__eastl__allocator_ mSummarizerTable;  // 0x164
        eastl::multimap_unsigned_int_EA__AutoRefCount_SP__Traits__cIClassifier__eastl__less_unsigned_int__eastl__allocator_ mClassifierTable;  // 0x180
        eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ mResourceTypesToReindex;  // 0x19c
        eastl::vector_map_unsigned_int_float_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_float__eastl__allocator___ mClassifierWeights;  // 0x1b0
        eastl::vector_SP__cSPObjectTemplateDB__PriorityConstraint_eastl__sp_vector_allocator_ mPriorityConstraints;  // 0x1c4
        void ApplyPriorityConstraints(eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ *);
        void DumpSet(eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ *);
        static EA::ResourceMan::Manager * spRM;  // static const/member (value not captured)
        int mNumAssetsPollinated;  // 0x1d4
        int mNumAssetsCreatedByUser;  // 0x1d8
        int mNumAsssetsFromPerforce;  // 0x1dc
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cSPObjectTemplateDB) == 0x1e0, "SP::cSPObjectTemplateDB size mismatch vs pre-release PDB");
}
