int __cdecl sub_101AA000(int a1, _DWORD *a2)
{
  int v2; // eax
  int v3; // eax
  int *v4; // eax
  int v5; // eax

  *(_DWORD *)(a1 + 84) |= 1u;
  v2 = 0;
  if ( (int)a2[1] > 0 )
  {
    *(_DWORD *)(a1 + 84) |= 4u;
    v2 = 1;
  }
  if ( (int)a2[2] > 0 )
  {
    ++v2;
    *(_DWORD *)(a1 + 84) |= 8u;
  }
  if ( (int)a2[5] > 0 )
  {
    ++v2;
    *(_DWORD *)(a1 + 84) |= 0x10u;
  }
  if ( v2 > 1 )
    *(_DWORD *)(a1 + 84) |= 2u;
  if ( (int)a2[4] > 0 )
    *(_DWORD *)(a1 + 84) |= 0x20u;
  if ( a2[3] != 0 )
  {
    *(_DWORD *)(a1 + 84) |= 0x40u;
    v3 = a2[3];
    if ( *(int *)v3 > 0 )
      *(_DWORD *)(a1 + 88) = **(unsigned __int8 **)(v3 + 8);
    v4 = (int *)a2[3];
    if ( *v4 > 1 )
      *(_DWORD *)(a1 + 88) |= *(unsigned __int8 *)(v4[2] + 1) << 8;
    *(_DWORD *)(a1 + 88) &= 0x807Fu;
  }
  v5 = sub_1001A940(a1);
  return sub_101B1050(*a2, v5);
}
