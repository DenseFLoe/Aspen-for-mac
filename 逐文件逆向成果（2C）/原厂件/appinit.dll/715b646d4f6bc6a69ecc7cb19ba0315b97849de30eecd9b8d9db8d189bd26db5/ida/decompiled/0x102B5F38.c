int __cdecl _mbtowc_l(wchar_t *DstCh, const char *SrcCh, size_t SrcSizeInBytes, _locale_t Locale)
{
  _Mbstatet *v4; // esi
  int v5; // esi
  struct __crt_locale_data *locinfo; // esi
  bool v7; // cf
  int v8; // eax
  int v10; // [esp+8h] [ebp-10h] BYREF
  __crt_locale_pointers Localea; // [esp+Ch] [ebp-Ch] BYREF
  char v12; // [esp+14h] [ebp-4h]

  if ( SrcCh == nullptr || SrcSizeInBytes == 0 )
  {
    `_mbtowc_l'::`2'::internal_state = 0;
    dword_1053ED40 = 0;
    return 0;
  }
  if ( *SrcCh == 0 )
  {
    if ( DstCh != nullptr )
      *DstCh = 0;
    return 0;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v10, Locale);
  if ( *((_DWORD *)Localea.locinfo + 2) != 65001 )
  {
    if ( *((_DWORD *)Localea.locinfo + 42) == 0 )
    {
      if ( DstCh != nullptr )
        *DstCh = *(unsigned __int8 *)SrcCh;
      v5 = 1;
      goto LABEL_24;
    }
    if ( _isleadbyte_l(*(unsigned __int8 *)SrcCh, &Localea) == 0 )
    {
      v5 = 1;
      if ( __acrt_MultiByteToWideChar(*((_DWORD *)Localea.locinfo + 2), 9u, SrcCh, 1, DstCh, DstCh != nullptr) != 0 )
        goto LABEL_24;
      goto LABEL_22;
    }
    locinfo = Localea.locinfo;
    if ( *((int *)Localea.locinfo + 1) > 1 )
    {
      v7 = SrcSizeInBytes < *((_DWORD *)Localea.locinfo + 1);
      if ( (signed int)SrcSizeInBytes < *((_DWORD *)Localea.locinfo + 1) )
      {
LABEL_18:
        if ( !v7 && SrcCh[1] != 0 )
          goto LABEL_20;
LABEL_22:
        *_errno() = 42;
LABEL_23:
        v5 = -1;
        goto LABEL_24;
      }
      v8 = __acrt_MultiByteToWideChar(
             *((_DWORD *)Localea.locinfo + 2),
             9u,
             SrcCh,
             *((_DWORD *)Localea.locinfo + 1),
             DstCh,
             DstCh != nullptr);
      locinfo = Localea.locinfo;
      if ( v8 != 0 )
      {
LABEL_20:
        v5 = *((_DWORD *)locinfo + 1);
        goto LABEL_24;
      }
    }
    v7 = SrcSizeInBytes < *((_DWORD *)locinfo + 1);
    goto LABEL_18;
  }
  v5 = __crt_mbstring::__mbrtowc_utf8(
         (__crt_mbstring *)DstCh,
         (wchar_t *)SrcCh,
         (const char *)SrcSizeInBytes,
         (unsigned int)&`_mbtowc_l'::`2'::internal_state,
         v4);
  if ( v5 < 0 )
    goto LABEL_23;
LABEL_24:
  if ( v12 != 0 )
    *(_DWORD *)(v10 + 848) &= ~2u;
  return v5;
}
