int __cdecl sub_10153360(int a1, int a2)
{
  int v3; // ebx
  int v4; // ebp
  int v5; // eax

  if ( a1 == a2 )
    return a1;
  v3 = *(_DWORD *)(a2 + 4);
  if ( v3 > *(_DWORD *)(a1 + 8) )
  {
    v4 = sub_10153C60(a1, v3);
    if ( v4 == 0 )
      return 0;
    if ( *(_DWORD *)a1 != 0 )
    {
      sub_10141B90(*(void **)a1, 4 * *(_DWORD *)(a1 + 8));
      sub_10153D20(a1);
    }
    *(_DWORD *)a1 = v4;
    *(_DWORD *)(a1 + 8) = v3;
  }
  v5 = *(_DWORD *)(a2 + 4);
  if ( v5 > 0 )
    memmove(*(void **)a1, *(const void **)a2, 4 * v5);
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  return a1;
}
