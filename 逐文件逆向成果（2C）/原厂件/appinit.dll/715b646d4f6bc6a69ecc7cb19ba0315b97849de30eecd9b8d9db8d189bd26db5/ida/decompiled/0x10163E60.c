int __cdecl sub_10163E60(_DWORD *a1)
{
  int v1; // eax
  int v2; // edi

  if ( a1[9] != 0 || a1[10] != 0 )
    return 0;
  v1 = sub_10164010(a1, a1[11]);
  v2 = v1;
  if ( v1 != 0 )
  {
    sub_101538B0(v1, 0);
    *(_DWORD *)(v2 + 16) &= ~4u;
    ++a1[8];
    return v2;
  }
  else
  {
    a1[10] = 1;
    sub_100F7360(3, 116, 109, (int)"crypto\\bn\\bn_ctx.c", 225);
    return 0;
  }
}
