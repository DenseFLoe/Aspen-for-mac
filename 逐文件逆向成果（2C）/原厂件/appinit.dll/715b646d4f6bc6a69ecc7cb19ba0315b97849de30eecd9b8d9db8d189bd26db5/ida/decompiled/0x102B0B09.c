int __getgmtimebuf()
{
  int v0; // eax
  int v1; // esi
  int result; // eax

  v0 = __acrt_getptd_noexit();
  v1 = v0;
  if ( v0 == 0
    || (result = *(_DWORD *)(v0 + 56)) == 0
    && (*(_DWORD *)(v1 + 56) = _malloc_base(0x24u), _free_base(nullptr), (result = *(_DWORD *)(v1 + 56)) == 0) )
  {
    *_errno() = 12;
    return 0;
  }
  return result;
}
