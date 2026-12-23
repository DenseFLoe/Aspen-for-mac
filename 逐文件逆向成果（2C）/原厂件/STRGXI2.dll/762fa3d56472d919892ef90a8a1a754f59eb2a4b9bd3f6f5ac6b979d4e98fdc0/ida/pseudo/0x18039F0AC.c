__int64 __fastcall _init_monetary(__int64 a1)
{
  _DWORD *v2; // r15
  _DWORD *v3; // r12
  void **v4; // r14
  _DWORD *v6; // rax
  void **v7; // rcx
  _DWORD *v8; // rax
  wchar_t *v9; // rdi
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  int v21; // ebx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  _BYTE *v30; // rdx
  char v31; // cl
  _BYTE *v32; // r8
  char v33; // al
  volatile signed __int32 *v34; // rax
  volatile signed __int32 *v35; // rcx
  _QWORD v36[2]; // [rsp+30h] [rbp-10h] BYREF

  v36[0] = a1;
  v2 = nullptr;
  v36[1] = 0;
  if ( *(_QWORD *)(a1 + 320) != 0 || *(_QWORD *)(a1 + 328) != 0 )
  {
    v4 = (void **)calloc_crt(1, 152);
    if ( v4 == nullptr )
      return 1;
    v6 = malloc_crt(4u);
    v3 = v6;
    if ( v6 == nullptr )
    {
      v7 = v4;
LABEL_8:
      free(v7);
      return 1;
    }
    *v6 = 0;
    if ( *(_QWORD *)(a1 + 320) == 0 )
    {
      *(_OWORD *)v4 = *(_OWORD *)&off_1804D68A0;
      *((_OWORD *)v4 + 1) = *(_OWORD *)&off_1804D68B0;
      *((_OWORD *)v4 + 2) = *(_OWORD *)&off_1804D68C0;
      *((_OWORD *)v4 + 3) = *(_OWORD *)&off_1804D68D0;
      *((_OWORD *)v4 + 4) = *(_OWORD *)&off_1804D68E0;
      *((_OWORD *)v4 + 5) = unk_1804D68F0;
      *((_OWORD *)v4 + 6) = *(_OWORD *)&off_1804D6900;
      *((_OWORD *)v4 + 7) = *(_OWORD *)&off_1804D6910;
      *((_OWORD *)v4 + 8) = *(_OWORD *)&off_1804D6920;
      v4[18] = off_1804D6930;
LABEL_25:
      *v4 = **(void ***)(a1 + 240);
      v4[1] = *(void **)(*(_QWORD *)(a1 + 240) + 8LL);
      v4[2] = *(void **)(*(_QWORD *)(a1 + 240) + 16LL);
      v4[11] = *(void **)(*(_QWORD *)(a1 + 240) + 88LL);
      v4[12] = *(void **)(*(_QWORD *)(a1 + 240) + 96LL);
      *v3 = 1;
      if ( v2 != nullptr )
        *v2 = 1;
      goto LABEL_27;
    }
    v8 = malloc_crt(4u);
    v2 = v8;
    if ( v8 == nullptr )
    {
      free(v4);
      v7 = (void **)v3;
      goto LABEL_8;
    }
    *v8 = 0;
    v9 = *(wchar_t **)(a1 + 320);
    v10 = _getlocaleinfo((struct localeinfo_struct *)v36, 1, v9, 0x15u, v4 + 3);
    v11 = _getlocaleinfo((struct localeinfo_struct *)v36, 1, v9, 0x14u, v4 + 4) | v10;
    v12 = _getlocaleinfo((struct localeinfo_struct *)v36, 1, v9, 0x16u, v4 + 5) | v11;
    v13 = _getlocaleinfo((struct localeinfo_struct *)v36, 1, v9, 0x17u, v4 + 6) | v12;
    v14 = _getlocaleinfo((struct localeinfo_struct *)v36, 1, v9, 0x18u, v4 + 7) | v13;
    v15 = _getlocaleinfo((struct localeinfo_struct *)v36, 1, v9, 0x50u, v4 + 8) | v14;
    v16 = _getlocaleinfo((struct localeinfo_struct *)v36, 1, v9, 0x51u, v4 + 9) | v15;
    v17 = _getlocaleinfo((struct localeinfo_struct *)v36, 0, v9, 0x1Au, v4 + 10) | v16;
    v18 = _getlocaleinfo((struct localeinfo_struct *)v36, 0, v9, 0x19u, (void **)((char *)v4 + 81)) | v17;
    v19 = _getlocaleinfo((struct localeinfo_struct *)v36, 0, v9, 0x54u, (void **)((char *)v4 + 82)) | v18;
    v20 = _getlocaleinfo((struct localeinfo_struct *)v36, 0, v9, 0x55u, (void **)((char *)v4 + 83)) | v19;
    v21 = _getlocaleinfo((struct localeinfo_struct *)v36, 0, v9, 0x56u, (void **)((char *)v4 + 84)) | v20;
    v22 = _getlocaleinfo((struct localeinfo_struct *)v36, 0, v9, 0x57u, (void **)((char *)v4 + 85)) | v21;
    v23 = _getlocaleinfo((struct localeinfo_struct *)v36, 0, v9, 0x52u, (void **)((char *)v4 + 86)) | v22;
    v24 = _getlocaleinfo((struct localeinfo_struct *)v36, 0, v9, 0x53u, (void **)((char *)v4 + 87)) | v23;
    v25 = _getlocaleinfo((struct localeinfo_struct *)v36, 2, v9, 0x15u, v4 + 13) | v24;
    v26 = _getlocaleinfo((struct localeinfo_struct *)v36, 2, v9, 0x14u, v4 + 14) | v25;
    v27 = _getlocaleinfo((struct localeinfo_struct *)v36, 2, v9, 0x16u, v4 + 15) | v26;
    v28 = _getlocaleinfo((struct localeinfo_struct *)v36, 2, v9, 0x17u, v4 + 16) | v27;
    v29 = _getlocaleinfo((struct localeinfo_struct *)v36, 2, v9, 0x50u, v4 + 17) | v28;
    if ( (v29 | (unsigned int)_getlocaleinfo((struct localeinfo_struct *)v36, 2, v9, 0x51u, v4 + 18)) != 0 )
    {
      _free_lconv_mon(v4);
      free(v4);
      free(v3);
      v7 = (void **)v2;
      goto LABEL_8;
    }
    v30 = v4[7];
    while ( 1 )
    {
      if ( *v30 == 0 )
        goto LABEL_25;
      v31 = *v30;
      if ( (unsigned __int8)(*v30 - 48) <= 9u )
        break;
      if ( v31 == 59 )
      {
        v32 = v30;
        do
        {
          v33 = v32[1];
          *v32++ = v33;
        }
        while ( v33 != 0 );
      }
      else
      {
LABEL_17:
        ++v30;
      }
    }
    *v30 = v31 - 48;
    goto LABEL_17;
  }
  v3 = nullptr;
  v4 = (void **)&off_1804D68A0;
LABEL_27:
  v34 = *(volatile signed __int32 **)(a1 + 232);
  if ( v34 != nullptr )
    _InterlockedDecrement(v34);
  v35 = *(volatile signed __int32 **)(a1 + 216);
  if ( v35 != nullptr && _InterlockedDecrement(v35) == 0 )
  {
    free(*(void **)(a1 + 240));
    free(*(void **)(a1 + 216));
  }
  *(_QWORD *)(a1 + 232) = v2;
  *(_QWORD *)(a1 + 216) = v3;
  *(_QWORD *)(a1 + 240) = v4;
  return 0;
}
