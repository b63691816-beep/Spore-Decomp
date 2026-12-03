#pragma once
#include "EA/Swarm/tBufferFormat.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cIRenderer.h"
#include "EA/Swarm/cVisualEffectDescription.h"
namespace EA { namespace ArgScript { class cArguments; }}
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace Swarm { class cDescription; }}
namespace EA { namespace Swarm { class cICollection; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIResourceInfo; }}
#include "EA/ArgScript/cState.h"
#include "EA/Swarm/cIEffectsParser.h"
#include "EA/AutoRefCount_EA__ArgScript__cIFileParser_.h"
#include "EA/AutoRefCount_EA__ArgScript__cIParser_.h"
#include "EA/AutoRefCount_EA__Swarm__cCollection_.h"
#include "EA/AutoRefCount_EA__Swarm__cIEffectsManager_.h"
#include "EA/AutoRefCount_EA__Swarm__cIResourceInfo_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/bitset_5_.h"
#include "eastl/equal_to_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/hash_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/hash_map_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__alloca_7289faee.h"
#include "eastl/hash_map_eastl__basic_string_char_eastl__allocator__int_eastl__hash_eastl__basic_string_ch_22e44d87.h"
#include "eastl/hash_map_eastl__basic_string_char_eastl__allocator__unsigned___int64_eastl__hash_eastl__ba_897c63a8.h"
#include "eastl/less_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/set_eastl__basic_string_char_eastl__allocator__eastl__less_eastl__basic_string_char_eastl__fdb8c60a.h"
#include "eastl/vector_eastl__hash_map_eastl__basic_string_char_eastl__allocator__int_eastl__hash_eastl__b_e9923863.h"
// Generated from App1.pdb TPI stream - type_index=0x39ba0, size=0x5bc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cVisualEffectDescription;
    }
}

namespace EA {
    namespace Swarm {
        class cEffectsParser : public EA::Swarm::cIEffectsParser, public EA::ArgScript::cState, public EA::RefCountTemplate_int_
        {
        private:
            cEffectsParser();
            cEffectsParser(const EA::Swarm::cEffectsParser *);
        public:
        enum __unnamed {
                kMinScriptVersion = 1,
                kScriptVersion = 1,
            };
            virtual ~cEffectsParser();
            virtual int AddRef();
            virtual int Release();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual void SetFlag(int, bool8);
            virtual bool8 Flag(int);
            virtual void SetFilePaths(const char *, const char *);
            virtual void SetEffectCollectionIDs(const unsigned int *);
            virtual bool8 LoadScripts();
            virtual void ReloadScripts();
            virtual bool8 CompileScripts();
            virtual void SetManager(EA::Swarm::cIEffectsManager *);
            virtual void SetResourceInfo(EA::Swarm::cIResourceInfo *);
            virtual const char * EffectLocation(const char *);
            virtual EA::Swarm::cICollection * AsCollection();
            virtual EA::ArgScript::cIParser * AsParser();
            bool8 ParseScripts();
            void ParseBegin();
            void ParseEnd();
            void SetFeedbackString(const char *);
            void AddDescription(EA::ArgScript::cArguments *, const char *, tFXComponentType, bool8);
            void AddAnonDescription(EA::ArgScript::cArguments *, tFXComponentType, EA::Swarm::cDescription *, bool8);
            void ParseDescRecOptions(EA::ArgScript::cArguments *, EA::Swarm::cVisualEffectDescription::cDescriptionRec *);
            EA::Swarm::cDescription * GetInheritedDescription(const char * *, int, tFXAuxiliaryType);
            EA::Swarm::cDescription * GetInheritedDescription(const char * *, int, tFXComponentType);
            void AddEffectDescription(const char *, const EA::Swarm::cVisualEffectDescription *);
            void AddComponentDescription(const char *, tFXComponentType, EA::Swarm::cDescription *);
            void AddAuxDescription(const char *, tFXAuxiliaryType, EA::Swarm::cDescription *);
            int GetEffectDescriptionIndex(const char *);
            int GetComponentDescriptionIndex(const char *, tFXComponentType);
            int GetAuxDescriptionIndex(const char *, tFXAuxiliaryType);
            uint64 ResourceIDFromName(tFXResourceType, const char *);
            uint64 EffectsMapID(const char *);
            void AddResourceMapping(tFXResourceType, const char *, uint64);
            void ParseDrawInfoOptions(EA::ArgScript::cArguments *, EA::ArgScript::cIParser *, EA::Swarm::cIRenderer::cDrawInfo *);
            eastl::bitset_5_ mFlags;  // 0x10
            EA::AutoRefCount_EA__ArgScript__cIParser_ mParser;  // 0x14
            EA::AutoRefCount_EA__ArgScript__cIFileParser_ mFileParser;  // 0x18
            EA::AutoRefCount_EA__Swarm__cIEffectsManager_ mManager;  // 0x1c
            EA::AutoRefCount_EA__Swarm__cCollection_ mCollection;  // 0x20
            eastl::hash_map_eastl__basic_string_char_eastl__allocator__int_eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mEffectNameMap;  // 0x24
            eastl::vector_eastl__hash_map_eastl__basic_string_char_eastl__allocator__int_eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0__eastl__sp_vector_allocator_ mCmptNameMap;  // 0x44
            eastl::vector_eastl__hash_map_eastl__basic_string_char_eastl__allocator__int_eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0__eastl__sp_vector_allocator_ mAuxNameMap;  // 0x54
            EA::AutoRefCount_EA__Swarm__cIResourceInfo_ mResourceInfo;  // 0x64
            eastl::basic_string_char_eastl__allocator_ mScriptPath;  // 0x68
            eastl::basic_string_char_eastl__allocator_ mPluginScriptPath;  // 0x78
            const unsigned int * mCollectionIDs;  // 0x88
            bool8 mSaveCollections;  // 0x8c
            eastl::hash_map_eastl__basic_string_char_eastl__allocator__unsigned___int64_eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mResourceIDs[19];  // 0x90  (was [608] in PDB dump: dim was bytes, sizeof(hash_map_eastl__basic_string_char_eastl__allocator__unsigned___int64_eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_)=32)
            eastl::basic_string_char_eastl__allocator_ mCurrentEffectName;  // 0x2f0
            EA::Swarm::cVisualEffectDescription mCurrentEffectDesc;  // 0x300
            eastl::basic_string_char_eastl__allocator_ mCurrentEffectLocation;  // 0x350
            float mLastTractorTime;  // 0x360
            float mTractorTimeScale;  // 0x364
            unsigned int mSelectGroup;  // 0x368
            unsigned int mSelectGroupCount;  // 0x36c
            unsigned int mSelectGroupStart;  // 0x370
            bool8 mChainSystems;  // 0x374
            bool8 mStateComponent;  // 0x375
            bool8 mInGameTimeBlock;  // 0x376
            bool8 mInRealTimeBlock;  // 0x377
            eastl::hash_map_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mEffectLocations;  // 0x378
            eastl::basic_string_char_eastl__allocator_ mLCName;  // 0x398
            eastl::set_eastl__basic_string_char_eastl__allocator__eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_ mMissingResources[19];  // 0x3a8  (was [532] in PDB dump: dim was bytes, sizeof(set_eastl__basic_string_char_eastl__allocator__eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_)=28)
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEffectsParser) == 0x5bc, "EA::Swarm::cEffectsParser size mismatch vs pre-release PDB");
    }
}
