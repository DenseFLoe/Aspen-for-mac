int __cdecl sub_101EC720(_DWORD *a1, char *Src, signed int Size)
{
  int v3; // ebp
  int v4; // esi
  int v5; // eax
  int v6; // ebx
  int i; // edi
  int v8; // eax
  int v9; // ebx
  int v10; // ebx
  int v11; // edi
  int v12; // eax
  int v13; // eax
  int v15; // eax
  int v16; // edi
  int v17; // eax
  int v18; // ebx
  _DWORD *v19; // [esp-4h] [ebp-18h]
  int v20; // [esp+10h] [ebp-4h]
  size_t Sizea; // [esp+20h] [ebp+Ch]

  v3 = 0;
  v4 = sub_101424B0((int)a1);
  v5 = sub_10148890((int)a1);
  v6 = v5;
  v20 = v5;
  if ( v4 != 0 && v5 != 0 )
  {
    sub_101481D0((int)a1, 15);
    if ( *(_DWORD *)(v4 + 16) != 1 )
    {
      v19 = *(_DWORD **)(v4 + 28);
      *(_DWORD *)(v4 + 16) = 1;
      *(_DWORD *)v4 = 0;
      *(_DWORD *)(v4 + 4) = 0;
      *(_DWORD *)(v4 + 8) = 0;
      sub_101E8080(v19);
    }
    if ( *(int *)(v4 + 4) >= 1502 )
      sub_10141BF0((int)"assertion failed: ctx->buf_off < (int)sizeof(ctx->buf)", (char)"crypto\\evp\\bio_b64.c");
    if ( *(int *)v4 > 1502 )
      sub_10141BF0((int)"assertion failed: ctx->buf_len <= (int)sizeof(ctx->buf)", (char)"crypto\\evp\\bio_b64.c");
    if ( *(_DWORD *)v4 < *(_DWORD *)(v4 + 4) )
      sub_10141BF0((int)"assertion failed: ctx->buf_len >= ctx->buf_off", (char)"crypto\\evp\\bio_b64.c");
    for ( i = *(_DWORD *)v4 - *(_DWORD *)(v4 + 4); i > 0; v6 = v20 )
    {
      v8 = sub_10148AF0(v6, v4 + *(_DWORD *)(v4 + 4) + 32, i);
      v9 = v8;
      if ( v8 <= 0 )
      {
        sub_101481E0(a1);
        return v9;
      }
      if ( v8 > i )
        sub_10141BF0((int)"assertion failed: i <= n", (char)"crypto\\evp\\bio_b64.c");
      *(_DWORD *)(v4 + 4) += v8;
      if ( *(int *)(v4 + 4) > 1502 )
        sub_10141BF0((int)"assertion failed: ctx->buf_off <= (int)sizeof(ctx->buf)", (char)"crypto\\evp\\bio_b64.c");
      if ( *(_DWORD *)v4 < *(_DWORD *)(v4 + 4) )
        sub_10141BF0((int)"assertion failed: ctx->buf_len >= ctx->buf_off", (char)"crypto\\evp\\bio_b64.c");
      i -= v8;
    }
    *(_DWORD *)(v4 + 4) = 0;
    *(_DWORD *)v4 = 0;
    if ( Src != nullptr )
    {
      v10 = Size;
      if ( Size > 0 )
      {
        while ( 1 )
        {
          v11 = v10;
          if ( v10 > 1024 )
            v11 = 1024;
          if ( (sub_10148AD0((int)a1, -1) & 0x100) == 0 )
            break;
          v12 = *(_DWORD *)(v4 + 8);
          if ( v12 <= 0 )
          {
            if ( v11 < 3 )
            {
              memmove((void *)(v4 + 1534), Src, v11);
              *(_DWORD *)(v4 + 8) = v11;
              return v11 + v3;
            }
            v11 = 3 * (v11 / 3);
            v15 = sub_101E8010(v4 + 32, (int)Src, v11);
            *(_DWORD *)v4 = v15;
            if ( v15 > 1502 )
              sub_10141BF0(
                (int)"assertion failed: ctx->buf_len <= (int)sizeof(ctx->buf)",
                (char)"crypto\\evp\\bio_b64.c");
            if ( *(_DWORD *)v4 < *(_DWORD *)(v4 + 4) )
              goto LABEL_46;
            goto LABEL_47;
          }
          if ( v12 > 3 )
            sub_10141BF0((int)"assertion failed: ctx->tmp_len <= 3", (char)"crypto\\evp\\bio_b64.c");
          v11 = 3 - *(_DWORD *)(v4 + 8);
          if ( v11 > v10 )
            v11 = v10;
          memmove((void *)(v4 + *(_DWORD *)(v4 + 8) + 1534), Src, v11);
          *(_DWORD *)(v4 + 8) += v11;
          v3 += v11;
          if ( *(int *)(v4 + 8) < 3 )
            return v3;
          v13 = sub_101E8010(v4 + 32, v4 + 1534, *(_DWORD *)(v4 + 8));
          *(_DWORD *)v4 = v13;
          if ( v13 > 1502 )
            sub_10141BF0((int)"assertion failed: ctx->buf_len <= (int)sizeof(ctx->buf)", (char)"crypto\\evp\\bio_b64.c");
          if ( *(_DWORD *)v4 < *(_DWORD *)(v4 + 4) )
            sub_10141BF0((int)"assertion failed: ctx->buf_len >= ctx->buf_off", (char)"crypto\\evp\\bio_b64.c");
          *(_DWORD *)(v4 + 8) = 0;
LABEL_48:
          Src += v11;
          v10 -= v11;
          v16 = *(_DWORD *)v4;
          Sizea = v10;
          *(_DWORD *)(v4 + 4) = 0;
          if ( v16 <= 0 )
            goto LABEL_58;
          do
          {
            v17 = sub_10148AF0(v20, v4 + *(_DWORD *)(v4 + 4) + 32, v16);
            v18 = v17;
            if ( v17 <= 0 )
            {
              sub_101481E0(a1);
              if ( v3 == 0 )
                return v18;
              return v3;
            }
            if ( v17 > v16 )
              sub_10141BF0((int)"assertion failed: i <= n", (char)"crypto\\evp\\bio_b64.c");
            *(_DWORD *)(v4 + 4) += v17;
            v16 -= v17;
            if ( *(int *)(v4 + 4) > 1502 )
              sub_10141BF0(
                (int)"assertion failed: ctx->buf_off <= (int)sizeof(ctx->buf)",
                (char)"crypto\\evp\\bio_b64.c");
            if ( *(_DWORD *)v4 < *(_DWORD *)(v4 + 4) )
              sub_10141BF0((int)"assertion failed: ctx->buf_len >= ctx->buf_off", (char)"crypto\\evp\\bio_b64.c");
          }
          while ( v16 > 0 );
          v10 = Sizea;
LABEL_58:
          *(_DWORD *)v4 = 0;
          *(_DWORD *)(v4 + 4) = 0;
          if ( v10 <= 0 )
            return v3;
        }
        if ( sub_101E80A0(*(signed int **)(v4 + 28), (_BYTE *)(v4 + 32), (unsigned int *)v4, Src, v11) != 0 )
        {
          if ( *(int *)v4 > 1502 )
            sub_10141BF0((int)"assertion failed: ctx->buf_len <= (int)sizeof(ctx->buf)", (char)"crypto\\evp\\bio_b64.c");
          if ( *(_DWORD *)v4 < *(_DWORD *)(v4 + 4) )
LABEL_46:
            sub_10141BF0((int)"assertion failed: ctx->buf_len >= ctx->buf_off", (char)"crypto\\evp\\bio_b64.c");
LABEL_47:
          v3 += v11;
          goto LABEL_48;
        }
        if ( v3 == 0 )
          return -1;
        return v3;
      }
    }
  }
  return 0;
}
