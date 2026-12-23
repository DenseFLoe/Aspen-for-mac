int __cdecl __acrt_locale_initialize_monetary(int a1)
{
  _DWORD *v1; // edi
  _UNKNOWN **v2; // esi
  char **v3; // esi
  wchar_t *v5; // edi
  int LocaleInfoA; // esi
  int v7; // esi
  int v8; // esi
  int v9; // esi
  int v10; // esi
  int v11; // esi
  int v12; // esi
  int v13; // esi
  int v14; // esi
  int v15; // esi
  int v16; // esi
  int v17; // esi
  int v18; // esi
  int v19; // esi
  int v20; // esi
  int v21; // esi
  int v22; // esi
  int v23; // esi
  int v24; // esi
  int v25; // esi
  void *v26; // ebx
  _BYTE *v27; // edx
  char v28; // al
  _BYTE *v29; // esi
  char v30; // cl
  volatile signed __int32 *v31; // eax
  volatile signed __int32 *v32; // ecx
  __crt_locale_pointers v33; // [esp+Ch] [ebp-18h] BYREF
  _BYTE **v34; // [esp+14h] [ebp-10h]
  void *v35; // [esp+18h] [ebp-Ch]
  void *Block; // [esp+1Ch] [ebp-8h]
  void *v37; // [esp+20h] [ebp-4h]

  v35 = nullptr;
  v33.locinfo = (struct __crt_locale_data *)a1;
  v33.mbcinfo = nullptr;
  if ( *(_DWORD *)(a1 + 172) != 0 || *(_DWORD *)(a1 + 176) != 0 )
  {
    v3 = (char **)_calloc_base(1u, 0x50u);
    v37 = v3;
    _free_base(nullptr);
    if ( v3 == nullptr )
      return 1;
    Block = _calloc_base(1u, 4u);
    _free_base(nullptr);
    if ( Block == nullptr )
    {
      _free_base(v3);
      return 1;
    }
    if ( *(_DWORD *)(a1 + 172) == 0 )
    {
      qmemcpy(v37, &__acrt_lconv_c, 80);
LABEL_24:
      v2 = (_UNKNOWN **)v37;
      v1 = v35;
      *(_DWORD *)v37 = **(_DWORD **)(a1 + 136);
      v2[1] = *(_UNKNOWN **)(*(_DWORD *)(a1 + 136) + 4);
      v2[2] = *(_UNKNOWN **)(*(_DWORD *)(a1 + 136) + 8);
      v2[12] = *(_UNKNOWN **)(*(_DWORD *)(a1 + 136) + 48);
      v2[13] = *(_UNKNOWN **)(*(_DWORD *)(a1 + 136) + 52);
      *(_DWORD *)Block = 1;
      if ( v1 != nullptr )
        *v1 = 1;
      goto LABEL_26;
    }
    v35 = _calloc_base(1u, 4u);
    _free_base(nullptr);
    if ( v35 == nullptr )
    {
      _free_base(v3);
      _free_base(Block);
      return 1;
    }
    v5 = *(wchar_t **)(a1 + 172);
    LocaleInfoA = __acrt_GetLocaleInfoA(&v33, 1, v5, 0x15u, v3 + 3);
    v7 = __acrt_GetLocaleInfoA(&v33, 1, v5, 0x14u, (char **)v37 + 4) | LocaleInfoA;
    v8 = __acrt_GetLocaleInfoA(&v33, 1, v5, 0x16u, (char **)v37 + 5) | v7;
    v9 = __acrt_GetLocaleInfoA(&v33, 1, v5, 0x17u, (char **)v37 + 6) | v8;
    v34 = (_BYTE **)((char *)v37 + 28);
    v10 = __acrt_GetLocaleInfoA(&v33, 1, v5, 0x18u, (char **)v37 + 7) | v9;
    v11 = __acrt_GetLocaleInfoA(&v33, 1, v5, 0x50u, (char **)v37 + 8) | v10;
    v12 = __acrt_GetLocaleInfoA(&v33, 1, v5, 0x51u, (char **)v37 + 9) | v11;
    v13 = __acrt_GetLocaleInfoA(&v33, 0, v5, 0x1Au, (char **)v37 + 10) | v12;
    v14 = __acrt_GetLocaleInfoA(&v33, 0, v5, 0x19u, (char **)((char *)v37 + 41)) | v13;
    v15 = __acrt_GetLocaleInfoA(&v33, 0, v5, 0x54u, (char **)((char *)v37 + 42)) | v14;
    v16 = __acrt_GetLocaleInfoA(&v33, 0, v5, 0x55u, (char **)((char *)v37 + 43)) | v15;
    v17 = __acrt_GetLocaleInfoA(&v33, 0, v5, 0x56u, (char **)v37 + 11) | v16;
    v18 = __acrt_GetLocaleInfoA(&v33, 0, v5, 0x57u, (char **)((char *)v37 + 45)) | v17;
    v19 = __acrt_GetLocaleInfoA(&v33, 0, v5, 0x52u, (char **)((char *)v37 + 46)) | v18;
    v20 = __acrt_GetLocaleInfoA(&v33, 0, v5, 0x53u, (char **)((char *)v37 + 47)) | v19;
    v21 = __acrt_GetLocaleInfoA(&v33, 2, v5, 0x15u, (char **)v37 + 14) | v20;
    v22 = __acrt_GetLocaleInfoA(&v33, 2, v5, 0x14u, (char **)v37 + 15) | v21;
    v23 = __acrt_GetLocaleInfoA(&v33, 2, v5, 0x16u, (char **)v37 + 16) | v22;
    v24 = __acrt_GetLocaleInfoA(&v33, 2, v5, 0x17u, (char **)v37 + 17) | v23;
    v25 = __acrt_GetLocaleInfoA(&v33, 2, v5, 0x50u, (char **)v37 + 18) | v24;
    if ( (v25 | __acrt_GetLocaleInfoA(&v33, 2, v5, 0x51u, (char **)v37 + 19)) != 0 )
    {
      v26 = v37;
      __acrt_locale_free_monetary((void **)v37);
      _free_base(v26);
      _free_base(Block);
      _free_base(v35);
      return 1;
    }
    v27 = *v34;
    while ( 1 )
    {
      v28 = *v27;
      if ( *v27 == 0 )
        goto LABEL_24;
      if ( (unsigned __int8)(v28 - 48) <= 9u )
        break;
      if ( v28 == 59 )
      {
        v29 = v27;
        do
        {
          v30 = v29[1];
          *v29++ = v30;
        }
        while ( v30 != 0 );
      }
      else
      {
LABEL_16:
        ++v27;
      }
    }
    *v27 = v28 - 48;
    goto LABEL_16;
  }
  v1 = nullptr;
  Block = nullptr;
  v2 = &__acrt_lconv_c;
LABEL_26:
  v31 = *(volatile signed __int32 **)(a1 + 132);
  if ( v31 != nullptr )
    _InterlockedDecrement(v31);
  v32 = *(volatile signed __int32 **)(a1 + 124);
  if ( v32 != nullptr && _InterlockedExchangeAdd(v32, 0xFFFFFFFF) == 0 )
  {
    _free_base(*(void **)(a1 + 136));
    _free_base(*(void **)(a1 + 124));
  }
  *(_DWORD *)(a1 + 124) = Block;
  *(_DWORD *)(a1 + 132) = v1;
  *(_DWORD *)(a1 + 136) = v2;
  return 0;
}
