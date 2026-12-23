DWORD *__cdecl write_double_translated_ansi_nolock(DWORD *a1, int a2, _BYTE *Src, int a4)
{
  int v4; // eax
  _BYTE *v5; // edi
  int v6; // ebx
  _BYTE *v7; // esi
  int v8; // ecx
  size_t v9; // eax
  int v10; // eax
  int v11; // edx
  int v12; // edx
  int v13; // esi
  size_t v14; // ecx
  int v15; // ecx
  int v16; // edi
  int v17; // esi
  size_t v18; // esi
  signed int v19; // ecx
  char v20; // dl
  int v21; // eax
  DWORD v22; // eax
  int v23; // esi
  char v24; // al
  char *v25; // ecx
  _BYTE *v26; // esi
  bool v27; // zf
  int v28; // esi
  int v29; // edx
  int v30; // ecx
  _Mbstatet *v32; // [esp+0h] [ebp-98h]
  unsigned int v33[2]; // [esp+Ch] [ebp-8Ch] BYREF
  unsigned int v34[2]; // [esp+14h] [ebp-84h] BYREF
  int v35; // [esp+1Ch] [ebp-7Ch]
  UINT CodePage; // [esp+20h] [ebp-78h]
  wchar_t v37[2]; // [esp+24h] [ebp-74h] BYREF
  size_t v38; // [esp+28h] [ebp-70h]
  HANDLE hFile; // [esp+2Ch] [ebp-6Ch]
  _BYTE *v40; // [esp+30h] [ebp-68h]
  _BYTE *v41; // [esp+34h] [ebp-64h]
  DWORD NumberOfBytesWritten; // [esp+38h] [ebp-60h] BYREF
  unsigned int v43; // [esp+3Ch] [ebp-5Ch]
  DWORD LastError; // [esp+40h] [ebp-58h]
  _BYTE *v45; // [esp+44h] [ebp-54h]
  DWORD v46; // [esp+48h] [ebp-50h]
  int v47; // [esp+4Ch] [ebp-4Ch]
  wchar_t DstCh[2]; // [esp+50h] [ebp-48h] BYREF
  _DWORD v49[3]; // [esp+54h] [ebp-44h] BYREF
  char v50; // [esp+60h] [ebp-38h]
  wchar_t v51[2]; // [esp+64h] [ebp-34h] BYREF
  __int16 v52; // [esp+68h] [ebp-30h] BYREF
  size_t Size; // [esp+6Ch] [ebp-2Ch]
  int v54; // [esp+70h] [ebp-28h]
  int cchWideChar; // [esp+74h] [ebp-24h]
  unsigned __int8 v56; // [esp+7Bh] [ebp-1Dh]
  CHAR Buffer[8]; // [esp+7Ch] [ebp-1Ch] BYREF
  char v58[8]; // [esp+84h] [ebp-14h] BYREF
  _BYTE v59[8]; // [esp+8Ch] [ebp-Ch] BYREF

  v4 = (int)*(&__pioinfo + (a2 >> 6));
  v5 = Src;
  v40 = Src;
  v47 = a2 >> 6;
  hFile = *(HANDLE *)(56 * (a2 & 0x3F) + v4 + 24);
  v54 = 56 * (a2 & 0x3F);
  v43 = (unsigned int)&Src[a4];
  v6 = 0;
  CodePage = GetConsoleOutputCP();
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v49, nullptr);
  v7 = nullptr;
  LastError = 0;
  v45 = nullptr;
  v46 = 0;
  v8 = *(_DWORD *)(v49[1] + 8);
  v35 = v8;
  v41 = Src;
  if ( Src >= &Src[a4] )
    goto LABEL_49;
  while ( 1 )
  {
    HIBYTE(v52) = *v5;
    *(_DWORD *)DstCh = 0;
    cchWideChar = 1;
    v9 = (size_t)*(&__pioinfo + v47);
    Size = v9;
    if ( v8 == 65001 )
    {
      v10 = 0;
      v38 = v54 + Size + 46;
      do
      {
        if ( *(_BYTE *)(v54 + Size + 46 + v10) == 0 )
          break;
        ++v10;
      }
      while ( v10 < 5 );
      v11 = v43 - (_DWORD)v5;
      cchWideChar = v10;
      if ( v10 <= 0 )
      {
        v19 = _lookuptrailbytes[(unsigned __int8)*v5] + 1;
        Size = v19;
        if ( v19 <= v11 )
        {
          v33[0] = 0;
          v33[1] = 0;
          *(_DWORD *)v51 = v5;
          cchWideChar = (v19 == 4) + 1;
          if ( __crt_mbstring::__mbsrtowcs_utf8(
                 (__crt_mbstring *)DstCh,
                 v51,
                 (const char **)cchWideChar,
                 (unsigned int)v33,
                 v32) == -1 )
            goto LABEL_49;
          v18 = Size;
LABEL_19:
          v5 = &v5[v18 - 1];
          goto LABEL_28;
        }
        if ( v11 <= 0 )
          goto LABEL_41;
        v28 = v54;
        do
        {
          *((_BYTE *)&(*(&__pioinfo + v47))[1].SpinCount + v28 + v6 + 2) = v5[v6];
          ++v6;
        }
        while ( v6 < v11 );
      }
      else
      {
        *(_DWORD *)v51 = _lookuptrailbytes[*(unsigned __int8 *)(v54 + Size + 46)] + 1;
        Size = *(_DWORD *)v51 - cchWideChar;
        if ( *(_DWORD *)v51 - cchWideChar <= v11 )
        {
          v12 = cchWideChar;
          v13 = 0;
          v14 = v38;
          do
          {
            v59[v13] = *(_BYTE *)(v14 + v13);
            ++v13;
          }
          while ( v13 < v12 );
          v15 = v54;
          if ( (int)Size > 0 )
          {
            memmove(&v59[v12], v5, Size);
            v15 = v54;
            v12 = cchWideChar;
          }
          v16 = v47;
          v17 = 0;
          do
            *((_BYTE *)&(*(&__pioinfo + v16))[1].SpinCount + v15 + v17++ + 2) = 0;
          while ( v17 < v12 );
          v5 = v41;
          v18 = Size;
          *(_DWORD *)v37 = v59;
          v34[0] = 0;
          v34[1] = 0;
          cchWideChar = (*(_DWORD *)v51 == 4) + 1;
          if ( __crt_mbstring::__mbsrtowcs_utf8(
                 (__crt_mbstring *)DstCh,
                 v37,
                 (const char **)cchWideChar,
                 (unsigned int)v34,
                 v32) == -1 )
            goto LABEL_49;
          goto LABEL_19;
        }
        if ( v11 <= 0 )
          goto LABEL_41;
        v23 = v54;
        do
        {
          v24 = v5[v6];
          v25 = (char *)*(&__pioinfo + v47) + v23 + v6++;
          v25[cchWideChar + 46] = v24;
          v23 = v54;
        }
        while ( v6 < v11 );
      }
      v7 = v45;
LABEL_41:
      v26 = &v7[v11];
LABEL_42:
      v27 = v50 == 0;
      v45 = v26;
      goto LABEL_50;
    }
    v20 = *(_BYTE *)(v54 + v9 + 45);
    if ( (v20 & 4) != 0 )
    {
      v58[0] = *(_BYTE *)(v54 + v9 + 46);
      v58[1] = *v5;
      *(_BYTE *)(v54 + Size + 45) = v20 & 0xFB;
      v21 = mbtowc(DstCh, v58, 2u);
      goto LABEL_27;
    }
    v56 = *v5;
    if ( (__pctype_func()[v56] & 0x8000u) == 0 )
    {
      v21 = mbtowc(DstCh, v5, 1u);
LABEL_27:
      if ( v21 == -1 )
        goto LABEL_49;
      goto LABEL_28;
    }
    *(_DWORD *)v51 = v5 + 1;
    if ( (unsigned int)(v5 + 1) >= v43 )
    {
      v29 = v47;
      v30 = v54;
      *((_BYTE *)&(*(&__pioinfo + v47))[1].SpinCount + v54 + 2) = v56;
      *((_BYTE *)&(*(&__pioinfo + v29))[1].SpinCount + v30 + 1) |= 4u;
      v26 = v7 + 1;
      goto LABEL_42;
    }
    if ( mbtowc(DstCh, v5, 2u) == -1 )
      goto LABEL_49;
    v5 = *(_BYTE **)v51;
LABEL_28:
    v41 = ++v5;
    v22 = __acrt_WideCharToMultiByte(CodePage, 0, DstCh, cchWideChar, Buffer, 5, 0, 0);
    *(_DWORD *)v51 = v22;
    if ( v22 == 0 )
      goto LABEL_49;
    if ( !WriteFile(hFile, Buffer, v22, &NumberOfBytesWritten, nullptr) )
      break;
    v7 = &v5[v46 - (_DWORD)v40];
    v45 = v7;
    if ( NumberOfBytesWritten < *(_DWORD *)v51 )
      goto LABEL_49;
    if ( HIBYTE(v52) == 10 )
    {
      v52 = 13;
      if ( !WriteFile(hFile, &v52, 1u, &NumberOfBytesWritten, nullptr) )
        break;
      if ( NumberOfBytesWritten == 0 )
        goto LABEL_49;
      ++v46;
      v45 = ++v7;
    }
    if ( (unsigned int)v5 >= v43 )
      goto LABEL_49;
    v8 = v35;
  }
  LastError = GetLastError();
LABEL_49:
  v27 = v50 == 0;
LABEL_50:
  if ( !v27 )
    *(_DWORD *)(v49[0] + 848) &= ~2u;
  *a1 = LastError;
  a1[1] = (DWORD)v45;
  a1[2] = v46;
  return a1;
}
