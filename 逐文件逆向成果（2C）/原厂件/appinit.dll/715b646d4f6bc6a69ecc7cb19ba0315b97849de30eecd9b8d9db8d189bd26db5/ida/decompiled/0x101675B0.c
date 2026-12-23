int __cdecl sub_101675B0(void **a1, _DWORD *a2, _DWORD *a3, int a4, void *Src, int a6)
{
  int v6; // ebp
  _DWORD *v7; // ebx
  void *v8; // esi
  _DWORD *v9; // esi
  size_t v11; // eax
  void *v12; // eax
  void *v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  size_t v18; // eax
  _DWORD *v19; // ecx
  size_t v20; // [esp-8h] [ebp-18h]
  size_t v21; // [esp-8h] [ebp-18h]

  v6 = a6;
  if ( a6 == -1 )
  {
    v6 = (int)a1[2];
  }
  else
  {
    if ( a6 != 0 )
      v6 = 1;
    a1[2] = (void *)v6;
  }
  v7 = a2;
  if ( a1[1] == nullptr || *a1 == nullptr || a2 != nullptr && *a2 != *(_DWORD *)*a1 )
  {
    if ( a2 != nullptr )
    {
      if ( *a1 != nullptr )
      {
        v8 = a1[23];
        sub_10167490(a1);
        a1[2] = (void *)v6;
        a1[23] = v8;
      }
      v9 = a3;
      if ( a3 != nullptr )
      {
        if ( sub_10142810(a3) == 0 )
        {
          sub_100F7360(6, 123, 134, (int)"crypto\\evp\\evp_enc.c", 97);
          return 0;
        }
      }
      else
      {
        v9 = (_DWORD *)sub_10194200(*a2);
      }
      if ( v9 != nullptr )
      {
        v7 = (_DWORD *)sub_101941B0(v9, *a2);
        if ( v7 == nullptr )
        {
          sub_100F7360(6, 123, 134, (int)"crypto\\evp\\evp_enc.c", 112);
          return 0;
        }
        a1[1] = v9;
      }
      else
      {
        a1[1] = nullptr;
      }
      *a1 = v7;
      v11 = v7[8];
      if ( v11 != 0 )
      {
        v12 = sub_100F4840(v11);
        a1[24] = v12;
        if ( v12 == nullptr )
        {
          *a1 = nullptr;
          sub_100F7360(6, 123, 65, (int)"crypto\\evp\\evp_enc.c", 131);
          return 0;
        }
      }
      else
      {
        a1[24] = nullptr;
      }
      v13 = (void *)v7[2];
      a1[23] = (void *)((unsigned int)a1[23] & 1);
      a1[22] = v13;
      if ( (*((_BYTE *)*a1 + 16) & 0x40) != 0 && sub_10167380((int)a1, 0, 0, 0) == 0 )
      {
        *a1 = nullptr;
        sub_100F7360(6, 123, 134, (int)"crypto\\evp\\evp_enc.c", 143);
        return 0;
      }
    }
    else if ( *a1 == nullptr )
    {
      sub_100F7360(6, 123, 131, (int)"crypto\\evp\\evp_enc.c", 148);
      return 0;
    }
  }
  v14 = *((_DWORD *)*a1 + 1);
  if ( v14 != 1 && v14 != 8 && v14 != 16 )
    sub_10141BF0(
      (int)"assertion failed: ctx->cipher->block_size == 1 || ctx->cipher->block_size == 8 || ctx->cipher->block_size == 16",
      (char)"crypto\\evp\\evp_enc.c");
  if ( ((_BYTE)a1[23] & 1) != 0 || (v15 = sub_100F5B70((int)a1), (sub_10035C10(v15) & 0xF0007) != 0x10002) )
  {
    v16 = sub_100F5B70((int)a1);
    if ( (sub_10035C10(v16) & 0x10) == 0 )
    {
      v17 = sub_100F5B70((int)a1);
      switch ( sub_10035C10(v17) & 0xF0007 )
      {
        case 0:
        case 1:
          goto LABEL_49;
        case 2:
          break;
        case 3:
        case 4:
          a1[20] = nullptr;
          break;
        case 5:
          a1[20] = nullptr;
          if ( Src != nullptr )
          {
            v21 = sub_10141F80((int)a1);
            memmove(a1 + 8, Src, v21);
          }
          goto LABEL_49;
        default:
          return 0;
      }
      if ( sub_10141F80((int)a1) > 16 )
        sub_10141BF0(
          (int)"assertion failed: EVP_CIPHER_CTX_iv_length(ctx) <= (int)sizeof(ctx->iv)",
          (char)"crypto\\evp\\evp_enc.c");
      if ( Src != nullptr )
      {
        v18 = sub_10141F80((int)a1);
        memmove(a1 + 4, Src, v18);
      }
      v20 = sub_10141F80((int)a1);
      memmove(a1 + 8, a1 + 4, v20);
    }
LABEL_49:
    if ( (a4 != 0 || (*((_BYTE *)*a1 + 16) & 0x20) != 0)
      && (*((int (__cdecl **)(void **, int, void *, int))*a1 + 5))(a1, a4, Src, v6) == 0 )
    {
      return 0;
    }
    v19 = *a1;
    a1[3] = nullptr;
    a1[25] = nullptr;
    a1[26] = (void *)(v19[1] - 1);
    return 1;
  }
  else
  {
    sub_100F7360(6, 123, 170, (int)"crypto\\evp\\evp_enc.c", 161);
    return 0;
  }
}
