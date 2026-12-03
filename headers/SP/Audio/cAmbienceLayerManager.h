#pragma once
#include "eastl/allocator.h"
#include "cSPBoundingBox.h"
#include "EA/Audio/ResponseCurve.h"
#include "EA/Messaging/AutoHandler.h"
namespace EA { namespace Audio { class IConfiguration; }}
namespace EA { namespace Audio { class IPrimitive; }}
namespace SP { namespace Audio { class cAmbienceLayer; }}
namespace SP { class cCubeMapIndex; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/Audio/cIAmbienceLayerManager.h"
#include "EA/AutoRefCount_EA__Audio__IConfiguration_.h"
#include "EA/AutoRefCount_SP__Audio__cAmbienceLayer_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/bitset_4_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_SP__Audio__cAmbienceTag___eastl__less_unsigned_int__SP__SP_STL_Sound_.h"
#include "eastl/vector_EA__AutoRefCount_SP__Audio__cAmbienceLayer__SP__SP_STL_Sound_.h"
#include "eastl/vector_SP__Audio__cAmbienceTag___SP__SP_STL_Sound_.h"
#include "eastl/vector_SP__cCubeMapIndex_SP__SP_STL_Sound_.h"
#include "eastl/vector_cSPVector3_SP__SP_STL_Sound_.h"
#include "eastl/vector_eastl__vector_SP__Audio__cAmbienceTag___SP__SP_STL_Sound____SP__SP_STL_Sound_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xedda, size=0x7bc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ResponseCurve;
    }
}
namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace SP {
    namespace Audio {
        class cAmbienceTag;
    }
}
class cSPVector3;

namespace SP {
    namespace Audio {
        class cAmbienceLayerManager : public SP::Audio::cIAmbienceLayerManager, public EA::Messaging::IHandlerRC, public EA::RefCountTemplate_int_
        {
        public:
        enum __unnamed {
                kFlagShutdown = 0,
                kFlagHasNoPlanet = 1,
                kFlagWrongContext = 2,
                kFlagDisable = 3,
                kFlagMax = 4,
            };
        enum UpdateState {
                kUpdateStateIdle = 0,
                kUpdateStateGenerateTags = 1,
                kUpdateStateEnd = 2,
            };
            cAmbienceLayerManager(const SP::Audio::cAmbienceLayerManager *);
            cAmbienceLayerManager();
            virtual ~cAmbienceLayerManager();
            virtual int AddRef();
            virtual int Release();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual void Enable(bool8);
            virtual bool8 ReadTuningValues();
            void SetAmbientSphere(const cSPVector3 *);
            virtual void Update(float);
            virtual bool8 InsertTag(unsigned int, float, float, float, unsigned int);
            virtual bool8 RemoveTag(unsigned int);
            SP::Audio::cAmbienceTag * FindTag(unsigned int);
            bool8 ToggleDrawActiveTagContainers();
            bool8 ToggleDebugLayer(unsigned int);
            virtual const char * DebugText();
            virtual bool8 HandleMessage(unsigned int, void *);
            virtual float GetAmbientSphereRadius();
            virtual const cSPVector3 * GetAmbientSphereOrigin();
            virtual bool8 CreatePrimitiveFromConfigString(const char *, EA::Audio::IConfiguration *, void *, EA::Audio::IPrimitive * *, unsigned int *);
            bool8 GetDelimitedSubString(eastl::basic_string_char_eastl__allocator_ *, eastl::basic_string_char_eastl__allocator_ *, char);
        protected:
            void BuildCurrentAmbienceView();
            int LinearIndex(const SP::cCubeMapIndex *);
            int SurfacePositionToLinearIndex(const cSPVector3 *);
            void LinearIndexToCubeMapIndex(int, SP::cCubeMapIndex *);
            void CubeMapIndexToSurfacePosition(const SP::cCubeMapIndex *, cSPVector3 *);
            void CubeMapIndexToSurfaceBoundingBox(const SP::cCubeMapIndex *, cSPBoundingBox *);
            SP::Audio::cAmbienceTag * AllocateTag();
            bool8 InsertTagIntoCubeMap(SP::Audio::cAmbienceTag *);
            bool8 RemoveTagFromCubeMap(SP::Audio::cAmbienceTag *);
            void SetupCubeMap();
            void DestroyCubeMap();
            bool8 SetupLayers();
            SP::Audio::cAmbienceLayer * FindLayer(unsigned int);
            bool8 LoadLayer(const char *);
            void DestroyLayers();
            void DebugDrawActiveTagContainers();
            void GenerateSamplePoints();
            void InsertDynamicTag(SP::Audio::cAmbienceTag * * *, const cSPVector3 *, unsigned int);
            void GenerateDynamicAmbienceTagsBegin();
            void GenerateDynamicAmbienceTags();
            void GenerateDynamicAmbienceTagsEnd();
            EA::AutoRefCount_EA__Audio__IConfiguration_ mConfiguration;  // 0x10
            EA::Messaging::AutoHandler mAutoMsg;  // 0x14
            int mNumCells;  // 0x28
            eastl::vector_eastl__vector_SP__Audio__cAmbienceTag___SP__SP_STL_Sound____SP__SP_STL_Sound_ mAmbientMapData;  // 0x2c
            eastl::vector_SP__cCubeMapIndex_SP__SP_STL_Sound_ mAmbientViewCubeMapIndexes;  // 0x3c
            eastl::vector_SP__Audio__cAmbienceTag___SP__SP_STL_Sound_ mAmbientViewTags;  // 0x4c
            eastl::vector_SP__Audio__cAmbienceTag___SP__SP_STL_Sound_ mDynamicViewTags;  // 0x5c
            SP::Audio::cAmbienceTag * * mDynamicViewTagsIterator;  // 0x6c
            eastl::map_unsigned_int_SP__Audio__cAmbienceTag___eastl__less_unsigned_int__SP__SP_STL_Sound_ mIdToTagMap;  // 0x70
            cSPVector3 mOrigin;  // 0x8c
            float mRadius;  // 0x98
            bool8 mbAmbientSphereChanged;  // 0x9c
            eastl::vector_EA__AutoRefCount_SP__Audio__cAmbienceLayer__SP__SP_STL_Sound_ mAmbienceLayers;  // 0xa0
            eastl::vector_cSPVector3_SP__SP_STL_Sound_ mSamplePoints;  // 0xb0
            float mPlanetZoom;  // 0xc0
            int mNumSamplePoints;  // 0xc4
            float mSampleRadius;  // 0xc8
            float mDistanceBetween;  // 0xcc
            int mModificationCount;  // 0xd0
            EA::Audio::ResponseCurve mCurveSampleRadius;  // 0xd4
            EA::Audio::ResponseCurve mCurveDistanceBetween;  // 0x434
            float mDebugDrawCubeRadius;  // 0x794
            bool8 mbDebugDrawActiveTagContainers;  // 0x798
            eastl::basic_string_char_eastl__allocator_ mDebugText;  // 0x79c
            eastl::bitset_4_ mDisabled;  // 0x7ac
            SP::Audio::cAmbienceLayerManager::UpdateState mUpdateState;  // 0x7b0
            cSPVector3 * mItSamplePts;  // 0x7b4
            cSPVector3 * mItSamplePtsEnd;  // 0x7b8
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cAmbienceLayerManager) == 0x7bc, "SP::Audio::cAmbienceLayerManager size mismatch vs pre-release PDB");
    }
}
