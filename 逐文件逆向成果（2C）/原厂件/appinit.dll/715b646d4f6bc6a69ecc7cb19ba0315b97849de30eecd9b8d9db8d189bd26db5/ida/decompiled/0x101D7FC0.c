int __cdecl sub_101D7FC0(int a1, _BYTE *a2, int a3)
{
  int *v3; // esi
  int v4; // ecx
  int v6; // eax
  int v7; // esi
  int v8; // ebx
  signed int v9; // edi

  v3 = *(int **)(*(_DWORD *)(a1 + 36) + 4);
  sub_101481D0(a1, 15);
  v4 = *v3;
  if ( a3 - 1 < *v3 )
    v4 = a3 - 1;
  if ( v4 <= 0 )
  {
    *a2 = 0;
    return 0;
  }
  v6 = v3[1];
  v7 = 0;
  while ( *(_BYTE *)(v7 + v6) != 10 )
  {
    if ( ++v7 >= v4 )
      goto LABEL_10;
  }
  ++v7;
LABEL_10:
  v8 = *(_DWORD *)(*(_DWORD *)(a1 + 36) + 4);
  sub_101481D0(a1, 15);
  if ( v7 < 0 || (v9 = *(_DWORD *)v8, (unsigned int)v7 <= *(_DWORD *)v8) )
    v9 = v7;
  if ( a2 != nullptr && v9 > 0 )
  {
    memmove(a2, *(const void **)(v8 + 4), v9);
    *(_DWORD *)v8 -= v9;
    *(_DWORD *)(v8 + 4) += v9;
    goto LABEL_19;
  }
  if ( *(_DWORD *)v8 != 0 )
  {
LABEL_19:
    if ( v9 > 0 )
      a2[v9] = 0;
    return v9;
  }
  v9 = *(_DWORD *)(a1 + 32);
  if ( v9 != 0 )
  {
    sub_10148AB0(a1, 9);
    goto LABEL_19;
  }
  return v9;
}
