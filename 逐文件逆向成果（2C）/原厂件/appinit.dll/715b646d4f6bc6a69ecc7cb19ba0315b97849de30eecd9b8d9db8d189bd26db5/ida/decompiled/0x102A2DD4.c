// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
char __thiscall unknown_libname_154(int this, int a2)
{
  wchar_t *v3; // edi
  int v4; // ebx
  wchar_t v5; // ax
  __crt_locale_pointers *v7; // [esp-4h] [ebp-20h]
  int SizeConverted; // [esp+Ch] [ebp-10h] BYREF
  char MbCh[8]; // [esp+10h] [ebp-Ch] BYREF

  if ( *(_BYTE *)(this + 60) != 0 && *(int *)(this + 56) > 0 )
  {
    v3 = *(wchar_t **)(this + 52);
    v4 = 0;
    while ( 1 )
    {
      v7 = *(__crt_locale_pointers **)(this + 8);
      v5 = *v3++;
      SizeConverted = 0;
      if ( _wctomb_s_l(&SizeConverted, MbCh, 6u, v5, v7) != 0 || SizeConverted == 0 )
        break;
      __crt_stdio_output::stream_output_adapter<char>::write_string(
        (__crt_stdio_output::stream_output_adapter<char> *)(this + 1096),
        MbCh,
        SizeConverted,
        (__crt_stdio_output::output_adapter_common<char, class __crt_stdio_output::stream_output_adapter<char>> *)(this + 24),
        (struct __crt_deferred_errno_cache *)(this + 12));
      if ( ++v4 == *(_DWORD *)(this + 56) )
        return 1;
    }
    *(_DWORD *)(this + 24) = -1;
  }
  else
  {
    __crt_stdio_output::stream_output_adapter<char>::write_string(
      (__crt_stdio_output::stream_output_adapter<char> *)(this + 1096),
      *(const char *const *)(this + 52),
      *(_DWORD *)(this + 56),
      (__crt_stdio_output::output_adapter_common<char, class __crt_stdio_output::stream_output_adapter<char>> *)(this + 24),
      (struct __crt_deferred_errno_cache *)(this + 12));
  }
  return 1;
}
