_DWORD *sub_100205BB()
{
  _DWORD *v0; // eax
  _DWORD *v1; // esi

  v0 = sub_10014645(8u);
  v1 = v0;
  if ( v0 != nullptr )
  {
    memset(v0, 0, 8u);
    v1[1] = 0;
  }
  return v1;
}
