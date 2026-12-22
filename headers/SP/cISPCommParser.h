#pragma once
namespace SP { class cCity; }
namespace SP { class cCivilization; }
namespace SP { class cEmpire; }
namespace SP { class cPlanetRecord; }
namespace SP { class cSPMission; }
namespace SP { class cString; }
namespace eastl { class bitset_144_; }
namespace eastl { class vector_SP__cSPConversationAction_eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cString_eastl__sp_vector_allocator_; }
namespace eastl { class vector_bool_eastl__sp_vector_allocator_; }
#include "eastl/bitset_144_.h"
#include "eastl/vector_SP__cSPConversationAction_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cString_eastl__sp_vector_allocator_.h"
#include "eastl/vector_bool_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x32e8c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cISPCommParser
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual void Init() = 0;
        virtual void Shutdown() = 0;
        virtual SP::cSPConversationAction DialogQuery(int, int, const eastl::bitset_144_ *, unsigned int *, unsigned int *, SP::cString *, eastl::vector_SP__cString_eastl__sp_vector_allocator_ *, eastl::vector_SP__cSPConversationAction_eastl__sp_vector_allocator_ *, eastl::vector_bool_eastl__sp_vector_allocator_ *, SP::cEmpire *) = 0;
        virtual void TextQuery(int, int, const eastl::bitset_144_ *, SP::cString *) = 0;
        virtual int GetNumResponses(int, int, const eastl::bitset_144_ *) = 0;
        virtual SP::cSPConversationAction GetResponseFromIndex(int, int, const eastl::bitset_144_ *, int, SP::cString *) = 0;
        virtual eastl::bitset_144_ GetConditions(const SP::cCivilization *, const SP::cCity *, const SP::cCity *) = 0;
        virtual eastl::bitset_144_ GetConditions(const SP::cEmpire *, SP::cEmpire *, SP::cPlanetRecord *, const SP::cSPMission *) = 0;
        virtual void GetAnimFileID(unsigned int, unsigned int, unsigned int *, unsigned int *) = 0;
        cISPCommParser(const SP::cISPCommParser *);
        cISPCommParser();
    };

    static_assert(sizeof(cISPCommParser) == 0x4, "SP::cISPCommParser size mismatch vs pre-release PDB");
}
