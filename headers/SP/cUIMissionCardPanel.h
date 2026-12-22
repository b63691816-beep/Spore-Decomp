#pragma once
namespace SP { class cSPMissionBase; }
namespace SP { class cUIBadgeCard; }
namespace SP { class cUIMissionCard; }
#include "EA/AutoRefCount_SP__cUICard_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cUICard__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1bd91, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cUIMissionCardPanel
    {
    public:
        cUIMissionCardPanel(const SP::cUIMissionCardPanel *);
        cUIMissionCardPanel();
        bool8 Init();
        void Shutdown();
        void Reset();
        SP::cUIMissionCard * AddMissionCard(SP::cSPMissionBase *, bool8);
        bool8 RemoveMissionCard(SP::cSPMissionBase *);
        bool8 HasMissionCard(SP::cSPMissionBase *);
        void ExpandMissionCard(SP::cSPMissionBase *);
        void CollapseMissionCard(SP::cSPMissionBase *);
        void CollapseOtherMissionCards(SP::cSPMissionBase *);
        SP::cUIBadgeCard * AddBadgeCard(unsigned int);
        bool8 RemoveBadgeCard(unsigned int);
        bool8 HasBadgeCard(unsigned int);
        int GetNumMissionCards();
        void SetVisible(bool8);
        void Update();
        void UpdateCardPositions();
        void UpdateCardDetails(SP::cSPMissionBase *);
        void Refresh();
        float GetHeight();
    protected:
        eastl::vector_EA__AutoRefCount_SP__cUICard__eastl__sp_vector_allocator_ mCards;  // 0x0
        bool8 mbLastUnlockUIStateExpanded;  // 0x10
    public:
        ~cUIMissionCardPanel();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cUIMissionCardPanel) == 0x14, "SP::cUIMissionCardPanel size mismatch vs pre-release PDB");
}
