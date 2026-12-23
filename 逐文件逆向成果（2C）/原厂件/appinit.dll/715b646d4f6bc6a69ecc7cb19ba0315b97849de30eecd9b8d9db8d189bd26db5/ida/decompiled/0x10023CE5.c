_DWORD *__cdecl sub_10023CE5(char *Str, int a2)
{
  _DWORD *v3; // eax
  _DWORD *v4; // esi
  int v5; // edi
  int v6; // eax
  void *v7; // ebp
  void *v8; // ebp
  bool v9; // zf
  char *v10; // eax
  char *v11; // eax
  char *v12; // eax
  char *v13; // eax
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // eax
  _BYTE v19[12]; // [esp+4h] [ebp-2D0h] BYREF
  char v20[12]; // [esp+10h] [ebp-2C4h] BYREF
  _BYTE v21[12]; // [esp+1Ch] [ebp-2B8h] BYREF
  _BYTE v22[12]; // [esp+28h] [ebp-2ACh] BYREF
  char v23[12]; // [esp+34h] [ebp-2A0h] BYREF
  _BYTE v24[12]; // [esp+40h] [ebp-294h] BYREF
  char String[12]; // [esp+4Ch] [ebp-288h] BYREF
  char v26[12]; // [esp+58h] [ebp-27Ch] BYREF
  int v27[6]; // [esp+64h] [ebp-270h] BYREF
  int v28[6]; // [esp+7Ch] [ebp-258h] BYREF
  int v29[6]; // [esp+94h] [ebp-240h] BYREF
  int v30[6]; // [esp+ACh] [ebp-228h] BYREF
  char v31[36]; // [esp+C4h] [ebp-210h] BYREF
  char Source[64]; // [esp+E8h] [ebp-1ECh] BYREF
  char v33[64]; // [esp+128h] [ebp-1ACh] BYREF
  char v34[64]; // [esp+168h] [ebp-16Ch] BYREF
  char Src[100]; // [esp+1A8h] [ebp-12Ch] BYREF
  char v36[100]; // [esp+20Ch] [ebp-C8h] BYREF
  char v37[100]; // [esp+270h] [ebp-64h] BYREF

  if ( Str == nullptr )
  {
    sub_100149D8(4, off_104058E0[0], 323, (const char *)0xB);
    return nullptr;
  }
  v3 = sub_10014645(0x140u);
  v4 = v3;
  if ( v3 == nullptr )
  {
    sub_100149D8(4, off_104058E0[0], 358, (const char *)0x12);
    return nullptr;
  }
  memset(v3, 0, 0x140u);
  if ( a2 != 0 && a2 != 32 )
  {
    v5 = a2 & 0x20;
    if ( (a2 & 0x20) != 0 )
    {
      v6 = sub_1002334D("$$$", 19, Str, (char)v23);
      goto LABEL_13;
    }
    goto LABEL_11;
  }
  v5 = a2 & 0x20;
  if ( (a2 & 0x20) != 0 )
  {
LABEL_11:
    v6 = sub_1002334D("$$$", 18, Str, (char)v23);
    goto LABEL_13;
  }
  v6 = sub_1002334D("$$$", 17, Str, (char)v23);
LABEL_13:
  if ( v6 != 0 )
  {
    free(v4);
    return nullptr;
  }
  *v4 = unknown_libname_126(v23);
  v4[1] = unknown_libname_126(v21);
  v7 = sub_10014645(0x64u);
  if ( v7 != nullptr )
  {
    sub_100029F6(v7, Src, 100);
    v4[4] = v7;
    v8 = sub_10014645(0x64u);
    if ( v8 != nullptr )
    {
      sub_100029F6(v8, v36, 100);
      v9 = v4[3] == 0;
      v4[2] = v8;
      if ( !v9 )
      {
        free((void *)v4[3]);
        v4[3] = 0;
      }
      v10 = sub_10015452(Source, 36);
      v4[3] = v10;
      if ( v10 != nullptr )
      {
        if ( v4[5] != 0 )
        {
          free((void *)v4[5]);
          v4[5] = 0;
        }
        v11 = sub_10015452(v33, 36);
        v4[5] = v11;
        if ( v11 != nullptr )
        {
          if ( v4[6] != 0 )
          {
            free((void *)v4[6]);
            v4[6] = 0;
          }
          v12 = sub_10015452(v34, 36);
          v4[6] = v12;
          if ( v12 != nullptr )
          {
            if ( v4[21] != 0 )
            {
              free((void *)v4[21]);
              v4[21] = 0;
            }
            v13 = sub_10015452(v37, 36);
            v4[21] = v13;
            if ( v13 != nullptr )
            {
              v4[8] = j_unknown_libname_40((int)v30);
              v4[9] = v14;
              v4[10] = j_unknown_libname_40((int)v27);
              v4[11] = v15;
              v4[12] = j_unknown_libname_40((int)v28);
              v4[13] = v16;
              v4[14] = j_unknown_libname_40((int)v29);
              v4[15] = v17;
              v4[16] = strtoul(String, nullptr, 10);
              v4[17] = unknown_libname_126(v19);
              v4[18] = strtoul(v20, nullptr, 10);
              v4[19] = unknown_libname_126(v22);
              v18 = unknown_libname_126(v24);
              v4[26] = -1;
              v4[20] = v18;
              v4[25] = 0;
              v4[27] = 0;
              v4[28] = 0;
              v4[29] = 0;
              v4[30] = 0;
              if ( a2 == 0 || a2 == 32 )
                v4[31] = 0;
              else
                v4[31] = strtoul(v26, nullptr, 10);
              if ( v5 != 0 )
                sub_100029F6(v4 + 35, v31, 33);
              return v4;
            }
          }
        }
      }
    }
  }
  sub_10024411(v4);
  sub_100149D8(4, off_104058E0[0], 568, (const char *)0x12);
  return nullptr;
}
