BOOL __cdecl sub_10150C40(int a1, int a2)
{
  _DWORD *v2; // ecx
  int v4; // edx
  int v5; // eax
  int v6; // eax

  v2 = *(_DWORD **)(a2 + 20);
  if ( **(_DWORD **)a2 != 912 )
    return true;
  v4 = v2[6];
  if ( v4 == 0 && v2[7] == 0 && v2[8] == -2 )
    return true;
  v5 = v2[8];
  if ( v5 == -2 )
    v5 = 0;
  v6 = sub_101637D0(v4, v2[7], v5);
  *(_DWORD *)(a1 + 52) = v6;
  return v6 != 0;
}
