int __cdecl sub_101AA5C0(__int16 a1, int (__cdecl *a2)(_DWORD, _DWORD, _DWORD), int a3, _DWORD *a4)
{
  int v4; // esi
  int (__cdecl *v5)(_DWORD, _DWORD, _DWORD); // edi
  int v7; // eax
  int v8; // ebp
  void *v9; // ebx
  int v10; // esi
  _DWORD v11[2]; // [esp+8h] [ebp-8h] BYREF

  v4 = a3;
  v5 = a2;
  if ( a2(a3, "#", 1) == 0 )
    return -1;
  if ( (a1 & 0x200) != 0 )
  {
    v11[0] = a4[1];
    v11[1] = a4;
    v8 = sub_10157420((int)v11, 0);
    v9 = sub_100F45E0(v8);
    if ( v9 != nullptr )
    {
      a2 = (int (__cdecl *)(_DWORD, _DWORD, _DWORD))v9;
      sub_10157420((int)v11, (int)&a2);
      v10 = sub_101AA830(v5, v4, v9, v8);
      sub_100F4610(v9);
      if ( v10 >= 0 )
        return v10 + 1;
    }
    else
    {
      sub_100F7360(13, 125, 65, (int)"crypto\\asn1\\a_strex.c", 284);
    }
    return -1;
  }
  v7 = sub_101AA830(v5, v4, a4[2], *a4);
  if ( v7 < 0 )
    return -1;
  return v7 + 1;
}
