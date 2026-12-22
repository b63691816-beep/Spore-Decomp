#pragma once
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cGonzagoSimulator; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSavedGameHeader; }
namespace eastl { class list_EA__AutoRefCount_SP__cGonzagoSimulator__eastl__allocator_; }
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_SP__cGonzagoSimulator_.h"
#include "eastl/list_EA__AutoRefCount_SP__cGonzagoSimulator__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1bdfa, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPSimTicker : public SP::cGonzagoSubsystem
    {
    public:
        cSPSimTicker(const SP::cSPSimTicker *);
        cSPSimTicker();
        virtual ~cSPSimTicker();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void PostLoad(SP::cSavedGameHeader *);
        virtual void RegisterSimulator(SP::cGonzagoSimulator *);
        virtual void UnregisterSimulator(SP::cGonzagoSimulator *);
        virtual void UnregisterAllSimulators();
        virtual void TickSimList(uint64, bool8);
        bool8 SimulatorPresent(SP::cGonzagoSimulator *);
        virtual void PreUpdateTick(unsigned int, unsigned int);
        virtual void PostUpdateTick(unsigned int, unsigned int);
        bool8 GetDisplaySimulatorStatus();
        void HideSimulatorStatusRange(int, int);
        void SetDisplaySimulatorStatus(bool8);
        virtual void AddSimulatorToDelete(SP::cGonzagoSimulator *);
        const eastl::list_EA__AutoRefCount_SP__cGonzagoSimulator__eastl__allocator_ * GetSimulators() const;
        eastl::list_EA__AutoRefCount_SP__cGonzagoSimulator__eastl__allocator_ * GetSimulators();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
    protected:
        eastl::list_EA__AutoRefCount_SP__cGonzagoSimulator__eastl__allocator_ mSimulators;  // 0x1c
        eastl::list_EA__AutoRefCount_SP__cGonzagoSimulator__eastl__allocator_ mPendingSimulators;  // 0x28
        eastl::list_EA__AutoRefCount_SP__cGonzagoSimulator__eastl__allocator_ mSimulatorsToDelete;  // 0x34
        bool8 mDisplaySimulatorStatus;  // 0x40
        bool8 mIsTicking;  // 0x41
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPSimTicker) == 0x44, "SP::cSPSimTicker size mismatch vs pre-release PDB");
}
