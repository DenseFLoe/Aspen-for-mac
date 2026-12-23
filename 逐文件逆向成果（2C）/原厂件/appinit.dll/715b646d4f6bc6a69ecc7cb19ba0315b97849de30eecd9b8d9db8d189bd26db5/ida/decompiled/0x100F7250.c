int sub_100F7250()
{
  _DWORD *v0; // eax
  _DWORD *v1; // esi
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax

  v0 = sub_100F6FE0();
  v1 = v0;
  if ( v0 == nullptr )
    return 0;
  if ( v0[97] != v0[96] )
  {
    do
    {
      v3 = v1[96];
      if ( (v1[v3] & 1) != 0 )
        break;
      if ( (v1[v3 + 48] & 1) != 0 )
      {
        sub_100F4610((void *)v1[v3 + 32]);
        v1[v1[96] + 32] = 0;
      }
      v1[v1[96] + 48] = 0;
      v1[v1[96]] = 0;
      v1[v1[96] + 16] = 0;
      v1[v1[96] + 64] = 0;
      v1[v1[96] + 80] = -1;
      v4 = v1[96];
      v5 = v4 <= 0 ? 15 : v4 - 1;
      v1[96] = v5;
    }
    while ( v1[97] != v5 );
  }
  v6 = v1[96];
  if ( v1[97] == v6 )
    return 0;
  v1[v6] &= ~1u;
  return 1;
}
