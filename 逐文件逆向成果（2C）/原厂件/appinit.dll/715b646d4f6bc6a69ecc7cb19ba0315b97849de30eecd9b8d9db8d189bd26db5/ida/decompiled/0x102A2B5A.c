char __thiscall sub_102A2B5A(int this)
{
  size_t v2; // ebx
  const wchar_t *v3; // edi
  size_t v4; // eax
  unsigned __int64 v6; // [esp-Ch] [ebp-18h]

  *(_DWORD *)(this + 20) += 4;
  v2 = *(_DWORD *)(this + 40);
  v3 = *(const wchar_t **)(*(_DWORD *)(this + 20) - 4);
  *(_DWORD *)(this + 52) = v3;
  if ( v2 == -1 )
    v2 = 0x7FFFFFFF;
  HIDWORD(v6) = *(unsigned __int16 *)(this + 50);
  LODWORD(v6) = *(_DWORD *)(this + 4);
  if ( __crt_stdio_output::is_wide_character_specifier<wchar_t>(
         *(__crt_stdio_output **)this,
         v6,
         *(_DWORD *)(this + 44)) != 0 )
  {
    if ( v3 == nullptr )
    {
      v3 = L"(null)";
      *(_DWORD *)(this + 52) = L"(null)";
    }
    *(_BYTE *)(this + 60) = 1;
    v4 = wcsnlen(v3, v2);
  }
  else
  {
    if ( v3 == nullptr )
      *(_DWORD *)(this + 52) = "(null)";
    v4 = unknown_libname_151(v2, 0);
  }
  *(_DWORD *)(this + 56) = v4;
  return 1;
}
