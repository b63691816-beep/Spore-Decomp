// Методы, объявленные в заголовке, но не найденные в decompile ни с какой arity.
// TODO ниже нужно дописать вручную по смыслу класса.

SP::cReservationGrid::cReservationGrid(const SP::cReservationGrid *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: public: cReservationGrid(const SP::cReservationGrid *);
}

SP::cReservationGrid::cReservationGrid()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header:  cReservationGrid();
}

SP::cReservationGrid::~cReservationGrid()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header:  ~cReservationGrid();
}

spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > * SP::cReservationGrid::GetReservedSpots()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > * GetReservedSpots();
}

spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > * SP::cReservationGrid::GetKeepClearSpots()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > * GetKeepClearSpots();
}

unsigned int SP::cReservationGrid::RCoordFromIndex(SP::cCubeMapIndex)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: unsigned int RCoordFromIndex(SP::cCubeMapIndex);
}

SP::cCubeMapIndex SP::cReservationGrid::IndexFromRCoord(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: SP::cCubeMapIndex IndexFromRCoord(unsigned int);
}

unsigned int SP::cReservationGrid::RCoordFromPos(cSPVector3)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: unsigned int RCoordFromPos(cSPVector3);
}

unsigned int SP::cReservationGrid::ReservePos(cSPVector3)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: unsigned int ReservePos(cSPVector3);
}

void SP::cReservationGrid::FreeRCoord(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: void FreeRCoord(unsigned int);
}

bool8 SP::cReservationGrid::ReserveRCoord(spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: bool8 ReserveRCoord(spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *, unsigned int);
}

bool8 SP::cReservationGrid::ReserveRCoord(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: bool8 ReserveRCoord(unsigned int);
}

bool8 SP::cReservationGrid::SpotIsReserved(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: bool8 SpotIsReserved(unsigned int);
}

cSPVector3 SP::cReservationGrid::PosFromRCoord(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: cSPVector3 PosFromRCoord(unsigned int);
}

void SP::cReservationGrid::GetRCluster(unsigned int, spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less<unsigned int> > *, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: void GetRCluster(unsigned int, spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less<unsigned int> > *, unsigned int);
}

void SP::cReservationGrid::GetRCluster(cSPVector3, spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less<unsigned int> > *, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: void GetRCluster(cSPVector3, spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less<unsigned int> > *, unsigned int);
}

void SP::cReservationGrid::FilterRCluster(spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less<unsigned int> > *, const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less<unsigned int> > *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: void FilterRCluster(spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less<unsigned int> > *, const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less<unsigned int> > *);
}

void SP::cReservationGrid::FilterRCluster(spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less<unsigned int> > *, const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: void FilterRCluster(spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less<unsigned int> > *, const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *);
}

float SP::cReservationGrid::ComputeGridResolution(float, float)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: float ComputeGridResolution(float, float);
}

float SP::cReservationGrid::GetGridAvg()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: float GetGridAvg();
}

void SP::cReservationGrid::RemoveReservedByID(spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: void RemoveReservedByID(spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *, unsigned int);
}

void SP::cReservationGrid::ReserveSpotsInside(spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *, cSPVector3, float, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: void ReserveSpotsInside(spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *, cSPVector3, float, unsigned int);
}

void SP::cReservationGrid::VisualizeGrid(cSPVector3, unsigned int, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: void VisualizeGrid(cSPVector3, unsigned int, unsigned int);
}

unsigned int SP::cReservationGrid::GetClosestInRCluster(const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less<unsigned int> > *, const cSPVector3)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: unsigned int GetClosestInRCluster(const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less<unsigned int> > *, const cSPVector3);
}

unsigned int SP::cReservationGrid::GetClosestInRCluster(const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less<unsigned int> > *, const unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: unsigned int GetClosestInRCluster(const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,121,1,eastl::less<unsigned int> > *, const unsigned int);
}

unsigned int SP::cReservationGrid::GetClosestInRVector(const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *, const cSPVector3)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: unsigned int GetClosestInRVector(const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *, const cSPVector3);
}

unsigned int SP::cReservationGrid::GetClosestInRVector(const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *, const unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: unsigned int GetClosestInRVector(const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *, const unsigned int);
}

void SP::cReservationGrid::VisualizeRVector(const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *, float, cSPColorRGB, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: void VisualizeRVector(const spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *, float, cSPColorRGB, bool8);
}

float SP::cReservationGrid::ComputeGridSpread(float *, float *, float *, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: float ComputeGridSpread(float *, float *, float *, unsigned int);
}

public:
        void * SP::cReservationGrid::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cReservationGrid header: public:
        void * __vecDelDtor(unsigned int);
}
