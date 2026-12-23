__int64 __fastcall sub_180099280(void ***a1, void ***a2, int a3)
{
  void **v5; // rbx
  void **v6; // r14
  void **v7; // r15
  int v8; // ebp
  unsigned int v10; // esi
  __int64 v11; // rdi
  char *v12; // rax
  __int64 v13; // r8
  char *v14; // rdi
  int v15; // esi
  int v16; // ebp
  char *v17; // rdi
  __int64 v18; // rax
  char *v20; // rax
  char *v21; // rdx
  char v22; // cl
  void *v23; // rcx
  unsigned __int8 *v24; // rax
  int v25; // edx
  int v26; // r8d
  char *v27; // r8
  int v28; // eax
  int v29; // edx
  void **v30; // rbx
  void **v31; // rdi
  void **v32; // rbx
  void **v33; // rdi
  int v34; // [rsp+30h] [rbp-78h] BYREF
  char *v35; // [rsp+38h] [rbp-70h]
  int v36; // [rsp+40h] [rbp-68h]
  _QWORD v37[2]; // [rsp+48h] [rbp-60h] BYREF
  int v38; // [rsp+58h] [rbp-50h]

  v36 = a3;
  v5 = nullptr;
  v6 = nullptr;
  v7 = nullptr;
  v37[0] = 0;
  v37[1] = 0;
  v38 = 0;
  v8 = sub_18001C970((__int64)&unk_1804A1920, 0);
  if ( v8 < 0 )
    return 4;
  v10 = sub_18004F620(14, 0, 3, v8, (__int64)v37);
  if ( v10 != 0 )
    goto LABEL_47;
  v11 = v38;
  v34 = v38;
  if ( v38 != 0 )
  {
    v12 = (char *)sub_180025470((unsigned int)(2640 * v38));
    v35 = v12;
    if ( v12 == nullptr )
      return 3509;
    v13 = v11;
    v14 = v12;
    memset(v12, 0, 2640 * v13);
    v10 = sub_18009A120(14, 0, (unsigned int)v8, v14, &v34);
    if ( v10 != 0 )
    {
LABEL_45:
      free(v14);
      if ( v5 != nullptr )
        free(v5);
      goto LABEL_47;
    }
    v15 = 0;
    if ( v34 <= 0 )
    {
LABEL_43:
      free(v14);
      return 0;
    }
    v16 = v36;
    while ( 1 )
    {
      v5 = (void **)sub_180025470(0x10u);
      if ( v5 == nullptr )
      {
        v10 = 0xC8001007;
        goto LABEL_45;
      }
      *v5 = nullptr;
      v5[1] = nullptr;
      v5[1] = nullptr;
      v17 = &v14[2640 * v15];
      v18 = -1;
      while ( v17[++v18] != 0 )
        ;
      v20 = (char *)sub_180025470((unsigned int)(v18 + 1));
      *v5 = v20;
      if ( v20 == nullptr )
      {
        v14 = v35;
        v10 = 0xC8001007;
        goto LABEL_45;
      }
      v21 = v17;
      do
      {
        v22 = *v21;
        ++v20;
        ++v21;
        *(v20 - 1) = v22;
      }
      while ( v22 != 0 );
      v23 = v17 + 2500;
      v24 = (unsigned __int8 *)(v17 + 2500);
      do
      {
        v25 = v24[byte_1804A1970 - (unsigned __int8 *)(v17 + 2500)];
        v26 = *v24 - v25;
        if ( v26 != 0 )
          break;
        ++v24;
      }
      while ( v25 != 0 );
      if ( v26 != 0 )
      {
        if ( v16 == 0 )
        {
          v27 = (char *)(&unk_1804A1974 - (_UNKNOWN *)v23);
          do
          {
            v28 = (unsigned __int8)v27[(_QWORD)v23];
            v29 = *(unsigned __int8 *)v23 - v28;
            if ( v29 != 0 )
              break;
            v23 = (char *)v23 + 1;
          }
          while ( v28 != 0 );
          if ( v29 == 0 )
          {
            if ( *v5 != nullptr )
              free(*v5);
LABEL_35:
            free(v5);
            goto LABEL_42;
          }
        }
        if ( *a1 != nullptr )
        {
          if ( v6 != nullptr )
          {
LABEL_33:
            v6[1] = v5;
            v6 = v5;
          }
        }
        else
        {
          if ( v6 != nullptr )
            goto LABEL_33;
          v6 = v5;
          *a1 = v5;
        }
      }
      else
      {
        if ( v16 == 1 )
          goto LABEL_35;
        if ( *a2 == nullptr )
        {
          if ( v7 != nullptr )
LABEL_40:
            v7[1] = v5;
          else
            *a2 = v5;
          v7 = v5;
          goto LABEL_42;
        }
        if ( v7 != nullptr )
          goto LABEL_40;
      }
LABEL_42:
      v14 = v35;
      if ( ++v15 >= v34 )
        goto LABEL_43;
    }
  }
  v10 = 3514;
LABEL_47:
  v30 = *a1;
  if ( *a1 != nullptr )
  {
    do
    {
      v31 = (void **)v30[1];
      if ( *v30 != nullptr )
      {
        free(*v30);
        *v30 = nullptr;
      }
      free(v30);
      v30 = v31;
    }
    while ( v31 != nullptr );
  }
  *a1 = nullptr;
  v32 = *a2;
  if ( *a2 != nullptr )
  {
    do
    {
      v33 = (void **)v32[1];
      if ( *v32 != nullptr )
      {
        free(*v32);
        *v32 = nullptr;
      }
      free(v32);
      v32 = v33;
    }
    while ( v33 != nullptr );
  }
  *a2 = nullptr;
  return v10;
}
