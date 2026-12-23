int __cdecl sub_1018CDF0(void **a1, const char *a2, int a3, _DWORD *a4, _DWORD *a5, _DWORD *a6, int a7)
{
  int v7; // eax
  int v8; // eax
  int v10; // eax
  int v11; // ebx
  void **v12; // eax
  void **v13; // esi
  int v14; // edi
  size_t v15; // eax
  int v16; // eax
  size_t v17; // [esp-14h] [ebp-B4h]
  int v18; // [esp+0h] [ebp-A0h]
  int v19; // [esp+4h] [ebp-9Ch]
  _BYTE v20[16]; // [esp+10h] [ebp-90h] BYREF
  _BYTE Src[16]; // [esp+20h] [ebp-80h] BYREF
  _BYTE v22[48]; // [esp+30h] [ebp-70h] BYREF
  int v23[16]; // [esp+60h] [ebp-40h] BYREF

  v19 = 0;
  if ( a4 != nullptr && *a4 == 16 && a4[1] != 0 )
  {
    v7 = sub_101A6DF0();
    v8 = sub_1015ABF0(v7, a4);
    v18 = v8;
    if ( v8 == 0 )
    {
      sub_100F7360(6, 117, 114, (int)"crypto\\evp\\p5_crpt.c", 47);
      return 0;
    }
    v10 = *(_DWORD *)(v8 + 4);
    if ( v10 != 0 )
      v11 = sub_10189B40(v10);
    else
      v11 = 1;
    if ( a2 != nullptr && a3 == -1 )
      strlen(a2);
    v12 = (void **)sub_100F4DE0();
    v13 = v12;
    if ( v12 == nullptr )
    {
      sub_100F7360(6, 117, 65, (int)"crypto\\evp\\p5_crpt.c", 65);
      sub_100F4DC0(nullptr);
      return 0;
    }
    if ( sub_100F4A90((int)v12, a6, nullptr) != 0 && sub_100F4C40((int)v13) != 0 && sub_100F4C40((int)v13) != 0 )
    {
      sub_101A6DD0(v18);
      if ( sub_100F49F0(v13, (int)Src, nullptr) != 0 )
      {
        if ( sub_101425F0((int)a6) < 0 )
          return 0;
        v14 = 1;
        if ( v11 <= 1 )
        {
LABEL_25:
          if ( sub_100F6140((int)a5) > 64 )
            sub_10141BF0(
              (int)"assertion failed: EVP_CIPHER_key_length(cipher) <= (int)sizeof(md_tmp)",
              (char)"crypto\\evp\\p5_crpt.c");
          v15 = sub_100F6140((int)a5);
          memmove(v23, Src, v15);
          if ( sub_1001A940((int)a5) > 16 )
            sub_10141BF0((int)"assertion failed: EVP_CIPHER_iv_length(cipher) <= 16", (char)"crypto\\evp\\p5_crpt.c");
          v17 = sub_1001A940((int)a5);
          v16 = sub_1001A940((int)a5);
          memmove(v20, &v22[-v16], v17);
          if ( sub_101675B0(a1, a5, nullptr, (int)v23, v20, a7) != 0 )
          {
            sub_10141B90(Src, 0x40u);
            sub_10141B90(v23, 0x40u);
            sub_10141B90(v20, 0x10u);
            v19 = 1;
          }
        }
        else
        {
          while ( sub_100F4A90((int)v13, a6, nullptr) != 0
               && sub_100F4C40((int)v13) != 0
               && sub_100F49F0(v13, (int)Src, nullptr) != 0 )
          {
            if ( ++v14 >= v11 )
              goto LABEL_25;
          }
        }
      }
    }
    sub_100F4DC0(v13);
    return v19;
  }
  else
  {
    sub_100F7360(6, 117, 114, (int)"crypto\\evp\\p5_crpt.c", 41);
    return 0;
  }
}
