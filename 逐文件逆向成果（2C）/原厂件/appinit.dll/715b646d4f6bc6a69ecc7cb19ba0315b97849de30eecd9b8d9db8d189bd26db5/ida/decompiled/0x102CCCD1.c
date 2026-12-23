int sub_102CCCD1()
{
  _DWORD *v0; // eax
  int v1; // ecx
  _DWORD *v2; // eax
  int v3; // ecx

  v0 = sub_102023F0();
  v1 = v0[1];
  *v0 |= 4u;
  v0[1] = v1;
  v2 = sub_1021FE90();
  v3 = v2[1];
  *v2 |= 2u;
  v2[1] = v3;
  return 0;
}
