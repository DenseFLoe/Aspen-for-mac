_DWORD *sub_1001AA04()
{
  _DWORD *v0; // eax
  _DWORD *v1; // esi

  v0 = sub_10014759(1u, 0x20u);
  v1 = v0;
  if ( v0 == nullptr )
  {
    sub_10030A62((LPVOID)1);
    return nullptr;
  }
  if ( sub_10035C2A(v0) == 0 )
  {
    sub_1001AA43(v1);
    return nullptr;
  }
  v1[4] = 0;
  v1[7] = 1;
  return v1;
}
