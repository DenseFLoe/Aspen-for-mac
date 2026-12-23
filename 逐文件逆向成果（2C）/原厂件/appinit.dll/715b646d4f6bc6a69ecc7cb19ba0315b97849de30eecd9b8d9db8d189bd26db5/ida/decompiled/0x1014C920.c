int __cdecl sub_1014C920(_DWORD *a1, int a2)
{
  _DWORD *v2; // eax
  _DWORD *v3; // ecx

  v2 = sub_100F45E0(24);
  if ( v2 == nullptr )
    return 0;
  *v2 = 1024;
  v2[1] = 160;
  v2[2] = 0;
  v2[5] = 0;
  a1[5] = v2;
  a1[9] = 2;
  a1[8] = v2 + 3;
  v3 = *(_DWORD **)(a2 + 20);
  *v2 = *v3;
  v2[1] = v3[1];
  v2[2] = v3[2];
  v2[5] = v3[5];
  return 1;
}
