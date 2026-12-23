int __cdecl sub_1007C30E(int a1, char *Str, void *a3)
{
  int v4; // esi
  int v5; // edx
  int v6; // edi
  void **v7; // eax
  void **v8; // ebp
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rax
  int v12; // esi
  int v13; // ebx
  __int64 v14; // rax
  int v15; // esi
  int v16; // eax
  __int64 v17; // rax
  char *v18; // eax
  char *v19; // esi
  int v20; // [esp-8h] [ebp-22A0h]
  int v21; // [esp+Ch] [ebp-228Ch]
  void *Src; // [esp+10h] [ebp-2288h] BYREF
  int v23; // [esp+14h] [ebp-2284h]
  int v24; // [esp+18h] [ebp-2280h]
  int v25; // [esp+1Ch] [ebp-227Ch]
  __int64 v26; // [esp+20h] [ebp-2278h]
  _BYTE v27[20]; // [esp+28h] [ebp-2270h] BYREF
  char Buffer[24]; // [esp+3Ch] [ebp-225Ch] BYREF
  char v29[12]; // [esp+54h] [ebp-2244h] BYREF
  _BYTE v30[12]; // [esp+60h] [ebp-2238h] BYREF
  char v31[256]; // [esp+6Ch] [ebp-222Ch] BYREF
  _DWORD v32[99]; // [esp+16Ch] [ebp-212Ch] BYREF
  _BYTE v33[596]; // [esp+2F8h] [ebp-1FA0h] BYREF
  char v34[7500]; // [esp+54Ch] [ebp-1D4Ch] BYREF

  v24 = 0;
  Src = nullptr;
  memset(&v33[200], 0, 0x18Cu);
  memset(v32, 0, sizeof(v32));
  memset(v27, 0, 0x11u);
  memset(v34, 0, sizeof(v34));
  memset(Buffer, 0, 0x15u);
  memset(v29, 0, sizeof(v29));
  memset(v33, 0, 0xC8u);
  memset(v30, 0, sizeof(v30));
  memset(v31, 0, sizeof(v31));
  if ( a1 == -1 )
  {
    sub_100029F6(a3, "no such license exists", 7500);
    return 1;
  }
  v25 = sub_10042294(a1);
  if ( v25 < 11 )
  {
    sub_100029F6(a3, "not supported", 7500);
    return 1;
  }
  if ( sub_1002334D("!!!", 5, Str, (char)v29) != 0 )
  {
    sub_100029F6(a3, "internal error", 7500);
    return 2;
  }
  v4 = unknown_libname_126(v29);
  v23 = unknown_libname_126(v30);
  LODWORD(v26) = j_unknown_libname_40((int)Buffer);
  HIDWORD(v26) = v5;
  v6 = 2;
  if ( v4 == 1 || v4 == 2 )
    v24 = unknown_libname_126(v31);
  v7 = (void **)sub_10023CE5(v34, 0);
  v8 = v7;
  if ( v7 != nullptr )
  {
    v9 = sub_1004984E((int)v7, a1, nullptr);
    v10 = v9;
    if ( v9 == 2 )
    {
      sub_100149D8(4, off_10408B20[0], 182, (const char *)0x131);
LABEL_62:
      sub_100029F6(a3, "internal error", 7500);
      sub_10024411(v8);
      return v6;
    }
    if ( v9 == 3 )
    {
      sub_100149D8(4, off_10408B20[0], 191, (const char *)0x131);
LABEL_58:
      sub_100029F6(a3, "internal error", 7500);
      goto LABEL_59;
    }
    if ( v9 != 0 )
    {
      sub_100149D8(4, off_10408B20[0], 201, (const char *)0x131);
      if ( v10 == 19 )
        sub_100029F6(a3, "key not available", 7500);
      else
        sub_100029F6(a3, "renewal key expired", 7500);
      goto LABEL_21;
    }
    v21 = sub_10042C6A(a1);
    if ( sub_1004249D(a1, 0, &Src) != 0 || Src == nullptr )
    {
      sub_100149D8(4, off_10408B20[0], 225, (const char *)0x131);
      goto LABEL_62;
    }
    memmove(v27, Src, 0x10u);
    if ( v23 != 1 && v23 != 2 )
    {
      if ( sub_100B0218(v25, 0, v21, v27, 0x10u, v32, nullptr) != 0 )
      {
        sub_100029F6(a3, "no records found", 7500);
LABEL_21:
        v20 = 3;
LABEL_22:
        v6 = v20;
LABEL_59:
        sub_10024411(v8);
        return v6;
      }
      v11 = j_unknown_libname_169(0);
      sprintf_s(Buffer, 0x14u, "%I64d", v11);
      if ( v4 != 0 )
      {
        v12 = v4 - 1;
        if ( v12 != 0 )
        {
          if ( v12 == 1 )
            sprintf_s(v31, 0xFFu, "%ld", v32[1]);
        }
        else
        {
          sprintf_s(v31, 0xFFu, "%lu", v32[0]);
        }
      }
      else
      {
        sprintf_s(v31, 0xFFu, "%s", &v32[2]);
      }
LABEL_56:
      v18 = sub_10023853("!!!", 3);
      v19 = v18;
      if ( v18 != nullptr )
      {
        sub_100029F6(a3, v18, 7500);
        sub_10024411(v8);
        free(v19);
        return 0;
      }
      sub_100149D8(4, off_10408B20[0], 434, (const char *)0x26);
      goto LABEL_58;
    }
    v13 = v25;
    if ( sub_100B0218(v25, 0, v21, v27, 0x10u, v32, nullptr) != 0 )
    {
      if ( v23 == 2 )
        goto LABEL_49;
      if ( v4 != 0 )
      {
        if ( (unsigned int)(v4 - 1) > 1 )
          goto LABEL_55;
        v16 = sub_100B0097(v13, 0, v21, v27, 0x10u, v4, v24, nullptr);
      }
      else
      {
        v16 = sub_100AFD8D(v13, 0, v21, v27, 0x10u, v31, nullptr);
      }
    }
    else
    {
      if ( __SPAIR64__(dword_1051F664[2 * a1], dword_1051F660[2 * a1]) > v26 )
      {
        v14 = j_unknown_libname_169(0);
        sprintf_s(Buffer, 0x14u, "%I64d", v14);
        if ( v4 != 0 )
        {
          v15 = v4 - 1;
          if ( v15 != 0 )
          {
            if ( v15 == 1 )
              sprintf_s(v31, 0xFFu, "%ld", v32[1]);
          }
          else
          {
            sprintf_s(v31, 0xFFu, "%lu", v32[0]);
          }
        }
        else
        {
          sprintf_s(v31, 0xFFu, "%s", &v32[2]);
        }
        sub_100029F6(v33, "new record found", 200);
        goto LABEL_55;
      }
      if ( v4 != 0 )
      {
        if ( (unsigned int)(v4 - 1) <= 1 )
        {
          v16 = sub_100AFF3F(v13, 0, v21, v27, 0x10u, v23, v4, v24);
          goto LABEL_54;
        }
LABEL_55:
        v17 = j_unknown_libname_169(0);
        dword_1051F660[2 * a1] = v17;
        dword_1051F664[2 * a1] = HIDWORD(v17);
        sprintf_s(Buffer, 0x14u, "%I64d", v17);
        goto LABEL_56;
      }
      v16 = sub_100B02D4(v13, 0, v21, v27, 0x10u, v31);
    }
LABEL_54:
    if ( v16 == 0 )
      goto LABEL_55;
LABEL_49:
    sub_100029F6(a3, "operation not successful", 7500);
    v20 = 4;
    goto LABEL_22;
  }
  sub_100149D8(4, off_10408B20[0], 173, (const char *)0x131);
  sub_100029F6(a3, "internal error", 7500);
  return v6;
}
