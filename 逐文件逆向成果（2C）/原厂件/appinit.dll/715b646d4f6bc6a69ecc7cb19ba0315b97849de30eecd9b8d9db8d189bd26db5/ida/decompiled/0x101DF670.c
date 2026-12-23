int __cdecl sub_101DF670(int a1)
{
  int v2; // eax
  int v3; // eax
  _DWORD *v4; // [esp+0h] [ebp-3Ch] BYREF
  _DWORD v5[14]; // [esp+4h] [ebp-38h] BYREF

  v4 = v5;
  if ( a1 < 0 )
    return 0;
  v5[0] = a1;
  v2 = sub_10142AF0((int)&v4, (int)off_1040C870, 47, 4, (int)sub_100F64B0);
  if ( v2 != 0 )
    return *(_DWORD *)v2;
  if ( dword_1053E4FC == 0 )
    return 0;
  v3 = sub_101479E0(dword_1053E4FC, (int)v5);
  return sub_10147D40((int *)dword_1053E4FC, v3);
}
