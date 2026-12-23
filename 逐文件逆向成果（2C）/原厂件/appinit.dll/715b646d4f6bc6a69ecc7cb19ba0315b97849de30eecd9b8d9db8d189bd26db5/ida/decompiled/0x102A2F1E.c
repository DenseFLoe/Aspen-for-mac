// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
char __thiscall unknown_libname_156(int this, int a2)
{
  int v3; // edi
  const char *v4; // ebx
  int v6; // [esp+Ch] [ebp-8h]
  wchar_t DstCh[2]; // [esp+10h] [ebp-4h] BYREF

  if ( *(_BYTE *)(this + 60) != 0 || (v3 = 0, *(int *)(this + 56) <= 0) )
  {
    __crt_stdio_output::stream_output_adapter<wchar_t>::write_string(
      (__crt_stdio_output::stream_output_adapter<wchar_t> *)(this + 1096),
      *(const wchar_t *const *)(this + 52),
      *(_DWORD *)(this + 56),
      (__crt_stdio_output::output_adapter_common<wchar_t, class __crt_stdio_output::stream_output_adapter<wchar_t>> *)(this + 24),
      (struct __crt_deferred_errno_cache *)(this + 12));
  }
  else
  {
    v4 = *(const char **)(this + 52);
    while ( 1 )
    {
      DstCh[0] = 0;
      v6 = _mbtowc_l(DstCh, v4, *(_DWORD *)(**(_DWORD **)(this + 8) + 4), *(_locale_t *)(this + 8));
      if ( v6 <= 0 )
        break;
      if ( __crt_stdio_output::stream_output_adapter<wchar_t>::write_character_without_count_update(
             (FILE **)(this + 1096),
             DstCh[0]) )
      {
        ++*(_DWORD *)(this + 24);
      }
      else
      {
        *(_DWORD *)(this + 24) = -1;
      }
      v4 += v6;
      if ( ++v3 == *(_DWORD *)(this + 56) )
        return 1;
    }
    *(_DWORD *)(this + 24) = -1;
  }
  return 1;
}
