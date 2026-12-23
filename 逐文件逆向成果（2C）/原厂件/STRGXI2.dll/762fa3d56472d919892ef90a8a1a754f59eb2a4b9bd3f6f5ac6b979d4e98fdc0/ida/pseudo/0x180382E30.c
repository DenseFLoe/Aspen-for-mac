__int64 __fastcall _init_ctype(__int64 a1)
{
  __int64 v1; // r8
  unsigned int v2; // ebx
  unsigned __int16 *v4; // r15
  char *v5; // r12
  char *v6; // r13
  char *v7; // rbp
  UINT *v8; // r14
  char *v9; // rcx
  int i; // eax
  BYTE *v11; // rcx
  int j; // edx
  __int64 v13; // rax
  BYTE *v14; // rcx
  int k; // edx
  __int64 v16; // rax
  volatile signed __int32 *v17; // rcx
  volatile signed __int32 *v19; // rax
  int MaxCharSize_low; // [rsp+50h] [rbp-68h]
  _DWORD *Block; // [rsp+58h] [rbp-60h]
  _QWORD v22[2]; // [rsp+60h] [rbp-58h] BYREF
  struct _cpinfo CPInfo; // [rsp+70h] [rbp-48h] BYREF

  v1 = *(_QWORD *)(a1 + 312);
  v2 = 0;
  Block = nullptr;
  v4 = nullptr;
  v5 = nullptr;
  v6 = nullptr;
  v7 = nullptr;
  v22[0] = a1;
  v22[1] = 0;
  if ( v1 != 0 )
  {
    v8 = (UINT *)(a1 + 4);
    if ( *(_DWORD *)(a1 + 4) == 0 && (unsigned int)_getlocaleinfo((struct localeinfo_struct *)v22, (__int64)v8) != 0 )
      goto $error_cleanup$57;
    Block = (_DWORD *)malloc_crt(4u);
    v4 = (unsigned __int16 *)calloc_crt(384, 2);
    v5 = (char *)calloc_crt(384, 1);
    v6 = (char *)calloc_crt(384, 1);
    v7 = (char *)calloc_crt(257, 1);
    if ( Block == nullptr )
      goto $error_cleanup$57;
    if ( v4 == nullptr )
      goto $error_cleanup$57;
    if ( v7 == nullptr )
      goto $error_cleanup$57;
    if ( v5 == nullptr )
      goto $error_cleanup$57;
    if ( v6 == nullptr )
      goto $error_cleanup$57;
    *Block = 0;
    v9 = v7;
    for ( i = 0; i < 256; *v9++ = i++ )
      ;
    if ( !GetCPInfo(*v8, &CPInfo) )
      goto $error_cleanup$57;
    if ( CPInfo.MaxCharSize > 5 )
      goto $error_cleanup$57;
    MaxCharSize_low = LOWORD(CPInfo.MaxCharSize);
    if ( (unsigned int)_crtLCMapStringA(nullptr, *(wchar_t **)(a1 + 312), 0x100u, v7 + 1, 255, v5 + 129, 255, *v8, 0) == 0
      || (unsigned int)_crtLCMapStringA(nullptr, *(wchar_t **)(a1 + 312), 0x200u, v7 + 1, 255, v6 + 129, 255, *v8, 0) == 0 )
    {
      goto $error_cleanup$57;
    }
    if ( MaxCharSize_low > 1 && CPInfo.LeadByte[0] != 0 )
    {
      v11 = &CPInfo.LeadByte[1];
      do
      {
        if ( *v11 == 0 )
          break;
        for ( j = *(v11 - 1); j <= *v11; ++j )
        {
          v13 = j;
          v7[v13] = 32;
        }
        v11 += 2;
      }
      while ( *(v11 - 1) != 0 );
    }
    if ( (unsigned int)_crtGetStringTypeA(nullptr, 1u, v7, 256, v4 + 128, *v8, 0) != 0 )
    {
      v4[127] = 0;
      v5[127] = 0;
      v6[127] = 0;
      v5[128] = 0;
      v6[128] = 0;
      if ( MaxCharSize_low > 1 && CPInfo.LeadByte[0] != 0 )
      {
        v14 = &CPInfo.LeadByte[1];
        do
        {
          if ( *v14 == 0 )
            break;
          for ( k = *(v14 - 1); k <= *v14; ++k )
          {
            v16 = k;
            v4[v16 + 128] = 0x8000;
          }
          v14 += 2;
        }
        while ( *(v14 - 1) != 0 );
      }
      memmove(v4, v4 + 256, 0xFEu);
      memmove(v5, v5 + 256, 0x7Fu);
      memmove(v6, v6 + 256, 0x7Fu);
      v17 = *(volatile signed __int32 **)(a1 + 248);
      if ( v17 != nullptr && _InterlockedDecrement(v17) == 0 )
      {
        free((void *)(*(_QWORD *)(a1 + 256) - 254LL));
        free((void *)(*(_QWORD *)(a1 + 272) - 128LL));
        free((void *)(*(_QWORD *)(a1 + 280) - 128LL));
        free(*(void **)(a1 + 248));
      }
      *Block = 1;
      *(_QWORD *)(a1 + 248) = Block;
      *(_QWORD *)(a1 + 264) = v4 + 128;
      *(_QWORD *)(a1 + 256) = v4 + 127;
      *(_QWORD *)(a1 + 272) = v5 + 128;
      *(_QWORD *)(a1 + 280) = v6 + 128;
      *(_DWORD *)(a1 + 212) = MaxCharSize_low;
    }
    else
    {
$error_cleanup$57:
      free(Block);
      free(v4);
      free(v5);
      free(v6);
      v2 = 1;
    }
    free(v7);
    return v2;
  }
  else
  {
    v19 = *(volatile signed __int32 **)(a1 + 248);
    if ( v19 != nullptr )
      _InterlockedDecrement(v19);
    *(_QWORD *)(a1 + 248) = 0;
    *(_QWORD *)(a1 + 264) = asc_1803F8AF0;
    *(_QWORD *)(a1 + 256) = 0;
    *(_QWORD *)(a1 + 272) = &unk_1803F8F80;
    *(_DWORD *)(a1 + 212) = 1;
    *(_QWORD *)(a1 + 280) = &unk_1803F9100;
    return 0;
  }
}
