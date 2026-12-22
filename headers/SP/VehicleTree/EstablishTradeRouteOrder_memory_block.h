#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1fcb5, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace VehicleTree {
        class EstablishTradeRouteOrder_memory_block
        {
        public:
        enum eEstablishTradeRouteState {
                kMovingToForeignCity = 0,
                kProposingTradeRoute = 1,
            };
            SP::VehicleTree::EstablishTradeRouteOrder_memory_block::eEstablishTradeRouteState state;  // 0x0
            float stateTimer;  // 0x4
            EstablishTradeRouteOrder_memory_block();
        };

        static_assert(sizeof(EstablishTradeRouteOrder_memory_block) == 0x8, "SP::VehicleTree::EstablishTradeRouteOrder_memory_block size mismatch vs pre-release PDB");
    }
}
