BOOL __stdcall sub_102854A0(wchar_t *DstBuf, size_t SizeInWords)
{
  int v2; // esi
  int (__stdcall *v3)(_DWORD, wchar_t *, int, _DWORD); // eax
  wchar_t *v4; // eax
  wchar_t *v5; // edi
  int v6; // esi
  int v8; // [esp+Ch] [ebp-2088h] BYREF
  wchar_t Str[4096]; // [esp+10h] [ebp-2084h] BYREF
  char SrcBuf[128]; // [esp+2010h] [ebp-84h] BYREF

  v2 = 0;
  memset(Str, 0, sizeof(Str));
  v3 = (int (__stdcall *)(_DWORD, wchar_t *, int, _DWORD))sub_10276F80();
  if ( v3 == nullptr || v3(0, Str, 40, 0) == 0 )
    return false;
  v4 = sub_10261E20(Str);
  v5 = v4;
  if ( v4 != nullptr && sub_1027AFE0(v4) != 0 )
  {
    if ( dword_104E1048 == 0 )
      goto LABEL_8;
    if ( dword_104E104C != 0 )
    {
LABEL_9:
      v6 = sub_1027AFE0(v5);
      memset(SrcBuf, 0, sizeof(SrcBuf));
      v8 = 2 * v6;
      return sub_10291E70(v5, 2 * v6, SrcBuf, 128) != 0
          && sub_1027A910((size_t *)&v8, DstBuf, SizeInWords, SrcBuf, 0x80u) != 0;
    }
    if ( dword_104E1050 == 0 )
    {
LABEL_8:
      if ( sub_10260270() )
        goto LABEL_9;
    }
    sub_1027ACC0(DstBuf, SizeInWords, v5);
    return true;
  }
  return v2;
}
