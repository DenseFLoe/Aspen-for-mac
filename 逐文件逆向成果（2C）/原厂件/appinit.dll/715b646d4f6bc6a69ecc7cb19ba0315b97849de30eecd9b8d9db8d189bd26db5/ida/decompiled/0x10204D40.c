int __thiscall sub_10204D40(int this)
{
  int v2; // esi
  int v3; // eax

  v2 = 0;
  v3 = *(_DWORD *)(this + 8);
  if ( v3 > 0 )
  {
    do
    {
      if ( v2 < 0 || v2 >= v3 || (j_j__free_0(*(void **)(*(_DWORD *)this + 4 * v2)), v2 >= *(_DWORD *)(this + 8)) )
      {
        sub_10207550(0xC000008C, 1u);
        JUMPOUT(0x10204DC4);
      }
      j_j__free_0(*(void **)(*(_DWORD *)(this + 4) + 4 * v2));
      v3 = *(_DWORD *)(this + 8);
      ++v2;
    }
    while ( v2 < v3 );
  }
  if ( *(_DWORD *)this != 0 )
  {
    free(*(void **)this);
    *(_DWORD *)this = 0;
  }
  if ( *(_DWORD *)(this + 4) != 0 )
  {
    free(*(void **)(this + 4));
    *(_DWORD *)(this + 4) = 0;
  }
  *(_DWORD *)(this + 8) = 0;
  return 0;
}
