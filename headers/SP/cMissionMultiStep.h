#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPMission; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "SP/cSPMission.h"
#include "EA/AutoRefCount_SP__cSPMission_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1be8c, size=0x1c0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMissionMultiStep : public SP::cSPMission
    {
    public:
        cMissionMultiStep(const SP::cMissionMultiStep *);
        cMissionMultiStep();
        virtual ~cMissionMultiStep();
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcMissionMultiStep_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Init();
        virtual void Shutdown();
        virtual void OnAccept();
        virtual void OnComplete();
        virtual bool8 GetTagString(int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void Fulfill();
        virtual bool8 IsFulfilled();
        virtual int GetTotalTravelCost();
        virtual float GetTotalTravelDistance();
        virtual void GetStatusText(int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUITitle(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUIShortDescription(int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUIShortDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUIMediumDescription(int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUIMediumDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUILongDescription(int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUILongDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUILongDescriptionSoFar(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual bool8 HasProgressDisplay();
        virtual void GetProgressDisplayText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual bool8 IsParentMission();
        virtual void DebugDraw();
        virtual bool8 PreInitSubMissions();
        SP::cSPMission * GetCurrSubMission();
        int GetCurrSubMissionIndex();
        int GetNumSubMissions();
        void AcceptCurrentStep();
        void CompleteCurrentStep();
        void ProgressToNextStep();
        virtual void OnSubMissionAccept();
        virtual void OnSubMissionComplete();
        void SetPlanetKeyRegister(int, unsigned int);
        unsigned int GetPlanetKeyRegister(int);
        void SetSpeciesIDRegister(int, const EA::ResourceMan::Key *);
        void GetSpeciesIDRegister(int, EA::ResourceMan::Key *);
    protected:
        eastl::vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_ mSubMissions;  // 0x188
        int mCurrSubMissionIndex;  // 0x198
        int mCachedSubMissionIndexForUIText;  // 0x19c
        static const unsigned int kNumPlanetKeyRegisters;  // static const/member (value not captured)
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mDataRegister_PlanetKeys;  // 0x1a0
        static const unsigned int kNumSpeciesIDRegisters;  // static const/member (value not captured)
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mDataRegister_SpeciesIDs;  // 0x1b0
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMissionMultiStep) == 0x1c0, "SP::cMissionMultiStep size mismatch vs pre-release PDB");
}
