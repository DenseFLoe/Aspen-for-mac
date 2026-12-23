void *__fastcall sub_180082A50(__int64 a1, char *a2, unsigned int a3)
{
  unsigned int v5; // r9d
  int v6; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ebx

  v5 = *(_DWORD *)(a1 + 16) + 8 * a3;
  v6 = *(_DWORD *)(a1 + 16) >> 3;
  *(_DWORD *)(a1 + 16) = v5;
  v8 = v6 & 0x3F;
  if ( v5 < 8 * a3 )
    ++*(_DWORD *)(a1 + 20);
  v9 = 64 - v8;
  *(_DWORD *)(a1 + 20) += a3 >> 29;
  if ( a3 < 64 - v8 )
  {
    v9 = 0;
  }
  else
  {
    memmove((void *)(v8 + a1 + 24), a2, v9);
    sub_180082CD0(a1, a1 + 24);
    for ( ; v9 + 63 < a3; v9 += 64 )
      sub_180082CD0(a1, &a2[v9]);
    v8 = 0;
  }
  return memmove((void *)(v8 + a1 + 24), &a2[v9], a3 - v9);
}
