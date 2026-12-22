// === ВРУЧНУЮ ПРОВЕРЕНО (verified/) - приоритет над авто-сгенерированным ===
namespace EA { namespace ArgScript { class cArguments; } }

namespace SP {

void cCommandMakeTradeRoutes::Execute(EA::ArgScript::cArguments *args)
{
    // Похоже на настоящую логику (в отличие от большинства проверенных файлов):
    // никаких вызовов известных adress-коллизий, void/return согласованы.
    // TODO: имена полей/менеджера не восстановлены - offset+4 похож на указатель
    // на владеющий менеджер, offset+0xc+0x2c на целевое поле типа float (вероятно
    // "trade route value/rate" - тюнинг через ArgScript debug-команду).
    // FUN_00838320(args, 1) правдоподобно = EA::ArgScript::cArguments::GetFloat(1).
    cWhateverManager *manager = *(cWhateverManager**)(reinterpret_cast<char*>(this) + 4);
    float value = args->GetFloat(1);
    float result = manager->SomeVirtualCall(value); // vtable+0x98, назначение неясно
    *reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0xc + 0x2c) = result;
}

} // namespace SP
