retail.pkl          - ОРИГИНАЛЬНЫЙ кэш (имена как в SporeApp(V2).c); это то, что нужно gen_c_tier/gen_lift/translate_retail_typed.
retail_renamed.pkl  - тот же кэш после переименования FUN_xxxxxxxx по моим парам (applied_names.csv); использовался только в эксперименте с 62 неразрешёнными символами в CTier.
retail_old / retail_v2fix / retail_v3 - прежние варианты из вашего исходного OpenSpore_ghidra_cache.zip.
retail_imports.json - таблица импорта SporeApp.exe (восстановлена мной из PE; нужна gen_c_tier и check_ctier_link).
Положить в /data/cache/.
