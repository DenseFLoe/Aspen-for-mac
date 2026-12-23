int __cdecl sub_100218D9(char *Str, int a2, _DWORD *a3)
{
  LPCCH *v3; // eax
  int v4; // esi
  HANDLE hMutex; // [esp+4h] [ebp-4h] BYREF

  sub_100149D8(2, off_10405878[0], 1156, "Entered.");
  if ( Str == nullptr || a3 == nullptr || (int)strlen(Str) > 6400 )
    return 901;
  v3 = (LPCCH *)dword_104FE3F4;
  if ( dword_104FE3F4 == 0 || *(_DWORD *)dword_104FE3F4 == 0 )
    return 926;
  *a3 = -1;
  v4 = sub_10021D7F(*v3, (int)&hMutex);
  if ( v4 == 0 )
  {
    if ( dword_104FE3F4 != 0 && *(_DWORD *)dword_104FE3F4 != 0 )
    {
      v4 = sub_10021E31(dword_104FE3F4, 64);
      if ( v4 == 0 )
      {
        v4 = sub_1005BD04(Str);
        if ( v4 == 0 )
          sub_100149D8(2, off_10405878[0], 1210, "Leaving, no errors. Added license string.");
        sub_1005BB98();
      }
    }
    else
    {
      v4 = 926;
    }
    sub_1000162C(hMutex);
  }
  return v4;
}
