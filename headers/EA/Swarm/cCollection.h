#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/Swarm/tWorldState.h"
#include "EA/Swarm/tTimelineType.h"
#include "EA/Swarm/cIEffectsManager.h"
namespace EA { namespace Swarm { class cDescription; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cVisualEffectDescription; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_; }
#include "EA/Swarm/cICollection.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/equal_to_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/equal_to_unsigned___int64_.h"
#include "eastl/hash_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/hash_map_eastl__basic_string_char_eastl__allocator__int_eastl__hash_eastl__basic_string_ch_22e44d87.h"
#include "eastl/hash_map_unsigned___int64_int_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int_88abf5f9.h"
#include "eastl/hash_unsigned___int64_.h"
#include "eastl/vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cVisualEffectDescription_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned___int64_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_EA__Swarm__cDescription__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x24343, size=0xac
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
namespace Swarm {
class cCollection : public EA::Swarm::cICollection, public EA::RefCountTemplate_int_
        {
        public:
        class cCmptDescsRec
            {
            public:
                eastl::vector_EA__AutoRefCount_EA__Swarm__cDescription__eastl__sp_vector_allocator_ mDescriptions;  // 0x0
                cCmptDescsRec(const EA::Swarm::cCollection::cCmptDescsRec *);
                cCmptDescsRec();
                ~cCmptDescsRec();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
        class cAuxDescsRec
            {
            public:
                eastl::vector_EA__AutoRefCount_EA__Swarm__cDescription__eastl__sp_vector_allocator_ mDescriptions;  // 0x0
                cAuxDescsRec(const EA::Swarm::cCollection::cAuxDescsRec *);
                cAuxDescsRec();
                ~cAuxDescsRec();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
        // Fix: cannot #include the flattened vector_EA__Swarm__
        // cCollection__c{Aux,Cmpt}DescsRec_..._h wrapper types here -
        // each is a full top-level `namespace eastl {...}` translation
        // unit, illegal to #include mid-class-body, AND each is only
        // ever used (by every other translation unit) as-a-member-of-
        // cCollection, so it cannot be predeclared/included before this
        // class closes without a genuine circular dependency (vector
        // header -> needs cCollection's nested type -> needs cCollection
        // to have started -> needs the vector header for its own field).
        // mCmptDescriptions/mAuxDescriptions below are declared as
        // opaque byte buffers sized to match the real
        // vector_..._DescsRec_..._ layout (0x10 bytes each - standard
        // EASTL VectorBase 3-pointer/12-byte layout rounded per sibling
        // flattened vector_ headers of this build) instead. This
        // preserves the class's total size/offsets for downstream
        // static_assert and sizeof checks; nothing in this decompile
        // tree currently exercises these fields' real vector API, only
        // their presence/size as members - flag if that ever changes.
            cCollection(const EA::Swarm::cCollection *);
            cCollection();
            virtual ~cCollection();
            virtual int AddRef();
            virtual int Release();
            virtual bool8 NeedsUpdate();
            virtual void UpdateCollection();
            virtual void BeginCollection();
            virtual void EndCollection();
            virtual int AddEffectDescription(const EA::Swarm::cVisualEffectDescription *);
            virtual int AddComponentDescription(tFXComponentType, EA::Swarm::cDescription *);
            virtual EA::Swarm::cDescription * GetComponentDescription(int, tFXComponentType);
            virtual int AddAuxDescription(tFXAuxiliaryType, EA::Swarm::cDescription *);
            virtual EA::Swarm::cDescription * GetAuxDescription(int, tFXAuxiliaryType);
            void AddToSystem(EA::Swarm::cIEffectsManager *);
            void RemoveFromSystem(EA::Swarm::cIEffectsManager *);
            bool8 HasEffectDesc(uint64);
            bool8 HasEffectDesc(const char *);
            int FindEffectDesc(uint64);
            int FindEffectDesc(const char *);
            bool8 GetEffectDebugName(int, eastl::basic_string_char_eastl__allocator_ *);
            virtual bool8 Compile();
            virtual bool8 GetEffectInfo(EA::Swarm::cIEffectsManager_cEffectInfo *, const char *);
            virtual void GetEffectInfo(eastl::vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_ *, const char *);
            void SetName(const char *);
            void AddToCollection(EA::Swarm::cCollection *);
            void StripCollection();
            unsigned char mCmptDescriptions[0x10];  // 0xc (opaque: eastl::vector_EA__Swarm__cCollection__cCmptDescsRec_eastl__sp_vector_allocator_ - see fix note above)
            unsigned char mAuxDescriptions[0x10];  // 0x1c (opaque: eastl::vector_EA__Swarm__cCollection__cAuxDescsRec_eastl__sp_vector_allocator_ - see fix note above)
            eastl::vector_EA__Swarm__cVisualEffectDescription_eastl__sp_vector_allocator_ mEffectDescs;  // 0x2c
            eastl::hash_map_eastl__basic_string_char_eastl__allocator__int_eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mEffectDescNameMap;  // 0x3c
            eastl::hash_map_unsigned___int64_int_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ mEffectDescIDMap;  // 0x5c
            eastl::vector_unsigned___int64_eastl__sp_vector_allocator_ mExternalEffects;  // 0x7c
            eastl::basic_string_char_eastl__allocator_ mCollectionName;  // 0x8c
            eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ mEffectDescNames;  // 0x9c
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(cCollection) == 0xac, "EA::Swarm::cCollection size mismatch vs pre-release PDB");
    }
}
