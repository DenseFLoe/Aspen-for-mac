int sub_100F7200()
{
  _DWORD *v0; // eax
  _DWORD *v1; // ecx
  int v3; // eax

  v0 = sub_100F6FE0();
  v1 = v0;
  if ( v0 == nullptr )
    return 0;
  v3 = v0[97];
  if ( v3 == v1[96] )
    return 0;
  else
    return v1[(v3 + 1) % 16 + 16];
}
