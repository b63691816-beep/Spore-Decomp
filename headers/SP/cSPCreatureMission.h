#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/eMissionState.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class Image; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPropertyList; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cSPMissionBase.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x130fa, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eMissionState;
}

namespace SP {
    class cSPCreatureMission : public SP::cSPMissionBase
    {
    public:
        cSPCreatureMission(const SP::cSPCreatureMission *);
        cSPCreatureMission();
        virtual ~cSPCreatureMission();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListSPCreatureMission_ReadWrite[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 Complete();
        virtual float GetPriority();
        virtual void ForceUpdate();
        virtual void FillInTokens();
        virtual void ResetTokens();
        virtual void GetTitleText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetSubTitleText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetBodyText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetSummaryText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual int GetRewardValue();
        virtual void GetRewardText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetStatusText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetImage(EA::UTFWin::Image * *);
        virtual void GetCardImage(EA::UTFWin::Image * *);
        virtual void GetStanceIcon(EA::UTFWin::Image * *);
        bool8 GetProgressIconLayout(EA::ResourceMan::Key *);
        unsigned int GetProgressIconWinCommandID();
        unsigned int GetContentWinCommandID();
        virtual void GetProgressText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void Update();
        virtual SP::eMissionState GetState();
        virtual void StartCompletedFeedbackTimer();
        unsigned int mMissionID;  // 0x50
    protected:
        virtual void AwardEvoPoints();
        virtual SP::cPropertyList * GetPropListToUse();
        SP::eMissionState mState;  // 0x54
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPCreatureMission) == 0x58, "SP::cSPCreatureMission size mismatch vs pre-release PDB");
}
