// attributes: thunk
HDEVINFO __stdcall SetupDiGetClassDevsA(const GUID *ClassGuid, PCSTR Enumerator, HWND hwndParent, DWORD Flags)
{
  return __imp_SetupDiGetClassDevsA(ClassGuid, Enumerator, hwndParent, Flags);
}
