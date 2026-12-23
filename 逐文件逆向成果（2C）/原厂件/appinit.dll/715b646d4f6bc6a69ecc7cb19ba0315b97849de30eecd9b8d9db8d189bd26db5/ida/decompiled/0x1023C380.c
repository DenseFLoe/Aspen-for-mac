const char *__cdecl sub_1023C380(const unsigned __int16 **a1)
{
  int v1; // eax
  const char *v2; // esi
  wchar_t *v3; // ebx
  int v4; // eax

  *a1 = nullptr;
  v1 = sub_10255AF0((int)&unk_102DA2C8, (int)&unk_102DA298, HKEY_LOCAL_MACHINE);
  *a1 = (const unsigned __int16 *)v1;
  if ( v1 == 0 )
    *a1 = (const unsigned __int16 *)sub_10255AF0((int)&unk_102DA2D8, (int)&unk_102DA298, HKEY_LOCAL_MACHINE);
  v2 = (const char *)sub_10255AF0((int)"]{ti|xyGz`l", (int)&unk_102DA298, HKEY_LOCAL_MACHINE);
  if ( (v2 != nullptr || (v2 = sub_1023AB30(aLiTcUbKFiyl)) != nullptr) && *a1 != nullptr )
  {
    v3 = wcsstr((const wchar_t *)v2, L"Windows 10");
    if ( v3 != nullptr )
    {
      v4 = wcscmp(*a1, L"22000");
      if ( v4 != 0 )
        v4 = v4 < 0 ? -1 : 1;
      if ( v4 >= 0 )
        v3[9] = 49;
    }
  }
  return v2;
}
