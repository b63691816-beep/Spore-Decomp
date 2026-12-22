#pragma once
#include "cSPVector2.h"
namespace SP { class cSpatialObject; }
#include "eastl/vector_SP__cSPPieMenu__tButton_eastl__sp_vector_allocator_.h"
#include "SP/cSPPieMenu_tButton.h"
// Generated from App1.pdb TPI stream - type_index=0x1a8cd, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;

namespace SP {
    class cSPPieMenu
    {
    public:
            typedef SP::cSPPieMenu_tButton tButton;

        cSPPieMenu(const SP::cSPPieMenu *);
        cSPPieMenu();
        void AddItem(const wchar_t *, int, unsigned int);
        bool8 HasItem(int);
        void RemoveItem(int);
        void RemoveAllItems();
        void SetItemTextColor(int, unsigned int);
        static void HideUTFMenu(bool8);
        int GetOnlyItem();
        void ShowDialog(SP::cSpatialObject *, bool8);
        unsigned int GetNumItems();
        static SP::cSpatialObject * GetCurrentMenuSpatialObject();
        static bool8 GetIsMenuOpen();
    private:
        static void sUTFPieCallbackFunc(unsigned int, void *);
        static void sUTFPieHighlightCallbackFunc(unsigned int);
        eastl::vector_SP__cSPPieMenu__tButton_eastl__sp_vector_allocator_ mClickableButtons;  // 0x0
        cSPVector2 mCenter;  // 0x10
    public:
        ~cSPPieMenu();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPieMenu) == 0x18, "SP::cSPPieMenu size mismatch vs pre-release PDB");
}
