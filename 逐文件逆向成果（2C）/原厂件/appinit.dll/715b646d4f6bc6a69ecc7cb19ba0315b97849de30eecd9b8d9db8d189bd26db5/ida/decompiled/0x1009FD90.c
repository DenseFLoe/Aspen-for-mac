__int16 __stdcall sub_1009FD90(int a1, unsigned __int16 a2)
{
  unsigned __int16 *v3; // esi
  unsigned __int16 v4; // cx
  HMODULE LibraryA; // eax

  if ( a1 == 0 )
    return 16;
  v3 = sub_1009F750(*(_DWORD *)(a1 + 84), (int)dword_1054E268);
  if ( v3 == nullptr )
    return 2;
  if ( a2 != 1 && a2 != 4 && a2 != 2 && a2 != 8 )
    return 16;
  v4 = v3[34];
  if ( v4 != 0 && v4 != 0xFFFF )
    return 72;
  if ( v3[76] == a2 )
  {
    dword_1040A060 = a2;
    return 0;
  }
  v3[76] = a2;
  dword_1040A060 = a2;
  if ( a2 == 4 )
  {
    if ( dword_105255C4 == 0 )
    {
      LibraryA = LoadLibraryA("NETAPI32.DLL");
      dword_105255CC = LibraryA;
      if ( LibraryA == nullptr )
        return sub_100978B0(0x4Cu, (int)v3);
      dword_105255C8 = (int (__stdcall *)(_DWORD))GetProcAddress(LibraryA, "Netbios");
      if ( dword_105255C8 == nullptr )
      {
        sub_10097AD0();
        return sub_100978B0(0x4Cu, (int)v3);
      }
      dword_105255C4 = 1;
    }
    sub_100978E0((int)v3);
  }
  return sub_100978B0(0, (int)v3);
}
