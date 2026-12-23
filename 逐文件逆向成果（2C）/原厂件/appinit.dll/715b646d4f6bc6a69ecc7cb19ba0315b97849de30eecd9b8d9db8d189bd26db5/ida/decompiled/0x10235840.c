_DWORD *sub_10235840()
{
  _DWORD *v0; // eax
  _DWORD *v1; // esi
  void *v2; // eax

  v0 = malloc(0x10u);
  v1 = v0;
  if ( v0 != nullptr )
  {
    v0[1] = 0;
    v2 = malloc(0x20u);
    *v1 = v2;
    if ( v2 != nullptr )
    {
      v1[2] = 8;
      v1[3] = 256;
      return v1;
    }
    free(v1);
  }
  return nullptr;
}
