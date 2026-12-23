uintptr_t _crtLoadWinApiPointers()
{
  HMODULE ModuleHandleW; // rbx
  uintptr_t result; // rax

  ModuleHandleW = GetModuleHandleW(L"kernel32.dll");
  qword_18057C2C0 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "FlsAlloc");
  qword_18057C2C8 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "FlsFree");
  qword_18057C2D0 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "FlsGetValue");
  qword_18057C2D8 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "FlsSetValue");
  qword_18057C2E0 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "InitializeCriticalSectionEx");
  qword_18057C2E8 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "CreateEventExW");
  qword_18057C2F0 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "CreateSemaphoreExW");
  qword_18057C2F8 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "SetThreadStackGuarantee");
  qword_18057C300 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "CreateThreadpoolTimer");
  qword_18057C308 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "SetThreadpoolTimer");
  qword_18057C310 = _security_cookie
                  ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "WaitForThreadpoolTimerCallbacks");
  qword_18057C318 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "CloseThreadpoolTimer");
  qword_18057C320 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "CreateThreadpoolWait");
  qword_18057C328 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "SetThreadpoolWait");
  qword_18057C330 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "CloseThreadpoolWait");
  qword_18057C338 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "FlushProcessWriteBuffers");
  qword_18057C340 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "FreeLibraryWhenCallbackReturns");
  qword_18057C348 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "GetCurrentProcessorNumber");
  qword_18057C350 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "GetLogicalProcessorInformation");
  qword_18057C358 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "CreateSymbolicLinkW");
  qword_18057C360 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "SetDefaultDllDirectories");
  qword_18057C370 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "EnumSystemLocalesEx");
  qword_18057C368 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "CompareStringEx");
  qword_18057C378 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "GetDateFormatEx");
  qword_18057C380 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "GetLocaleInfoEx");
  qword_18057C388 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "GetTimeFormatEx");
  qword_18057C390 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "GetUserDefaultLocaleName");
  qword_18057C398 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "IsValidLocaleName");
  qword_18057C3A0 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "LCMapStringEx");
  qword_18057C3A8 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "GetCurrentPackageId");
  qword_18057C3B0 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "GetTickCount64");
  qword_18057C3B8 = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "GetFileInformationByHandleExW");
  result = _security_cookie ^ (unsigned __int64)GetProcAddress(ModuleHandleW, "SetFileInformationByHandleW");
  qword_18057C3C0 = result;
  return result;
}
