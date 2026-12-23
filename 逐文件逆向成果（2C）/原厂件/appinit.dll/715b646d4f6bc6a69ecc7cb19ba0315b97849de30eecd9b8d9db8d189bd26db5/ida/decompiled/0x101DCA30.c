int __cdecl sub_101DCA30(_DWORD *a1, int a2, char a3, int *a4)
{
  int j; // esi
  const char *v6; // eax
  int i; // esi
  int v8; // edi
  const char *v9; // eax
  _BYTE v10[2]; // [esp+2h] [ebp-12h]
  unsigned __int8 v11; // [esp+4h] [ebp-10h] BYREF
  _BYTE v12[14]; // [esp+5h] [ebp-Fh]

  if ( *a4 < 0 )
    return 0;
  if ( a2 == 1 )
  {
    if ( sub_101DC820((char *)&v11, (int)a4, 4, a3) != 0 )
    {
      sub_10148E40((int)a1, (int)"%d.%d.%d.%d", v11, v12[0], v12[1], v12[2]);
      return 1;
    }
    return 0;
  }
  if ( a2 == 2 )
  {
    if ( sub_101DC820((char *)&v11, (int)a4, 16, a3) != 0 )
    {
      for ( i = 16; i > 1; i -= 2 )
      {
        if ( v10[i + 1] != 0 )
          break;
        if ( v10[i] != 0 )
          break;
      }
      v8 = 0;
      if ( i <= 0 )
        goto LABEL_20;
      do
      {
        v9 = ":";
        if ( v8 >= 14 )
          v9 = Default;
        sub_10148E40((int)a1, (int)"%x%s", (unsigned __int8)v12[v8] | (v12[v8 - 1] << 8), v9);
        v8 += 2;
      }
      while ( v8 < i );
      if ( v8 < 16 )
LABEL_20:
        sub_101488F0(a1, (int)":");
      if ( v8 == 0 )
      {
        sub_101488F0(a1, (int)":");
        return 1;
      }
      return 1;
    }
    return 0;
  }
  for ( j = 0; j < *a4; ++j )
  {
    v6 = ":";
    if ( j <= 0 )
      v6 = Default;
    sub_10148E40((int)a1, (int)"%s%02x", v6, *(unsigned __int8 *)(j + a4[2]));
  }
  sub_10148E40((int)a1, (int)"[%d]", a4[3] & 7);
  return 1;
}
