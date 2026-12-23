// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
char __thiscall unknown_libname_148(int this, int a2)
{
  int v3; // edi
  int v4; // eax
  __int16 v5; // bx
  wchar_t *v6; // ecx
  _WORD *v7; // eax
  unsigned __int64 v9; // [esp-Ch] [ebp-1Ch]
  int v10; // [esp-4h] [ebp-14h]
  char SrcCh[4]; // [esp+Ch] [ebp-4h] BYREF

  *(_DWORD *)(this + 20) += 4;
  v3 = this + 64;
  v4 = *(_DWORD *)(this + 20);
  v10 = *(_DWORD *)(this + 44);
  *(_BYTE *)(this + 60) = 1;
  v5 = *(_WORD *)(v4 - 4);
  HIDWORD(v9) = *(unsigned __int16 *)(this + 50);
  LODWORD(v9) = *(_DWORD *)(this + 4);
  if ( __crt_stdio_output::is_wide_character_specifier<wchar_t>(*(__crt_stdio_output **)this, v9, v10) != 0 )
  {
    v7 = *(_WORD **)(v3 + 1028);
    if ( v7 == nullptr )
      v7 = (_WORD *)v3;
    *v7 = v5;
  }
  else
  {
    v6 = *(wchar_t **)(v3 + 1028);
    SrcCh[0] = v5;
    SrcCh[1] = 0;
    if ( v6 == nullptr )
      v6 = (wchar_t *)v3;
    if ( _mbtowc_l(v6, SrcCh, *(_DWORD *)(**(_DWORD **)(this + 8) + 4), *(_locale_t *)(this + 8)) < 0 )
      *(_BYTE *)(this + 48) = 1;
  }
  if ( *(_DWORD *)(v3 + 1028) != 0 )
    v3 = *(_DWORD *)(v3 + 1028);
  *(_DWORD *)(this + 52) = v3;
  *(_DWORD *)(this + 56) = 1;
  return 1;
}
