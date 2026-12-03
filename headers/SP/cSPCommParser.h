#pragma once
#include "SP/cSPConversationAction.h"
namespace SP { class cCity; }
namespace SP { class cCivilization; }
namespace SP { class cConversation; }
namespace SP { class cEmpire; }
namespace SP { class cPlanetRecord; }
namespace SP { class cSPDialogResponse; }
namespace SP { class cSPMission; }
namespace SP { class cString; }
namespace eastl { class bitset_144_; }
namespace eastl { class vector_SP__cSPConversationAction_eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cSPDialogText_eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cString_eastl__sp_vector_allocator_; }
namespace eastl { class vector_bool_eastl__sp_vector_allocator_; }
#include "SP/cISPCommParser.h"
#include "eastl/bitset_144_.h"
#include "eastl/vector_SP__cSPConversationAction_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSPDialogText_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cString_eastl__sp_vector_allocator_.h"
#include "eastl/vector_bool_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x32e7a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCommParser : public SP::cISPCommParser
    {
    public:
        enum eCommHintType {
            kHintNone = 0,
            kHintMeaningOfLife = 1,
            kHintGrob = 2,
            kNumHintTypes = 3,
        };
        cSPCommParser(const SP::cSPCommParser *);
        cSPCommParser();
        virtual ~cSPCommParser();
        virtual void Init();
        virtual void Shutdown();
        virtual SP::cSPConversationAction DialogQuery(int, int, const eastl::bitset_144_ *, unsigned int *, unsigned int *, SP::cString *, eastl::vector_SP__cString_eastl__sp_vector_allocator_ *, eastl::vector_SP__cSPConversationAction_eastl__sp_vector_allocator_ *, eastl::vector_bool_eastl__sp_vector_allocator_ *, SP::cEmpire *);
        virtual void TextQuery(int, int, const eastl::bitset_144_ *, SP::cString *);
        virtual int GetNumResponses(int, int, const eastl::bitset_144_ *);
        virtual SP::cSPConversationAction GetResponseFromIndex(int, int, const eastl::bitset_144_ *, int, SP::cString *);
        virtual eastl::bitset_144_ GetConditions(const SP::cCivilization *, const SP::cCity *, const SP::cCity *);
        virtual eastl::bitset_144_ GetConditions(const SP::cEmpire *, SP::cEmpire *, SP::cPlanetRecord *, const SP::cSPMission *);
        virtual void GetAnimFileID(unsigned int, unsigned int, unsigned int *, unsigned int *);
    private:
        bool8 GetDialogText(const eastl::vector_SP__cSPDialogText_eastl__sp_vector_allocator_ *, const eastl::bitset_144_ *, unsigned int *, unsigned int *, SP::cString *, SP::cEmpire *);
        void GetDialogResponses(const eastl::vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_ *, const eastl::bitset_144_ *, eastl::vector_SP__cString_eastl__sp_vector_allocator_ *, eastl::vector_SP__cSPConversationAction_eastl__sp_vector_allocator_ *, eastl::vector_bool_eastl__sp_vector_allocator_ *, SP::cEmpire *);
        bool8 IsResponseAvailable(const SP::cSPDialogResponse *, const eastl::bitset_144_ *);
        bool8 GetGroupText(const eastl::vector_SP__cSPDialogText_eastl__sp_vector_allocator_ *, const eastl::bitset_144_ *, SP::cString *);
        bool8 FindConversation(unsigned int, SP::cConversation * *);
        SP::cSPCommParser::eCommHintType GetRandomHintType();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPCommParser) == 0x4, "SP::cSPCommParser size mismatch vs pre-release PDB");
}
