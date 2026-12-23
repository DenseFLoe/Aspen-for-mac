int sub_100F7230()
{
  _DWORD *v0; // eax
  int v2; // ecx

  v0 = sub_100F6FE0();
  if ( v0 == nullptr )
    return 0;
  v2 = v0[96];
  if ( v0[97] == v2 )
    return 0;
  else
    return v0[v2 + 16];
}
