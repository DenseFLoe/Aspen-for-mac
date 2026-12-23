int __cdecl mbtowc_l(wchar_t *DstCh, const char *SrcCh, size_t SrcSizeInBytes, _locale_t Locale)
{
  int v8; // ebx
  struct __crt_locale_data *locinfo; // rcx
  int v10; // r9d
  int v11; // eax
  __crt_locale_pointers Localea; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]
  char v14; // [rsp+48h] [rbp-10h]

  if ( SrcCh == nullptr || SrcSizeInBytes == 0 )
    return 0;
  if ( *SrcCh == 0 )
  {
    if ( DstCh != nullptr )
      *DstCh = 0;
    return 0;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Localea, (__m128i *)Locale);
  if ( *((_QWORD *)Localea.locinfo + 39) == 0 )
  {
    if ( DstCh != nullptr )
      *DstCh = *(unsigned __int8 *)SrcCh;
    v8 = 1;
    goto LABEL_20;
  }
  v8 = 1;
  if ( isleadbyte_l(*(unsigned __int8 *)SrcCh, &Localea) == 0 )
  {
    if ( MultiByteToWideChar(*((_DWORD *)Localea.locinfo + 1), 9u, SrcCh, 1, DstCh, DstCh != nullptr) != 0 )
      goto LABEL_20;
LABEL_19:
    v8 = -1;
    *errno() = 42;
    goto LABEL_20;
  }
  locinfo = Localea.locinfo;
  v10 = *((_DWORD *)Localea.locinfo + 53);
  if ( v10 <= 1
    || (int)SrcSizeInBytes < v10
    || (v11 = MultiByteToWideChar(*((_DWORD *)Localea.locinfo + 1), 9u, SrcCh, v10, DstCh, DstCh != nullptr),
        locinfo = Localea.locinfo,
        v11 == 0) )
  {
    if ( SrcSizeInBytes < *((int *)locinfo + 53) || SrcCh[1] == 0 )
      goto LABEL_19;
  }
  v8 = *((_DWORD *)locinfo + 53);
LABEL_20:
  if ( v14 != 0 )
    *(_DWORD *)(v13 + 200) &= ~2u;
  return v8;
}
