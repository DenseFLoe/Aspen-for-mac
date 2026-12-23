int __cdecl __acrt_locale_initialize_ctype(int a1)
{
  int v1; // esi
  int v2; // ebx
  char *v3; // edi
  wchar_t *v4; // ecx
  LPCCH v5; // ecx
  int i; // eax
  BYTE *LeadByte; // edx
  LPCCH v8; // ecx
  BYTE v9; // al
  int v10; // esi
  char *v11; // eax
  bool v12; // cc
  char *v13; // ecx
  char *v14; // edx
  _BYTE *v15; // ecx
  _BYTE *v16; // edi
  _BYTE *v17; // edi
  _BYTE *v18; // ecx
  int v19; // edi
  char *v20; // ebx
  char *v21; // ebx
  char v22; // al
  BYTE *v23; // edi
  char *v24; // ebx
  BYTE v25; // al
  unsigned int v26; // esi
  _BYTE *v27; // eax
  int v28; // edx
  int v29; // ecx
  char *v30; // esi
  _BYTE *v31; // ebx
  _WORD *v32; // edi
  char *v33; // esi
  char *v34; // eax
  int v35; // esi
  volatile signed __int32 *v36; // ecx
  void *v37; // eax
  volatile signed __int32 *v39; // eax
  wchar_t *v40; // [esp-20h] [ebp-84h]
  UINT v41; // [esp-8h] [ebp-6Ch]
  UINT v42; // [esp-8h] [ebp-6Ch]
  __crt_locale_pointers v43; // [esp+Ch] [ebp-58h] BYREF
  char *v44; // [esp+14h] [ebp-50h]
  _BYTE *v45; // [esp+18h] [ebp-4Ch]
  char *v46; // [esp+1Ch] [ebp-48h]
  char *v47; // [esp+20h] [ebp-44h]
  _BYTE *v48; // [esp+24h] [ebp-40h]
  unsigned int v49; // [esp+28h] [ebp-3Ch]
  unsigned int MaxCharSize_low; // [esp+2Ch] [ebp-38h]
  int v51; // [esp+30h] [ebp-34h]
  void *Block; // [esp+34h] [ebp-30h]
  char *String; // [esp+38h] [ebp-2Ch]
  char *v54; // [esp+3Ch] [ebp-28h]
  LPCCH lpMultiByteStr; // [esp+40h] [ebp-24h]
  void *v56; // [esp+44h] [ebp-20h]
  void *v57; // [esp+48h] [ebp-1Ch]
  struct _cpinfo CPInfo; // [esp+4Ch] [ebp-18h] BYREF

  v1 = a1;
  v2 = 0;
  v51 = a1;
  v3 = nullptr;
  v57 = nullptr;
  v4 = *(wchar_t **)(a1 + 168);
  v56 = nullptr;
  lpMultiByteStr = nullptr;
  v43.locinfo = (struct __crt_locale_data *)a1;
  v43.mbcinfo = nullptr;
  if ( v4 != nullptr )
  {
    Block = nullptr;
    if ( *(_DWORD *)(a1 + 8) != 0 || __acrt_GetLocaleInfoA(&v43, 0, v4, 0x1004u, a1 + 8) == 0 )
    {
      Block = _calloc_base(1u, 4u);
      _free_base(nullptr);
      v57 = _calloc_base(0x180u, 2u);
      _free_base(nullptr);
      v3 = (char *)_calloc_base(0x180u, 1u);
      v54 = v3;
      _free_base(nullptr);
      v56 = _calloc_base(0x180u, 1u);
      _free_base(nullptr);
      lpMultiByteStr = (LPCCH)_calloc_base(0x101u, 1u);
      _free_base(nullptr);
      if ( Block != nullptr && v57 != nullptr )
      {
        v5 = lpMultiByteStr;
        if ( lpMultiByteStr != nullptr && v3 != nullptr && v56 != nullptr )
        {
          for ( i = 0; i < 256; ++i )
            v5[i] = i;
          if ( GetCPInfo(*(_DWORD *)(a1 + 8), &CPInfo) && CPInfo.MaxCharSize <= 5 )
          {
            MaxCharSize_low = LOWORD(CPInfo.MaxCharSize);
            if ( LOWORD(CPInfo.MaxCharSize) > 1u )
            {
              if ( *(_DWORD *)(a1 + 8) == 65001 )
              {
                memset((void *)(lpMultiByteStr + 128), 32, 0x80u);
              }
              else
              {
                LeadByte = CPInfo.LeadByte;
                if ( CPInfo.LeadByte[0] != 0 )
                {
                  v8 = lpMultiByteStr;
                  do
                  {
                    v9 = LeadByte[1];
                    if ( v9 == 0 )
                      break;
                    v10 = *LeadByte;
                    if ( v10 <= (unsigned int)v9 )
                    {
                      do
                        v8[v10++] = 32;
                      while ( v10 <= LeadByte[1] );
                    }
                    LeadByte += 2;
                  }
                  while ( *LeadByte != 0 );
                  v1 = v51;
                }
              }
            }
            v41 = *(_DWORD *)(v1 + 8);
            v40 = *(wchar_t **)(v1 + 168);
            String = (char *)(lpMultiByteStr + 1);
            if ( __acrt_LCMapStringA(
                   nullptr,
                   v40,
                   0x100u,
                   (char *)lpMultiByteStr + 1,
                   0xFFu,
                   (LPWSTR)(v3 + 129),
                   255,
                   v41,
                   0) != 0
              && __acrt_LCMapStringA(
                   nullptr,
                   *(wchar_t **)(v1 + 168),
                   0x200u,
                   String,
                   0xFFu,
                   (LPWSTR)((char *)v56 + 129),
                   255,
                   *(_DWORD *)(v1 + 8),
                   0) != 0 )
            {
              v42 = *(_DWORD *)(v1 + 8);
              v47 = (char *)v57 + 256;
              if ( __acrt_GetStringTypeA(nullptr, 1u, lpMultiByteStr, 256, (LPWORD)v57 + 128, v42, 0) != 0 )
              {
                v11 = (char *)v57;
                v12 = MaxCharSize_low <= 1;
                v13 = (char *)v57 + 254;
                *((_WORD *)v57 + 127) = 0;
                v14 = v54;
                v46 = v13;
                v15 = v56;
                v16 = v54 + 128;
                v54[127] = 0;
                v45 = v16;
                v15[127] = 0;
                *v16 = 0;
                v44 = v15 + 128;
                v15[128] = 0;
                if ( !v12 )
                {
                  if ( *(_DWORD *)(v1 + 8) == 65001 )
                  {
                    v17 = v15;
                    v54 = v11 + 512;
                    v18 = v14 + 256;
                    v19 = v17 - v14;
                    String = (char *)(-128 - (_DWORD)v14);
                    do
                    {
                      v20 = v54;
                      v54 += 2;
                      *(_WORD *)v20 = (unsigned int)&v18[-322 - (_DWORD)v14] > 0x32 ? 0 : 0x8000;
                      v21 = String;
                      v22 = (_BYTE)v18 + (_BYTE)String;
                      *v18 = (_BYTE)v18 + (_BYTE)String;
                      (v18++)[v19] = v22;
                    }
                    while ( (int)&v18[(int)v21] <= 255 );
LABEL_39:
                    v2 = 0;
                    goto LABEL_40;
                  }
                  v23 = CPInfo.LeadByte;
                  if ( CPInfo.LeadByte[0] != 0 )
                  {
                    v24 = (char *)v57;
                    do
                    {
                      v25 = v23[1];
                      if ( v25 == 0 )
                        break;
                      v26 = *v23;
                      v49 = v26;
                      if ( v26 <= v25 )
                      {
                        String = v14;
                        v27 = &v15[v26 + 128];
                        v28 = v14 - v15;
                        v29 = v49;
                        v30 = &v24[2 * v26 + 256];
                        v48 = v27;
                        v31 = v27;
                        do
                        {
                          *(_WORD *)v30 = 0x8000;
                          v30 += 2;
                          v31[v28] = v29;
                          *v31++ = v29++;
                        }
                        while ( v29 <= v23[1] );
                        v14 = v54;
                        v15 = v56;
                        v24 = (char *)v57;
                      }
                      v23 += 2;
                    }
                    while ( *v23 != 0 );
                    goto LABEL_39;
                  }
                }
LABEL_40:
                v32 = v57;
                v33 = (char *)v57 + 512;
                v34 = (char *)v56;
                qmemcpy(v57, (char *)v57 + 512, 252);
                v32[126] = *((_WORD *)v33 + 126);
                qmemcpy(v14, v14 + 256, 127);
                qmemcpy(v34, v34 + 256, 127);
                v35 = v51;
                v36 = *(volatile signed __int32 **)(v51 + 140);
                if ( v36 != nullptr && _InterlockedExchangeAdd(v36, 0xFFFFFFFF) == 0 )
                {
                  _free_base((void *)(*(_DWORD *)(v35 + 144) - 254));
                  _free_base((void *)(*(_DWORD *)(v35 + 148) - 128));
                  _free_base((void *)(*(_DWORD *)(v35 + 152) - 128));
                  _free_base(*(void **)(v35 + 140));
                }
                v37 = Block;
                *(_DWORD *)Block = 1;
                *(_DWORD *)(v35 + 140) = v37;
                *(_DWORD *)v35 = v47;
                *(_DWORD *)(v35 + 144) = v46;
                *(_DWORD *)(v35 + 148) = v45;
                *(_DWORD *)(v35 + 152) = v44;
                *(_DWORD *)(v35 + 4) = MaxCharSize_low;
                goto LABEL_45;
              }
            }
          }
        }
      }
    }
    _free_base(Block);
    _free_base(v57);
    _free_base(v3);
    _free_base(v56);
    v2 = 1;
LABEL_45:
    _free_base((void *)lpMultiByteStr);
    return v2;
  }
  v39 = *(volatile signed __int32 **)(a1 + 140);
  if ( v39 != nullptr )
    _InterlockedDecrement(v39);
  *(_DWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)a1 = asc_103C1F58;
  *(_DWORD *)(a1 + 148) = &unk_103C21D8;
  *(_DWORD *)(a1 + 152) = &unk_103C2358;
  *(_DWORD *)(a1 + 4) = 1;
  return 0;
}
