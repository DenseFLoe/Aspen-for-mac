// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
char __thiscall unknown_libname_157(int this, int a2)
{
  int v3; // edi
  const char *v4; // ecx
  int v6; // [esp+Ch] [ebp-Ch]
  int v7; // [esp+10h] [ebp-8h]
  wchar_t DstCh[2]; // [esp+14h] [ebp-4h] BYREF

  if ( *(_BYTE *)(this + 60) != 0 || (v3 = 0, *(int *)(this + 56) <= 0) )
  {
    unknown_libname_159(*(void **)(this + 52), *(_DWORD *)(this + 56), this + 24, this + 12);
  }
  else
  {
    v4 = *(const char **)(this + 52);
    v7 = *(_DWORD *)(this + 52);
    while ( 1 )
    {
      DstCh[0] = 0;
      v6 = _mbtowc_l(DstCh, v4, *(_DWORD *)(**(_DWORD **)(this + 8) + 4), *(_locale_t *)(this + 8));
      if ( v6 <= 0 )
        break;
      __crt_stdio_output::string_output_adapter<wchar_t>::write_character(
        (__crt_stdio_output::string_output_adapter<wchar_t> *)(this + 1096),
        DstCh[0],
        (int *const)(this + 24));
      v4 = (const char *)(v6 + v7);
      ++v3;
      v7 += v6;
      if ( v3 == *(_DWORD *)(this + 56) )
        return 1;
    }
    *(_DWORD *)(this + 24) = -1;
  }
  return 1;
}
