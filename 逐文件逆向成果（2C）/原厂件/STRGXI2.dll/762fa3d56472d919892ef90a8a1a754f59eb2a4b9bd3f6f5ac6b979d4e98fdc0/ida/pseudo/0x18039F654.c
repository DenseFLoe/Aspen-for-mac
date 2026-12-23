__int64 __fastcall _init_numeric(__int64 a1)
{
  _DWORD *v2; // r15
  _DWORD *v3; // r12
  void **v4; // r14
  unsigned int v5; // ebp
  __int64 v7; // rax
  _DWORD *v8; // rax
  void **v9; // rcx
  _DWORD *v10; // rax
  wchar_t *v11; // rdi
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  _BYTE *v16; // rdx
  char v17; // cl
  _BYTE *v18; // r8
  char v19; // al
  volatile signed __int32 *v20; // rax
  volatile signed __int32 *v21; // rcx
  _QWORD v22[2]; // [rsp+30h] [rbp-38h] BYREF

  v22[0] = a1;
  v22[1] = 0;
  if ( *(_QWORD *)(a1 + 328) != 0 || *(_QWORD *)(a1 + 320) != 0 )
  {
    v5 = 1;
    v4 = (void **)calloc_crt(1, 152);
    if ( v4 == nullptr )
      return v5;
    v7 = *(_QWORD *)(a1 + 240);
    *(_OWORD *)v4 = *(_OWORD *)v7;
    *((_OWORD *)v4 + 1) = *(_OWORD *)(v7 + 16);
    *((_OWORD *)v4 + 2) = *(_OWORD *)(v7 + 32);
    *((_OWORD *)v4 + 3) = *(_OWORD *)(v7 + 48);
    *((_OWORD *)v4 + 4) = *(_OWORD *)(v7 + 64);
    *((_OWORD *)v4 + 5) = *(_OWORD *)(v7 + 80);
    *((_OWORD *)v4 + 6) = *(_OWORD *)(v7 + 96);
    *((_OWORD *)v4 + 7) = *(_OWORD *)(v7 + 112);
    *((_OWORD *)v4 + 8) = *(_OWORD *)(v7 + 128);
    v4[18] = *(void **)(v7 + 144);
    v8 = malloc_crt(4u);
    v3 = v8;
    if ( v8 == nullptr )
    {
      v9 = v4;
LABEL_8:
      free(v9);
      return v5;
    }
    *v8 = 0;
    if ( *(_QWORD *)(a1 + 328) == 0 )
    {
      v2 = nullptr;
      *v4 = off_1804D68A0;
      v4[1] = off_1804D68A8;
      v4[2] = off_1804D68B0;
      v4[11] = off_1804D68F8;
      v4[12] = off_1804D6900;
LABEL_25:
      *v3 = 1;
      if ( v2 != nullptr )
        *v2 = 1;
      goto LABEL_27;
    }
    v10 = malloc_crt(4u);
    v2 = v10;
    if ( v10 == nullptr )
    {
LABEL_13:
      free(v4);
      v9 = (void **)v3;
      goto LABEL_8;
    }
    *v10 = 0;
    v11 = *(wchar_t **)(a1 + 328);
    v12 = _getlocaleinfo((struct localeinfo_struct *)v22, 1, v11, 0xEu, v4);
    v13 = _getlocaleinfo((struct localeinfo_struct *)v22, 1, v11, 0xFu, v4 + 1) | v12;
    v14 = _getlocaleinfo((struct localeinfo_struct *)v22, 1, v11, 0x10u, v4 + 2) | v13;
    v15 = _getlocaleinfo((struct localeinfo_struct *)v22, 2, v11, 0xEu, v4 + 11) | v14;
    if ( (v15 | (unsigned int)_getlocaleinfo((struct localeinfo_struct *)v22, 2, v11, 0xFu, v4 + 12)) != 0 )
    {
      _free_lconv_num((__int64)v4);
      v5 = 0xFFFFFFFF;
      goto LABEL_13;
    }
    v16 = v4[2];
    while ( 1 )
    {
      if ( *v16 == 0 )
        goto LABEL_25;
      v17 = *v16;
      if ( (unsigned __int8)(*v16 - 48) <= 9u )
        break;
      if ( v17 == 59 )
      {
        v18 = v16;
        do
        {
          v19 = v18[1];
          *v18++ = v19;
        }
        while ( v19 != 0 );
      }
      else
      {
LABEL_17:
        ++v16;
      }
    }
    *v16 = v17 - 48;
    goto LABEL_17;
  }
  v2 = nullptr;
  v3 = nullptr;
  v4 = (void **)&off_1804D68A0;
LABEL_27:
  v20 = *(volatile signed __int32 **)(a1 + 224);
  if ( v20 != nullptr )
    _InterlockedDecrement(v20);
  v21 = *(volatile signed __int32 **)(a1 + 216);
  if ( v21 != nullptr && _InterlockedDecrement(v21) == 0 )
  {
    free(*(void **)(a1 + 216));
    free(*(void **)(a1 + 240));
  }
  *(_QWORD *)(a1 + 224) = v2;
  *(_QWORD *)(a1 + 216) = v3;
  *(_QWORD *)(a1 + 240) = v4;
  return 0;
}
