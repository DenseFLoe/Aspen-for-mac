int __cdecl sub_100EA63E(void *a1, size_t a2, void *a3)
{
  int v3; // esi
  int v5; // [esp-4h] [ebp-54h]
  int v6[18]; // [esp+8h] [ebp-48h] BYREF
  size_t v7; // [esp+50h] [ebp+0h] BYREF
  size_t v8; // [esp+54h] [ebp+4h] BYREF
  int v9; // [esp+58h] [ebp+8h] BYREF
  size_t v10; // [esp+5Ch] [ebp+Ch] BYREF
  size_t v11; // [esp+60h] [ebp+10h] BYREF
  size_t Count; // [esp+64h] [ebp+14h] BYREF
  int v13; // [esp+68h] [ebp+18h] BYREF
  size_t v14; // [esp+6Ch] [ebp+1Ch] BYREF
  int v15; // [esp+70h] [ebp+20h] BYREF
  size_t v16; // [esp+74h] [ebp+24h] BYREF
  size_t Size; // [esp+78h] [ebp+28h] BYREF
  size_t v18; // [esp+7Ch] [ebp+2Ch] BYREF
  void *v19; // [esp+80h] [ebp+30h] BYREF
  void *v20; // [esp+84h] [ebp+34h] BYREF
  void *Buf2; // [esp+88h] [ebp+38h] BYREF
  void *v22; // [esp+8Ch] [ebp+3Ch] BYREF
  void *v23; // [esp+90h] [ebp+40h] BYREF
  void *Src; // [esp+94h] [ebp+44h] BYREF
  void *v25; // [esp+98h] [ebp+48h] BYREF
  void *v26; // [esp+9Ch] [ebp+4Ch] BYREF
  int v27; // [esp+A0h] [ebp+50h] BYREF
  void *Buf1; // [esp+A4h] [ebp+54h] BYREF
  char *Str2; // [esp+A8h] [ebp+58h] BYREF
  void *Block; // [esp+ACh] [ebp+5Ch] BYREF
  int v31; // [esp+B0h] [ebp+60h] BYREF
  int *v32; // [esp+B4h] [ebp+64h] BYREF
  char v33; // [esp+BBh] [ebp+6Bh] BYREF

  Buf1 = nullptr;
  Size = 0;
  Buf2 = nullptr;
  v7 = 0;
  Block = nullptr;
  v16 = 0;
  v23 = nullptr;
  v10 = 0;
  v26 = nullptr;
  Count = 0;
  v19 = nullptr;
  v13 = 0;
  Src = nullptr;
  v8 = 0;
  v20 = nullptr;
  v14 = 0;
  Str2 = nullptr;
  v18 = 0;
  v22 = nullptr;
  v11 = 0;
  v25 = nullptr;
  v9 = 0;
  v15 = 0;
  v31 = 0;
  v27 = 0;
  v32 = nullptr;
  memset(v6, 0, sizeof(v6));
  v3 = sub_1002AC43((int)&v31);
  if ( v3 == 0 )
  {
    v3 = sub_1002ABEC((int *)v31, a1, a2);
    if ( v3 == 0 )
    {
      v3 = sub_1002AD6B(v31, 5, &Buf1, &Size);
      if ( v3 == 0 )
      {
        if ( Size != 4 || memcmp(Buf1, &unk_102F42A8, 4u) != 0 )
          goto LABEL_5;
        v3 = sub_1002AD6B(v31, 11, &Block, &v16);
        if ( v3 == 0 )
        {
          v3 = sub_1002AD6B(v31, 4, (void **)&Str2, &v18);
          if ( v3 == 0 )
          {
            if ( v18 != 37 )
            {
LABEL_10:
              v5 = -5;
              goto LABEL_50;
            }
            v3 = sub_1002AC77(v31, 7, &v33);
            if ( v3 == 0 )
            {
              if ( v33 != 1 )
              {
LABEL_13:
                v5 = -8;
                goto LABEL_50;
              }
              v3 = sub_1002AD6B(v31, 12, &v19, (size_t *)&v13);
              if ( v3 == 0 )
              {
                v3 = sub_100EA5F2(Str2, (int)&v22, (int)&v11);
                if ( v3 != 0 )
                  goto LABEL_51;
                v3 = sub_10116706((int)v22, v11, (int)&v25, (int)&v9);
                if ( v3 != 0 )
                  goto LABEL_51;
                if ( sub_100BD0F2((int)v25, v9, (int)v19, v13, (int)Block, v16, &v15) != 0 || v15 == 0 )
                {
                  v5 = -12;
                  goto LABEL_50;
                }
                v3 = sub_1002AC43((int)&v32);
                if ( v3 == 0 )
                {
                  v3 = sub_1002ABEC(v32, Block, v16);
                  if ( v3 == 0 )
                  {
                    v3 = sub_1002AD6B((int)v32, 5, &Buf2, &v7);
                    if ( v3 == 0 )
                    {
                      if ( v7 == Size && memcmp(Buf1, Buf2, Size) == 0 )
                      {
                        v3 = sub_1002AC77((int)v32, 6, (_BYTE *)&v6[1] + 1);
                        if ( v3 != 0 )
                          goto LABEL_51;
                        v3 = sub_1002AC77((int)v32, 7, (_BYTE *)&v6[1] + 2);
                        if ( v3 != 0 )
                          goto LABEL_51;
                        if ( BYTE2(v6[1]) != v33 )
                          goto LABEL_13;
                        v3 = sub_1002AC77((int)v32, 8, (_BYTE *)&v6[1] + 3);
                        if ( v3 == 0 )
                        {
                          if ( HIBYTE(v6[1]) != 1 )
                          {
                            v5 = -9;
                            goto LABEL_50;
                          }
                          v3 = sub_1002AD6B((int)v32, 4, &v20, &v14);
                          if ( v3 == 0 )
                          {
                            if ( v14 != v18 || memcmp(Str2, v20, v14) != 0 )
                              goto LABEL_10;
                            v3 = sub_1002AD6B((int)v32, 10, (void **)&v6[12], (size_t *)&v6[13]);
                            if ( v3 == 0 )
                            {
                              v3 = sub_1002AD6B((int)v32, 9, &v26, &Count);
                              if ( v3 == 0 )
                              {
                                v3 = sub_10116698((int)v26, Count, (int)&v23, (int)&v10);
                                if ( v3 != 0 )
                                  goto LABEL_51;
                                v3 = sub_1002AC43((int)&v27);
                                if ( v3 == 0 )
                                {
                                  v3 = sub_1002ABEC((int *)v27, v23, v10);
                                  if ( v3 == 0 )
                                  {
                                    v3 = sub_1002ACDF(v27, 1, v6);
                                    if ( v3 == 0 )
                                    {
                                      v3 = sub_1002AC77(v27, 2, &v6[1]);
                                      if ( v3 == 0 )
                                      {
                                        v3 = sub_1002AD6B(v27, 3, &Src, &v8);
                                        if ( v3 == 0 )
                                        {
                                          if ( v8 != 37 )
                                          {
                                            v5 = -14;
                                            goto LABEL_50;
                                          }
                                          memmove(&v6[2], Src, 0x25u);
                                          memmove(a3, v6, 0x48u);
                                          memset(v6, 0, sizeof(v6));
                                          v3 = 0;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LABEL_45;
                      }
LABEL_5:
                      v5 = -4;
LABEL_50:
                      v3 = v5;
                      goto LABEL_51;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_45:
  if ( v3 < -6 )
  {
LABEL_49:
    v5 = -13;
    goto LABEL_50;
  }
  if ( v3 <= -5 )
  {
    v5 = -6;
    goto LABEL_50;
  }
  if ( v3 != -1 )
  {
    if ( v3 == 0 )
      goto LABEL_51;
    goto LABEL_49;
  }
  v3 = -1;
LABEL_51:
  if ( Block != nullptr )
  {
    free(Block);
    Block = nullptr;
  }
  if ( Buf1 != nullptr )
  {
    free(Buf1);
    Buf1 = nullptr;
  }
  if ( Buf2 != nullptr )
  {
    free(Buf2);
    Buf2 = nullptr;
  }
  if ( Src != nullptr )
  {
    free(Src);
    Src = nullptr;
  }
  if ( Str2 != nullptr )
  {
    free(Str2);
    Str2 = nullptr;
  }
  if ( v20 != nullptr )
  {
    free(v20);
    v20 = nullptr;
  }
  if ( v22 != nullptr )
  {
    free(v22);
    v22 = nullptr;
  }
  if ( v25 != nullptr )
  {
    free(v25);
    v25 = nullptr;
  }
  if ( v23 != nullptr )
  {
    free(v23);
    v23 = nullptr;
  }
  if ( v26 != nullptr )
  {
    free(v26);
    v26 = nullptr;
  }
  if ( v19 != nullptr )
  {
    free(v19);
    v19 = nullptr;
  }
  sub_100EAB5C(v6);
  sub_1002AB9F((void **)&v31);
  sub_1002AB9F((void **)&v32);
  sub_1002AB9F((void **)&v27);
  return v3;
}
