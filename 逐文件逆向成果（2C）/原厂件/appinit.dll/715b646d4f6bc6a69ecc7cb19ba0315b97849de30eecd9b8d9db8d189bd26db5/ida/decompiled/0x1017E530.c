int __cdecl sub_1017E530(unsigned int a1, _DWORD *a2, size_t a3, _QWORD *a4, size_t *a5, int a6, size_t a7, int a8)
{
  char *v9; // eax
  char *v10; // edi
  int v11; // eax
  unsigned int v12; // esi
  size_t v13; // ebp
  _DWORD *v14; // edx
  _DWORD *v15; // ecx
  unsigned int v16; // esi
  bool v17; // cf
  _DWORD *v18; // ecx
  _DWORD *v19; // edx
  unsigned int v20; // esi
  char *v21; // eax
  int v22; // eax
  unsigned int v23; // eax
  char *v24; // ebx
  int v25; // eax
  char *v26; // edx
  char *v27; // esi
  size_t v28; // ecx
  size_t v29; // esi
  int v30; // [esp-Ch] [ebp-24h]
  size_t v31; // [esp+8h] [ebp-10h] BYREF
  void *Block; // [esp+Ch] [ebp-Ch] BYREF
  size_t Size; // [esp+10h] [ebp-8h]
  int v34; // [esp+14h] [ebp-4h]

  v34 = 0;
  v31 = 0;
  Block = nullptr;
  if ( a7 != sub_1017DA10(a8) )
  {
    sub_100F7360(4, 145, 119, (int)"crypto\\rsa\\rsa_sign.c", 132);
    return 0;
  }
  v9 = (char *)sub_100F45E0(a7);
  v10 = v9;
  if ( v9 == nullptr )
  {
    sub_100F7360(4, 145, 65, (int)"crypto\\rsa\\rsa_sign.c", 139);
LABEL_14:
    v13 = v31;
    goto LABEL_15;
  }
  v11 = sub_1017D8A0(a7, a6, (int)v9, a8);
  v12 = v11;
  if ( v11 <= 0 )
    goto LABEL_14;
  if ( a1 != 114 )
  {
    if ( a1 == 95 && v11 == 18 && *v10 == 4 && v10[1] == 16 )
    {
      if ( a4 != nullptr )
      {
        v13 = v31;
        *a4 = *(_QWORD *)(v10 + 2);
        a4[1] = *(_QWORD *)(v10 + 10);
        v34 = 1;
        *a5 = 16;
        goto LABEL_15;
      }
      if ( a3 == 16 )
      {
        v18 = a2;
        v19 = v10 + 2;
        v20 = 12;
        while ( *v18 == *v19 )
        {
          ++v18;
          ++v19;
          v17 = v20 < 4;
          v20 -= 4;
          if ( v17 )
          {
            v13 = v31;
            v34 = 1;
            goto LABEL_15;
          }
        }
        sub_100F7360(4, 145, 104, (int)"crypto\\rsa\\rsa_sign.c", 189);
        goto LABEL_14;
      }
      v30 = 184;
LABEL_13:
      sub_100F7360(4, 145, 131, (int)"crypto\\rsa\\rsa_sign.c", v30);
      goto LABEL_14;
    }
    if ( a4 != nullptr )
    {
      v21 = sub_10142EE0(a1);
      v22 = sub_10143920((int)v21);
      if ( v22 == 0 )
      {
        sub_100F7360(4, 145, 117, (int)"crypto\\rsa\\rsa_sign.c", 202);
        goto LABEL_14;
      }
      v23 = sub_101425F0(v22);
      Size = v23;
      if ( v23 > v12 )
      {
        sub_100F7360(4, 145, 143, (int)"crypto\\rsa\\rsa_sign.c", 208);
        goto LABEL_14;
      }
      v24 = &v10[v12 - v23];
    }
    else
    {
      v23 = a3;
      v24 = (char *)a2;
      Size = a3;
    }
    v25 = sub_1017E460(&Block, (int *)&v31, a1, (int)v24, v23);
    v13 = v31;
    if ( v25 == 0 )
      goto LABEL_15;
    if ( v31 == v12 )
    {
      v26 = (char *)Block;
      v27 = v10;
      v28 = v31 - 4;
      if ( v31 < 4 )
      {
LABEL_46:
        if ( v28 == -4 )
          goto LABEL_54;
      }
      else
      {
        while ( *(_DWORD *)v26 == *(_DWORD *)v27 )
        {
          v26 += 4;
          v27 += 4;
          v17 = v28 < 4;
          v28 -= 4;
          if ( v17 )
            goto LABEL_46;
        }
      }
      if ( *v26 == *v27
        && (v28 == -3 || v26[1] == v27[1] && (v28 == -2 || v26[2] == v27[2] && (v28 == -1 || v26[3] == v27[3]))) )
      {
LABEL_54:
        if ( a4 != nullptr )
        {
          v29 = Size;
          memmove(a4, v24, Size);
          *a5 = v29;
        }
        v34 = 1;
        goto LABEL_15;
      }
    }
    sub_100F7360(4, 145, 104, (int)"crypto\\rsa\\rsa_sign.c", 220);
    goto LABEL_15;
  }
  if ( v11 != 36 )
  {
    sub_100F7360(4, 145, 104, (int)"crypto\\rsa\\rsa_sign.c", 155);
    goto LABEL_14;
  }
  if ( a4 == nullptr )
  {
    if ( a3 == 36 )
    {
      v14 = a2;
      v15 = v10;
      v16 = 32;
      while ( *v15 == *v14 )
      {
        ++v15;
        ++v14;
        v17 = v16 < 4;
        v16 -= 4;
        if ( v17 )
        {
          v13 = v31;
          v34 = 1;
          goto LABEL_15;
        }
      }
      sub_100F7360(4, 145, 104, (int)"crypto\\rsa\\rsa_sign.c", 169);
      goto LABEL_14;
    }
    v30 = 164;
    goto LABEL_13;
  }
  v13 = v31;
  *a4 = *(_QWORD *)v10;
  a4[1] = *((_QWORD *)v10 + 1);
  a4[2] = *((_QWORD *)v10 + 2);
  a4[3] = *((_QWORD *)v10 + 3);
  *((_DWORD *)a4 + 8) = *((_DWORD *)v10 + 8);
  v34 = 1;
  *a5 = 36;
LABEL_15:
  sub_100F46D0(Block, v13);
  sub_100F46D0(v10, a7);
  return v34;
}
