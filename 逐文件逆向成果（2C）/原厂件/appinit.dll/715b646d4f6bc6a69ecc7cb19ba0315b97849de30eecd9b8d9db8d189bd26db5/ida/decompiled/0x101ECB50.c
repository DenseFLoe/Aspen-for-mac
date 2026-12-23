int __cdecl sub_101ECB50(_DWORD *a1, char *a2, signed int Size)
{
  signed int v3; // ebx
  int *v5; // esi
  int v6; // eax
  int v7; // edi
  int v8; // ebp
  int v9; // ebx
  int v10; // eax
  int v11; // edi
  int v12; // ebp
  unsigned __int8 *v13; // edx
  int v14; // ecx
  unsigned __int8 *v15; // ebx
  unsigned __int8 *v16; // edi
  char v17; // al
  int i; // ecx
  int v19; // edi
  int j; // ecx
  unsigned int v21; // ebx
  int v22; // eax
  int v23; // edi
  size_t v24; // ebp
  int v25; // eax
  const void *v26; // ebx
  size_t v27; // edi
  _DWORD *v28; // [esp-Ch] [ebp-2Ch]
  signed int v29; // [esp+8h] [ebp-18h]
  int v30; // [esp+Ch] [ebp-14h]
  int v31; // [esp+10h] [ebp-10h]
  int v32; // [esp+14h] [ebp-Ch]
  int v33; // [esp+18h] [ebp-8h] BYREF
  int v34; // [esp+1Ch] [ebp-4h]

  v3 = 0;
  v29 = 0;
  if ( a2 == nullptr )
    return 0;
  v5 = (int *)sub_101424B0((int)a1);
  v6 = sub_10148890((int)a1);
  v34 = v6;
  if ( v5 == nullptr || v6 == 0 )
    return 0;
  sub_101481D0((int)a1, 15);
  if ( v5[4] != 2 )
  {
    v28 = (_DWORD *)v5[7];
    v5[4] = 2;
    *v5 = 0;
    v5[1] = 0;
    v5[2] = 0;
    sub_101E7DE0(v28);
  }
  if ( *v5 <= 0 )
  {
    v7 = Size;
    v30 = Size;
  }
  else
  {
    if ( *v5 < v5[1] )
      sub_10141BF0((int)"assertion failed: ctx->buf_len >= ctx->buf_off", (char)"crypto\\evp\\bio_b64.c");
    v3 = *v5 - v5[1];
    if ( v3 > Size )
      v3 = Size;
    v29 = v3;
    if ( v3 + v5[1] >= 1502 )
      sub_10141BF0((int)"assertion failed: ctx->buf_off + i < (int)sizeof(ctx->buf)", (char)"crypto\\evp\\bio_b64.c");
    memmove(a2, (char *)v5 + v5[1] + 32, v3);
    v5[1] += v3;
    v7 = Size - v3;
    a2 += v3;
    v30 = Size - v3;
    if ( *v5 == v5[1] )
    {
      *v5 = 0;
      v5[1] = 0;
    }
  }
  v8 = 0;
  v31 = 0;
  if ( v7 <= 0 )
    goto LABEL_74;
LABEL_18:
  if ( v5[6] <= 0 )
    goto LABEL_72;
  v9 = v34;
  v10 = sub_10148A70(v34, (int)v5 + v5[2] + 1534, 1024 - v5[2]);
  v11 = v10;
  if ( v10 <= 0 )
  {
    v31 = v10;
    if ( sub_10148AD0(v9, 8) != 0 )
      goto LABEL_72;
    v5[6] = v11;
    if ( v5[2] == 0 )
      goto LABEL_72;
    v11 = 0;
  }
  v5[2] += v11;
  v12 = v5[2];
  if ( v5[5] != 0 )
  {
    if ( (sub_10148AD0((int)a1, -1) & 0x100) != 0 )
      goto LABEL_25;
    if ( v5[5] != 0 )
    {
      v13 = (unsigned __int8 *)v5 + 1534;
      v14 = 0;
      v15 = (unsigned __int8 *)v5 + 1534;
      v16 = (unsigned __int8 *)v5 + 1534;
      v33 = 0;
      v32 = 0;
      if ( v12 <= 0 )
        goto LABEL_43;
      while ( 1 )
      {
        v17 = *v16++;
        if ( v17 == 10 )
        {
          if ( v5[3] != 0 )
          {
            v5[3] = 0;
          }
          else
          {
            if ( sub_101E7E00(v5[7], (int)(v5 + 8), &v33, v15, v16 - v15) > 0 || v33 != 0 || v5[5] == 0 )
            {
              if ( v15 != (unsigned __int8 *)((char *)v5 + 1534) )
              {
                v12 += (char *)v5 - (char *)v15 + 1534;
                for ( i = 0; i < v12; ++i )
                  *((_BYTE *)v5 + i + 1534) = v15[i];
              }
              sub_101E7DE0((_DWORD *)v5[7]);
              v14 = v32;
              v5[5] = 0;
LABEL_42:
              v13 = (unsigned __int8 *)v5 + 1534;
LABEL_43:
              if ( v14 != v12 || v33 != 0 )
              {
LABEL_25:
                v5[2] = 0;
                goto LABEL_54;
              }
              if ( v15 == v13 )
              {
                if ( v12 == 1024 )
                {
                  v5[3] = 1;
                  v5[2] = 0;
                }
              }
              else if ( v15 != v16 )
              {
                v19 = v16 - v15;
                for ( j = 0; j < v19; ++j )
                  v13[j] = v15[j];
                v5[2] = v19;
              }
LABEL_71:
              if ( v30 <= 0 )
              {
LABEL_72:
                v8 = v31;
                goto LABEL_73;
              }
              goto LABEL_18;
            }
            sub_101E7DE0((_DWORD *)v5[7]);
            v14 = v32;
          }
          v15 = v16;
        }
        v32 = ++v14;
        if ( v14 >= v12 )
          goto LABEL_42;
      }
    }
  }
  if ( v12 < 1024 && v5[6] > 0 )
    goto LABEL_71;
LABEL_54:
  if ( (sub_10148AD0((int)a1, -1) & 0x100) != 0 )
  {
    v21 = v12 & 0xFFFFFFFC;
    v22 = sub_101E7D70((int)(v5 + 8), (int)v5 + 1534, v12 & 0xFFFFFFFC);
    v23 = v22;
    if ( (int)(v12 & 0xFFFFFFFC) > 2 && *((_BYTE *)v5 + v21 + 1533) == 61 )
    {
      v23 = v22 - 1;
      if ( *((_BYTE *)v5 + v21 + 1532) == 61 )
        v23 = v22 - 2;
    }
    if ( v21 != v12 )
    {
      v24 = v12 - v21;
      memmove((char *)v5 + 1534, (char *)v5 + v21 + 1534, v24);
      v5[2] = v24;
    }
    *v5 = 0;
    v25 = *v5;
    if ( v23 > 0 )
      v25 = v23;
    *v5 = v25;
    v26 = v5 + 8;
  }
  else
  {
    v26 = v5 + 8;
    v23 = sub_101E7E00(v5[7], (int)(v5 + 8), v5, (unsigned __int8 *)v5 + 1534, v12);
    v5[2] = 0;
  }
  v5[6] = v23;
  v5[1] = 0;
  if ( v23 >= 0 )
  {
    v27 = v30;
    if ( *v5 <= v30 )
      v27 = *v5;
    memmove(a2, v26, v27);
    v29 += v27;
    v5[1] = v27;
    if ( v27 == *v5 )
    {
      *v5 = 0;
      v5[1] = 0;
    }
    v30 -= v27;
    a2 += v27;
    goto LABEL_71;
  }
  v8 = 0;
  *v5 = 0;
LABEL_73:
  v3 = v29;
LABEL_74:
  sub_101481E0(a1);
  if ( v3 == 0 )
    return v8;
  return v3;
}
