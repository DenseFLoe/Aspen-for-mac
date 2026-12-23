int __acrt_initialize_stdio()
{
  size_t v0; // eax
  int v2; // edi
  FILE *v3; // esi
  int v4; // eax

  v0 = _nstream;
  if ( _nstream == 0 )
  {
    v0 = 512;
LABEL_5:
    _nstream = v0;
    goto LABEL_6;
  }
  if ( (int)_nstream < 3 )
  {
    v0 = 3;
    goto LABEL_5;
  }
LABEL_6:
  __piob = _calloc_base(v0, 4u);
  _free_base(nullptr);
  if ( __piob == nullptr )
  {
    _nstream = 3;
    __piob = _calloc_base(3u, 4u);
    _free_base(nullptr);
    if ( __piob == nullptr )
      return -1;
  }
  v2 = 0;
  v3 = _iob;
  do
  {
    __acrt_InitializeCriticalSectionEx((LPCRITICAL_SECTION)&v3[1], 0xFA0u, 0);
    *((_DWORD *)__piob + v2) = v3;
    v4 = *((_DWORD *)&(*(&__pioinfo + (v2 >> 6)))[1].DebugInfo + 14 * (v2 & 0x3F));
    if ( v4 == -1 || v4 == -2 || v4 == 0 )
      v3->_file = -2;
    v3 = (FILE *)((char *)v3 + 56);
    ++v2;
  }
  while ( v3 != (FILE *)&__abort_behavior );
  return 0;
}
