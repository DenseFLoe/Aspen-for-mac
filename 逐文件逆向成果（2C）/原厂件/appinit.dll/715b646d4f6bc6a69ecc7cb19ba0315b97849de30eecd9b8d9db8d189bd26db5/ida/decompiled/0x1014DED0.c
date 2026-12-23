int __cdecl sub_1014DED0(int a1, int a2)
{
  _DWORD *v2; // edi
  int v3; // ebp
  int v4; // eax
  _BYTE v6[64]; // [esp+Ch] [ebp-40h] BYREF
  int v7; // [esp+50h] [ebp+4h]

  v2 = *(_DWORD **)(a1 + 20);
  v7 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24);
  v3 = sub_100B5ED0(a2);
  v4 = sub_101425F0(v3);
  if ( v2[4] == 0 )
  {
    sub_100F7360(53, 114, 112, (int)"crypto\\sm2\\sm2_pmeth.c", 270);
    return 0;
  }
  if ( v4 >= 0 )
  {
    if ( sub_1016B850(v6, v3, v2[2], v2[3], v7) == 0 )
      return 0;
    return sub_100F4C40(a2);
  }
  else
  {
    sub_100F7360(53, 114, 102, (int)"crypto\\sm2\\sm2_pmeth.c", 275);
    return 0;
  }
}
