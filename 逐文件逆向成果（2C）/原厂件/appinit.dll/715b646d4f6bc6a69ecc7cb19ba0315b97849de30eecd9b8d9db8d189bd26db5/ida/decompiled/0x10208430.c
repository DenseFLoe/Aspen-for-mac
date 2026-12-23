HRESULT __stdcall DllRegisterServer()
{
  LCID ThreadLocale; // ebx
  HRESULT v1; // esi
  _DWORD v3[4]; // [esp+8h] [ebp-10h] BYREF

  ThreadLocale = GetThreadLocale();
  SetThreadLocale(0x800u);
  v3[0] = L"APPID";
  v3[1] = L"{E9559030-E8B0-46E1-9447-6EA8CC1B0294}";
  v3[2] = 0;
  v3[3] = 0;
  v1 = sub_10206FB0(dword_1040F83C, 101, 1, v3);
  if ( v1 >= 0 )
  {
    v1 = sub_10207700(&dword_103D70DC, 1, 0);
    if ( v1 >= 0 && dword_1040F864 != nullptr )
      v1 = dword_1040F864(dword_1053E568);
  }
  SetThreadLocale(ThreadLocale);
  if ( v1 >= 0 )
    return sub_10208570();
  else
    return v1;
}
