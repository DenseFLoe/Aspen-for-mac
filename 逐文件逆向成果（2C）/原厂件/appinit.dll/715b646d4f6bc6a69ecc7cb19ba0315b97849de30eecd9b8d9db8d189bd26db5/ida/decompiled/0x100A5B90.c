__int16 __stdcall sub_100A5B90(int a1, unsigned int a2)
{
  __int16 result; // ax
  unsigned __int16 *v3; // eax
  int v4; // ebp
  int v5; // esi
  unsigned __int16 v6; // ax
  const char *v7; // eax
  char *v8; // esi
  const char *v9; // eax
  char *v10; // esi
  const char *v11; // eax
  char *v12; // esi
  __int16 v13; // ax
  void *v14; // esi
  unsigned __int16 v15; // ax
  int v16; // edx
  bool v17; // cf
  _DWORD v18[3]; // [esp+4h] [ebp-13FCh] BYREF
  _DWORD v19[3]; // [esp+10h] [ebp-13F0h] BYREF
  _DWORD v20[6]; // [esp+1Ch] [ebp-13E4h] BYREF
  char v21[64]; // [esp+34h] [ebp-13CCh] BYREF
  char v22[1000]; // [esp+74h] [ebp-138Ch] BYREF
  char v23[1000]; // [esp+45Ch] [ebp-FA4h] BYREF
  char Destination[1000]; // [esp+844h] [ebp-BBCh] BYREF
  char v25[1000]; // [esp+C2Ch] [ebp-7D4h] BYREF
  _BYTE v26[1000]; // [esp+1014h] [ebp-3ECh] BYREF

  if ( a1 == 0 )
    return 16;
  v3 = sub_1009F750(*(_DWORD *)(a1 + 84), (int)dword_1054E268);
  v4 = (int)v3;
  if ( v3 == nullptr )
    return 2;
  v5 = a2;
  if ( a2 != -1 && (a2 > 0x278D00 || a2 < 0x3C) )
    return 16;
  v6 = v3[34];
  if ( v6 == 0 || v6 == 0xFFFF )
    return sub_100978B0(0x47u, v4);
  *(_DWORD *)(v4 + 120) = a2;
  if ( a2 == -1 )
    v5 = 1;
  if ( *(_DWORD *)(v4 + 484) == 1 )
    v5 |= 0x1000000u;
  memset(v23, 0, sizeof(v23));
  memset(Destination, 0, sizeof(Destination));
  memset(v22, 0, sizeof(v22));
  memset(v19, 0, sizeof(v19));
  memset(v18, 0, sizeof(v18));
  memset(v20, 0, sizeof(v20));
  sub_100A56D0(v19, (int)"%d", *(_DWORD *)(v4 + 4 * *(__int16 *)(v4 + 112) + 72));
  sub_100A56D0(v18, (int)"%d", *(unsigned __int16 *)(v4 + 68));
  sub_100A56D0(v20, (int)"%ld", v5);
  result = sub_100972E0(a1, v21, 0x40u);
  if ( result == 0 )
  {
    v7 = (const char *)sub_100B5F70("!!!", 3);
    v8 = (char *)v7;
    if ( v7 == nullptr )
      return sub_100978B0(0x4Au, v4);
    strcpy_s(Destination, 0x3E8u, v7);
    free(v8);
    v9 = (const char *)sub_100B5F70("###", 3);
    v10 = (char *)v9;
    if ( v9 == nullptr )
      return sub_100978B0(0x4Au, v4);
    strcpy_s(v22, 0x3E8u, v9);
    free(v10);
    v11 = (const char *)sub_100B6200(v22);
    v12 = (char *)v11;
    if ( v11 != nullptr )
    {
      strcpy_s(v22, 0x3E8u, v11);
      free(v12);
      v13 = sub_100A7F90(v22, v4, v23);
      if ( v13 != 0 )
      {
        return sub_100981F0(v13, v4);
      }
      else
      {
        v14 = (void *)sub_100B6790(v23);
        if ( v14 == nullptr || (unsigned __int16)sub_100B65A0("###", 3, v14, v25, v26, v23) != 0 )
        {
          return sub_100978B0(0x42u, v4);
        }
        else
        {
          free(v14);
          v25[999] = 0;
          v26[999] = 0;
          if ( strcmp(v25, "error") == 0 )
          {
            v15 = unknown_libname_126(v26);
            return sub_100978B0(v15, v4);
          }
          else
          {
            unknown_libname_169(v4 + 136);
            v16 = *(_DWORD *)(v4 + 120);
            v17 = __CFADD__(v16, *(_DWORD *)(v4 + 136));
            *(_DWORD *)(v4 + 136) += v16;
            *(_DWORD *)(v4 + 140) += v17;
            return sub_100978B0(0, v4);
          }
        }
      }
    }
    else
    {
      return sub_100978B0(0x4Au, v4);
    }
  }
  return result;
}
