// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
char __thiscall unknown_libname_147(int this, int a2)
{
  char *v3; // edi
  char *v4; // ebx
  size_t v5; // eax
  char *v6; // ecx
  unsigned __int64 v8; // [esp-Ch] [ebp-14h]
  wchar_t v9; // [esp-Ch] [ebp-14h]
  __crt_locale_pointers *v10; // [esp-8h] [ebp-10h]

  v3 = (char *)(this + 64);
  HIDWORD(v8) = *(unsigned __int8 *)(this + 49);
  LODWORD(v8) = *(_DWORD *)(this + 4);
  if ( __crt_stdio_output::is_wide_character_specifier<char>(*(__crt_stdio_output **)this, v8, *(_DWORD *)(this + 44)) )
  {
    *(_DWORD *)(this + 20) += 4;
    v4 = *((char **)v3 + 257);
    if ( v4 == nullptr )
      v4 = v3;
    v10 = *(__crt_locale_pointers **)(this + 8);
    v9 = *(_WORD *)(*(_DWORD *)(this + 20) - 4);
    v5 = __crt_stdio_output::formatting_buffer::count<char>((__crt_stdio_output::formatting_buffer *)v3);
    if ( _wctomb_s_l((int *)(this + 56), v4, v5, v9, v10) != 0 )
      *(_BYTE *)(this + 48) = 1;
  }
  else
  {
    v6 = *((char **)v3 + 257);
    if ( v6 == nullptr )
      v6 = v3;
    *(_DWORD *)(this + 20) += 4;
    *v6 = *(_BYTE *)(*(_DWORD *)(this + 20) - 4);
    *(_DWORD *)(this + 56) = 1;
  }
  if ( *((_DWORD *)v3 + 257) != 0 )
    v3 = *((char **)v3 + 257);
  *(_DWORD *)(this + 52) = v3;
  return 1;
}
