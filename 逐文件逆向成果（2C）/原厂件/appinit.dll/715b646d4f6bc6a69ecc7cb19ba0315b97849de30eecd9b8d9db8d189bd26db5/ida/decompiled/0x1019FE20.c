int __cdecl sub_1019FE20(int a1, int a2, int a3, int a4)
{
  int v4; // esi
  int v5; // ecx
  int v6; // eax
  int v8; // edx

  v4 = sub_10141F70(a1);
  if ( a2 != 8 )
  {
    if ( a2 != 0 )
      return -1;
    *(_DWORD *)(v4 + 496) = 0;
    *(_DWORD *)(v4 + 500) = 0;
    return 1;
  }
  v5 = sub_10141F70(a4);
  v6 = *(_DWORD *)(v4 + 496);
  if ( v6 != 0 )
  {
    if ( v6 != v4 )
      return 0;
    *(_DWORD *)(v5 + 496) = v5;
  }
  v8 = *(_DWORD *)(v4 + 500);
  if ( v8 == 0 )
    return 1;
  if ( v8 != v4 + 248 )
    return 0;
  *(_DWORD *)(v5 + 500) = v5 + 248;
  return 1;
}
