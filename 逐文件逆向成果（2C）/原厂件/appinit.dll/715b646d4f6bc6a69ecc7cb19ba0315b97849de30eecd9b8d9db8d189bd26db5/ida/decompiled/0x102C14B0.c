FILE **__cdecl find_or_allocate_unused_stream_nolock(FILE **a1)
{
  FILE **v1; // edi
  FILE **v2; // ebx
  FILE *v3; // esi
  FILE **v5; // [esp+Ch] [ebp-4h]

  v1 = (FILE **)((char *)__piob + 12);
  v2 = (FILE **)((char *)__piob + 4 * _nstream);
  v5 = v2;
  while ( 1 )
  {
    if ( v1 == v2 )
      goto LABEL_8;
    v3 = *v1;
    if ( *v1 == nullptr )
      break;
    if ( (v3->_flag & 0x2000) == 0 )
    {
      _lock_file(*v1);
      v2 = v5;
      if ( (_InterlockedOr(&v3->_flag, 0x2000u) & 0x2000) == 0 )
        goto LABEL_9;
      _unlock_file(v3);
    }
    ++v1;
  }
  *v1 = (FILE *)_calloc_base(1u, 0x38u);
  _free_base(nullptr);
  if ( *v1 == nullptr )
  {
LABEL_8:
    *a1 = nullptr;
    return a1;
  }
  (*v1)->_file = -1;
  __acrt_InitializeCriticalSectionEx((LPCRITICAL_SECTION)&(*v1)[1], 0xFA0u, 0);
  v3 = *v1;
  _InterlockedOr(&(*v1)->_flag, 0x2000u);
  _lock_file(v3);
LABEL_9:
  *a1 = v3;
  return a1;
}
