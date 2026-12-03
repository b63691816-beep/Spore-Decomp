// === ВРУЧНУЮ ПРОВЕРЕНО (verified/) - приоритет над авто-сгенерированным ===
namespace SP {

cPlanet::cPlanet()
    : cSpatialObject()
    , cGameData()
{
    // Собственные поля инициализируются через member-initializer в объявлении
    // класса или здесь по мере необходимости (mNumRaidFighterUFOs=0 и т.д.) -
    // decompile-тело было misattributed (см. заметки проекта), реальная логика
    // восстановлена с нуля по списку полей из cPlanet.h.
}

cEmpire* cPlanet::GetEmpire()
{
    // TODO: реальное поле-владелец не подтверждено (decompile был misattributed,
    // decompile-тело возвращало void и звало HasColony - бессмыслица). Кандидат: mEmpire.
    return mEmpire;
}

void cPlanet::OnEradicateSpecies(bool8 isPlayerCaused, const EA::ResourceMan::Key *speciesKey)
{
    // TODO: decompile-тело было misattributed (звало cMeshSimplifier::Simplify
    // с this*8 - бессмыслица). Реальная логика: убрать вид с планеты, оповестить
    // империю/статистику по параметру isPlayerCaused.
}

} // namespace SP

namespace SP {

cPlanet::~cPlanet()
{
    // Decompile-тело было misattributed (звало cBuildingCityHall::UpdateMoney -
    // код совсем другого класса). Реальных сырых ресурсов для явной очистки не
    // видно: все поля - либо AutoRefCount<T> (self-managed refcounting), либо
    // eastl-контейнеры/фиксированный mTreeClumpDataMap (self-destructing) -
    // так что тело деструктора, скорее всего, действительно пустое, как и
    // конструктор; компилятор сам вызовет деструкторы базовых классов и полей.
}

} // namespace SP
