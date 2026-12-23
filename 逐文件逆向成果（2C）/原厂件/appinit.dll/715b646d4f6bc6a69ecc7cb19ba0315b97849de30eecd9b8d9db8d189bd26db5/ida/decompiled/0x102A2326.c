// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
char __thiscall unknown_libname_145(int this)
{
  unsigned __int16 *v2; // edi
  int v3; // ebx
  char is_wide_character; // al
  unsigned int v5; // ecx
  unsigned __int64 v7; // [esp-Ch] [ebp-18h]

  *(_DWORD *)(this + 20) += 4;
  v2 = *(unsigned __int16 **)(*(_DWORD *)(this + 20) - 4);
  if ( v2 == nullptr || (v3 = *((_DWORD *)v2 + 1)) == 0 )
  {
    *(_DWORD *)(this + 52) = "(null)";
    v5 = 6;
    goto LABEL_6;
  }
  HIDWORD(v7) = *(unsigned __int16 *)(this + 50);
  LODWORD(v7) = *(_DWORD *)(this + 4);
  is_wide_character = __crt_stdio_output::is_wide_character_specifier<wchar_t>(
                        *(__crt_stdio_output **)this,
                        v7,
                        *(_DWORD *)(this + 44));
  *(_DWORD *)(this + 52) = v3;
  v5 = *v2;
  if ( is_wide_character == 0 )
  {
LABEL_6:
    *(_BYTE *)(this + 60) = 0;
    goto LABEL_7;
  }
  *(_BYTE *)(this + 60) = 1;
  v5 >>= 1;
LABEL_7:
  *(_DWORD *)(this + 56) = v5;
  return 1;
}
