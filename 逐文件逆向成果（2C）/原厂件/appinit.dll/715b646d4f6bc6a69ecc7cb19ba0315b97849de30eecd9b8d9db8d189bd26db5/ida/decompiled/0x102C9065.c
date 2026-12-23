int __cdecl __acrt_locale_initialize_numeric(int a1)
{
  int v1; // esi
  _DWORD *v2; // edi
  char **v3; // ebx
  _DWORD *v5; // esi
  _DWORD *v6; // edi
  wchar_t *v7; // edi
  int LocaleInfoA; // esi
  int v9; // esi
  int v10; // esi
  int v11; // esi
  char *v12; // edx
  char v13; // al
  volatile signed __int32 *v14; // eax
  volatile signed __int32 *v15; // ecx
  char *v16; // esi
  char v17; // cl
  __crt_locale_pointers v18; // [esp+Ch] [ebp-14h] BYREF
  int v19; // [esp+14h] [ebp-Ch]
  void *Block; // [esp+18h] [ebp-8h]
  void *v21; // [esp+1Ch] [ebp-4h]

  v1 = a1;
  v18.locinfo = (struct __crt_locale_data *)a1;
  v18.mbcinfo = nullptr;
  if ( *(_DWORD *)(a1 + 176) == 0 && *(_DWORD *)(a1 + 172) == 0 )
  {
    v2 = nullptr;
    v21 = nullptr;
    v3 = (char **)&__acrt_lconv_c;
    goto LABEL_22;
  }
  v19 = 1;
  v3 = (char **)_calloc_base(1u, 0x50u);
  if ( v3 == nullptr )
    return 1;
  qmemcpy(v3, *(const void **)(a1 + 136), 80);
  v5 = _malloc_base(4u);
  v2 = nullptr;
  v21 = v5;
  _free_base(nullptr);
  if ( v5 == nullptr )
  {
    _free_base(v3);
    return 1;
  }
  *v5 = 0;
  v1 = a1;
  if ( *(_DWORD *)(a1 + 176) == 0 )
  {
    *v3 = (char *)__acrt_lconv_c;
    v3[1] = (char *)off_1040CC44;
    v3[2] = (char *)off_1040CC48;
    v3[12] = (char *)off_1040CC70;
    v3[13] = (char *)off_1040CC74;
    goto LABEL_20;
  }
  v6 = _malloc_base(4u);
  Block = v6;
  _free_base(nullptr);
  if ( v6 == nullptr )
  {
    _free_base(v3);
LABEL_13:
    _free_base(v21);
    return v19;
  }
  *v6 = 0;
  v7 = *(wchar_t **)(a1 + 176);
  LocaleInfoA = __acrt_GetLocaleInfoA(&v18, 1, v7, 0xEu, v3);
  v9 = __acrt_GetLocaleInfoA(&v18, 1, v7, 0xFu, v3 + 1) | LocaleInfoA;
  v10 = __acrt_GetLocaleInfoA(&v18, 1, v7, 0x10u, v3 + 2) | v9;
  v11 = __acrt_GetLocaleInfoA(&v18, 2, v7, 0xEu, v3 + 12) | v10;
  if ( (v11 | __acrt_GetLocaleInfoA(&v18, 2, v7, 0xFu, v3 + 13)) != 0 )
  {
    __acrt_locale_free_numeric((void **)v3);
    _free_base(v3);
    _free_base(Block);
    v19 = -1;
    goto LABEL_13;
  }
  v12 = v3[2];
  while ( 1 )
  {
    v13 = *v12;
    if ( *v12 == 0 )
      break;
    if ( (unsigned __int8)(v13 - 48) <= 9u )
    {
      *v12 = v13 - 48;
      goto LABEL_17;
    }
    if ( v13 == 59 )
    {
      v16 = v12;
      do
      {
        v17 = v16[1];
        *v16++ = v17;
      }
      while ( v17 != 0 );
    }
    else
    {
LABEL_17:
      ++v12;
    }
  }
  v2 = Block;
  v1 = a1;
LABEL_20:
  *(_DWORD *)v21 = 1;
  if ( v2 != nullptr )
    *v2 = 1;
LABEL_22:
  v14 = *(volatile signed __int32 **)(v1 + 128);
  if ( v14 != nullptr )
    _InterlockedDecrement(v14);
  v15 = *(volatile signed __int32 **)(v1 + 124);
  if ( v15 != nullptr && _InterlockedExchangeAdd(v15, 0xFFFFFFFF) == 0 )
  {
    _free_base(*(void **)(v1 + 124));
    _free_base(*(void **)(v1 + 136));
  }
  *(_DWORD *)(v1 + 124) = v21;
  *(_DWORD *)(v1 + 128) = v2;
  *(_DWORD *)(v1 + 136) = v3;
  return 0;
}
