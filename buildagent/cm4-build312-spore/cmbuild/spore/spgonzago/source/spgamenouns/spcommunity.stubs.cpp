// Методы, объявленные в заголовке, но не найденные в decompile ни с какой arity.
// TODO ниже нужно дописать вручную по смыслу класса.

SP::cCommunity::cCommunity(const SP::cCommunity *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: public: cCommunity(const SP::cCommunity *);
}

SP::cCommunity::cCommunity()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header:  cCommunity();
}

SP::eCommunitySize SP::cCommunity::GetSizeType()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: SP::eCommunitySize GetSizeType();
}

void SP::cCommunity::UpdateCommunitySize(bool8, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: void UpdateCommunitySize(bool8, bool8);
}

SP::cPlayer * SP::cCommunity::GetPlayer()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: virtualSP::cPlayer * GetPlayer();
}

cSPVector3 SP::cCommunity::GetCenter()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: virtualcSPVector3 GetCenter();
}

cSPVector3 SP::cCommunity::GetPoliticalCenter()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: virtualcSPVector3 GetPoliticalCenter();
}

float SP::cCommunity::GetZoningRadius()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: virtualfloat GetZoningRadius();
}

const cSPVector3 * SP::cCommunity::GetCommunityPosition()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: virtualconst cSPVector3 * GetCommunityPosition();
}

bool8 SP::cCommunity::Write(SP::cIObjectDatabaseOStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: virtualbool8 Write(SP::cIObjectDatabaseOStream *);
}

bool8 SP::cCommunity::Read(SP::cIObjectDatabaseIStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: virtualbool8 Read(SP::cIObjectDatabaseIStream *);
}

const eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> * SP::cCommunity::GetStructures()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: virtualconst eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> * GetStructures();
}

SP::cCityWalls * SP::cCommunity::GetWalls()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: virtualSP::cCityWalls * GetWalls();
}

const eastl::vector<SP::cLaneInfo,eastl::sp_vector_allocator> * SP::cCommunity::GetLaneInfo()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: const eastl::vector<SP::cLaneInfo,eastl::sp_vector_allocator> * GetLaneInfo();
}

const eastl::vector<SP::cEmptyBubble,eastl::sp_vector_allocator> * SP::cCommunity::GetAssemblyBubbles()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: const eastl::vector<SP::cEmptyBubble,eastl::sp_vector_allocator> * GetAssemblyBubbles();
}

void SP::cCommunity::InternalNavigation(SP::tSteeringData *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: void InternalNavigation(SP::tSteeringData *);
}

void SP::cCommunity::InternalAvatarNavigation(SP::tSteeringData *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: void InternalAvatarNavigation(SP::tSteeringData *);
}

void SP::cCommunity::UpdateNavigationMap(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: void UpdateNavigationMap(bool8);
}

void SP::cCommunity::NavigateToGoal(cSPVector3, SP::tNavigationGoal *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: void NavigateToGoal(cSPVector3, SP::tNavigationGoal *);
}

const eastl::vector<EA::AutoRefCount<SP::cSPCreatureBase>,eastl::sp_vector_allocator> * SP::cCommunity::GetInhabitants()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: virtualconst eastl::vector<EA::AutoRefCount<SP::cSPCreatureBase>,eastl::sp_vector_allocator> * GetInhabitants();
}

int SP::cCommunity::GetInhabitantCount()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: virtualint GetInhabitantCount();
}

SP::cSPCreatureBase * SP::cCommunity::GetLeader()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: SP::cSPCreatureBase * GetLeader();
}

void SP::cCommunity::SetLeader(SP::cSPCreatureBase *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: void SetLeader(SP::cSPCreatureBase *);
}

void SP::cCommunity::NotifyAttack(SP::cCommunity::eAttackTrackingType, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: void NotifyAttack(SP::cCommunity::eAttackTrackingType, unsigned int);
}

bool8 SP::cCommunity::AttackInProgress(SP::cCommunity::eAttackTrackingType)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: bool8 AttackInProgress(SP::cCommunity::eAttackTrackingType);
}

void SP::cCommunity::DrawNavMap()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: virtualvoid DrawNavMap();
}

int SP::cCommunity::GetMaxPopulation(SP::eCommunitySize)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: staticint GetMaxPopulation(SP::eCommunitySize);
}

const wchar_t * SP::cCommunity::GetName()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: virtualconst wchar_t * GetName();
}

const eastl::basic_string<wchar_t,eastl::allocator> * SP::cCommunity::GetNameString()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: virtualconst eastl::basic_string<wchar_t,eastl::allocator> * GetNameString();
}

void SP::cCommunity::SetName(const wchar_t *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: void SetName(const wchar_t *);
}

void SP::cCommunity::SetName(const eastl::basic_string<wchar_t,eastl::allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: void SetName(const eastl::basic_string<wchar_t,eastl::allocator> *);
}

const wchar_t * SP::cCommunity::GetDescription()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: virtualconst wchar_t * GetDescription();
}

void SP::cCommunity::SetDescription(const wchar_t *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: void SetDescription(const wchar_t *);
}

void SP::cCommunity::SetDescription(const eastl::basic_string<wchar_t,eastl::allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: void SetDescription(const eastl::basic_string<wchar_t,eastl::allocator> *);
}

protected:
        void SP::cCommunity::UpdateStructureForces()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: protected:
        void UpdateStructureForces();
}

void SP::cCommunity::UpdateWallForces()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: void UpdateWallForces();
}

void SP::cCommunity::UpdateLanes()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: virtualvoid UpdateLanes();
}

void SP::cCommunity::UpdateBubbles()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: void UpdateBubbles();
}

void SP::cCommunity::AddSpecialBubbles()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: virtualvoid AddSpecialBubbles();
}

void SP::cCommunity::UpdateSpecialBubbles()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: virtualvoid UpdateSpecialBubbles();
}

SP::eCommunitySize SP::cCommunity::GetSizeFromPopulation()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: SP::eCommunitySize GetSizeFromPopulation();
}

SP::cCommunity::~cCommunity()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: public:
        virtual ~cCommunity();
}

void SP::cCommunity::__local_vftable_ctor_closure()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: void __local_vftable_ctor_closure();
}

void * SP::cCommunity::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cCommunity header: virtualvoid * __vecDelDtor(unsigned int);
}
