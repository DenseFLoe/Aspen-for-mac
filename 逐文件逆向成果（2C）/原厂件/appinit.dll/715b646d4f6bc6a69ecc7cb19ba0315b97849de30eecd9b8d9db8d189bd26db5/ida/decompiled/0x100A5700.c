__int16 __stdcall sub_100A5700(int a1, unsigned __int16 a2, unsigned __int16 *a3)
{
  __int16 result; // ax
  unsigned __int16 *v4; // eax
  int v5; // ebp
  unsigned __int16 v6; // ax
  const char *v7; // eax
  char *v8; // esi
  const char *v9; // eax
  char *v10; // esi
  const char *v11; // eax
  char *v12; // esi
  __int16 v13; // ax
  void *v14; // esi
  __int16 v15; // di
  unsigned __int16 v16; // si
  unsigned __int16 v17; // ax
  bool v18; // cf
  _DWORD v19[3]; // [esp+Ch] [ebp-17E4h] BYREF
  _DWORD v20[3]; // [esp+18h] [ebp-17D8h] BYREF
  _DWORD v21[6]; // [esp+24h] [ebp-17CCh] BYREF
  char v22[64]; // [esp+3Ch] [ebp-17B4h] BYREF
  _DWORD v23[250]; // [esp+7Ch] [ebp-1774h] BYREF
  char v24[1000]; // [esp+464h] [ebp-138Ch] BYREF
  char v25[1000]; // [esp+84Ch] [ebp-FA4h] BYREF
  char Destination[1000]; // [esp+C34h] [ebp-BBCh] BYREF
  char v27[1000]; // [esp+101Ch] [ebp-7D4h] BYREF
  _BYTE v28[1000]; // [esp+1404h] [ebp-3ECh] BYREF

  if ( a1 == 0 )
    return 16;
  v4 = sub_1009F750(*(_DWORD *)(a1 + 84), (int)dword_1054E268);
  v5 = (int)v4;
  if ( v4 == nullptr )
    return 2;
  v6 = v4[34];
  if ( v6 == 0 || v6 == 0xFFFF )
  {
    sub_10097A60(v5, 1);
    sub_100B5F20(&dword_1054E268, v5);
    free((void *)v5);
    if ( dword_1040A060 != 1 )
      dword_1040A060 = 1;
    return 71;
  }
  else
  {
    if ( a2 >= *(_WORD *)(v5 + 456) )
      return sub_100978B0(5u, v5);
    if ( a3 == nullptr )
      goto LABEL_12;
    if ( *(_DWORD *)(v5 + 116) == 0 && a2 != 0 )
      return sub_100978B0(0x10u, v5);
    if ( *a3 == 0 )
    {
LABEL_12:
      if ( a2 != 0 )
        return sub_100978B0(0x10u, v5);
    }
    memset(v24, 0, sizeof(v24));
    memset(Destination, 0, sizeof(Destination));
    memset(v25, 0, sizeof(v25));
    memset(v20, 0, sizeof(v20));
    memset(v19, 0, sizeof(v19));
    memset(v21, 0, sizeof(v21));
    memset(v23, 0, 12);
    sub_100A56D0(v20, (int)"%d", *(_DWORD *)(v5 + 4 * *(__int16 *)(v5 + 112) + 72));
    sub_100A56D0(v19, (int)"%d", *(unsigned __int16 *)(v5 + 68));
    sub_100A56D0(v21, (int)"%d", a2);
    if ( a3 != nullptr )
      sub_100A56D0(v23, (int)"%d", *a3);
    else
      sub_100A56D0(v23, (int)"0");
    result = sub_100972E0(a1, v22, 0x40u);
    if ( result == 0 )
    {
      v7 = (const char *)sub_100B5F70("!!!", 4);
      v8 = (char *)v7;
      if ( v7 != nullptr )
      {
        strcpy_s(Destination, 0x3E8u, v7);
        free(v8);
        v9 = (const char *)sub_100B5F70("###", 3);
        v10 = (char *)v9;
        if ( v9 != nullptr )
        {
          strcpy_s(v25, 0x3E8u, v9);
          free(v10);
          v11 = (const char *)sub_100B6200(v25);
          v12 = (char *)v11;
          if ( v11 != nullptr )
          {
            strcpy_s(v25, 0x3E8u, v11);
            free(v12);
            v13 = sub_100A7F90(v25, v5, v24);
            if ( v13 != 0 )
              return sub_100981F0(v13, v5);
            v14 = (void *)sub_100B6790(v24);
            if ( v14 != nullptr )
            {
              v15 = sub_100B65A0("###", 3, v14, v27, v28, v24);
              free(v14);
              if ( v15 == 0 )
              {
                free(nullptr);
                v27[999] = 0;
                v28[999] = 0;
                if ( strcmp(v27, "error") == 0 )
                {
                  v16 = unknown_libname_126(v28);
                  if ( v16 == 71 || a2 == 0 )
                  {
                    sub_10097A60(v5, 1);
                    sub_100B5F20(&dword_1054E268, v5);
                    free((void *)v5);
                    v5 = 0;
                    if ( dword_1040A060 != 1 )
                      dword_1040A060 = 1;
                  }
                  return sub_100978B0(v16, v5);
                }
                if ( (unsigned __int16)sub_100B65A0("!!!", 1, v24, v23) == 0 )
                {
                  if ( a3 != nullptr )
                  {
                    if ( a2 == 0 )
                    {
LABEL_39:
                      sub_10097A60(v5, 1);
                      sub_100B5F20(&dword_1054E268, v5);
                      free((void *)v5);
                      if ( dword_1040A060 != 1 )
                        dword_1040A060 = 1;
                      return sub_100978B0(0, 0);
                    }
                    v17 = unknown_libname_126(v23);
                    *a3 = v17;
                    *(_DWORD *)(v5 + 116) -= v17;
                  }
                  if ( a2 != 0 )
                  {
                    unknown_libname_169(v5 + 136);
                    v18 = __CFADD__(*(_DWORD *)(v5 + 136), 120);
                    *(_DWORD *)(v5 + 136) += 120;
                    *(_DWORD *)(v5 + 140) += v18;
                    return sub_100978B0(0, v5);
                  }
                  goto LABEL_39;
                }
              }
            }
            return sub_100978B0(0x42u, v5);
          }
        }
      }
      return sub_100978B0(0x4Au, v5);
    }
  }
  return result;
}
