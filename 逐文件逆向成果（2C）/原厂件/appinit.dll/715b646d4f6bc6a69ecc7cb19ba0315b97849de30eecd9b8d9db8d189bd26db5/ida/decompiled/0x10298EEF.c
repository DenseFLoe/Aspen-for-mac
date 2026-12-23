void __cdecl __scrt_initialize_thread_safe_statics_platform_specific()
{
  HMODULE ModuleHandleW; // esi
  int (__stdcall *ProcAddress)(_RTL_CONDITION_VARIABLE *, _RTL_CRITICAL_SECTION *, unsigned int); // edi
  void (__stdcall *v2)(_RTL_CONDITION_VARIABLE *); // eax

  InitializeCriticalSectionAndSpinCount(&_Tss_mutex, 0xFA0u);
  ModuleHandleW = GetModuleHandleW(L"api-ms-win-core-synch-l1-2-0.dll");
  if ( ModuleHandleW == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"kernel32.dll");
    if ( ModuleHandleW == nullptr )
      goto LABEL_8;
  }
  ProcAddress = (int (__stdcall *)(_RTL_CONDITION_VARIABLE *, _RTL_CRITICAL_SECTION *, unsigned int))GetProcAddress(ModuleHandleW, "SleepConditionVariableCS");
  v2 = (void (__stdcall *)(_RTL_CONDITION_VARIABLE *))GetProcAddress(ModuleHandleW, "WakeAllConditionVariable");
  if ( ProcAddress != nullptr && v2 != nullptr )
  {
    g_sleep_condition_variable_cs = ProcAddress;
    g_wake_all_condition_variable = v2;
    return;
  }
  g_tss_event = CreateEventW(nullptr, true, false, nullptr);
  if ( g_tss_event == nullptr )
  {
LABEL_8:
    __scrt_fastfail(7);
    __debugbreak();
  }
}
