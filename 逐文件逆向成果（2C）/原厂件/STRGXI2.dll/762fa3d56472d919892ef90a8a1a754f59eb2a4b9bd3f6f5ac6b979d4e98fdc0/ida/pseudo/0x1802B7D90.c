// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802B7D90(LPCSTR *a1, CHAR *a2, HKEY a3, int a4, int a5)
{
  __int64 v6; // rdx
  __int64 v7; // rdx
  HKEY v8; // rax
  HKEY v9; // rax
  int v10; // [rsp+40h] [rbp-11D8h]
  unsigned int v11; // [rsp+44h] [rbp-11D4h]
  unsigned int v12; // [rsp+44h] [rbp-11D4h]
  unsigned int v13; // [rsp+44h] [rbp-11D4h]
  unsigned int v14; // [rsp+44h] [rbp-11D4h]
  LSTATUS v15; // [rsp+44h] [rbp-11D4h]
  int v16; // [rsp+48h] [rbp-11D0h]
  int v17[6]; // [rsp+50h] [rbp-11C8h] BYREF
  BOOL v18; // [rsp+68h] [rbp-11B0h]
  BOOL v19; // [rsp+6Ch] [rbp-11ACh]
  int v20; // [rsp+70h] [rbp-11A8h]
  unsigned int v21; // [rsp+74h] [rbp-11A4h]
  BOOL v22; // [rsp+78h] [rbp-11A0h]
  unsigned int v23; // [rsp+7Ch] [rbp-119Ch]
  unsigned int v24; // [rsp+80h] [rbp-1198h]
  unsigned int v25; // [rsp+84h] [rbp-1194h]
  unsigned int v26; // [rsp+88h] [rbp-1190h]
  unsigned int v27; // [rsp+8Ch] [rbp-118Ch]
  unsigned int v28; // [rsp+90h] [rbp-1188h]
  unsigned int v29; // [rsp+94h] [rbp-1184h]
  __int64 v30[3]; // [rsp+98h] [rbp-1180h] BYREF
  HKEY v31[3]; // [rsp+B0h] [rbp-1168h] BYREF
  __int64 v32[3]; // [rsp+C8h] [rbp-1150h] BYREF
  HKEY v33[4]; // [rsp+E0h] [rbp-1138h] BYREF
  CHAR v34[272]; // [rsp+100h] [rbp-1118h] BYREF
  CHAR v35[4104]; // [rsp+210h] [rbp-1008h] BYREF

  v33[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  sub_1802B2110((__int64)v17, 0);
  v20 = a5;
  v10 = sub_1802B68B0(a1, a2);
  if ( v10 < 0 )
  {
    v26 = v10;
    sub_1802B26A0((__int64)v17);
    return v26;
  }
  while ( *a2 != 125 )
  {
    v16 = 1;
    v19 = lstrcmpiA(a2, "Delete") == 0;
    v18 = v19;
    if ( lstrcmpiA(a2, "ForceRemove") == 0 || v18 )
    {
      v10 = sub_1802B68B0(a1, a2);
      if ( v10 < 0 )
        break;
      if ( a4 != 0 )
      {
        sub_1802B2110((__int64)v30, 0);
        LOBYTE(v6) = 92;
        if ( sub_1802B94B0(a2, v6) != 0 )
        {
          v27 = sub_1802B5F10();
          sub_1802B26A0((__int64)v30);
          sub_1802B26A0((__int64)v17);
          return v27;
        }
        if ( (unsigned int)sub_1802B5430((__int64)a1, a2) != 0 )
        {
          sub_1802B53F0((__int64)v30, (__int64)a3);
          sub_1802B7290((__int64)v30, a2);
          sub_1802B5C00(v30);
        }
        if ( v18 )
        {
          v10 = sub_1802B68B0(a1, a2);
          if ( v10 < 0 || (v10 = sub_1802B93C0(a1, a2)) < 0 )
          {
            sub_1802B26A0((__int64)v30);
            break;
          }
          sub_1802B26A0((__int64)v30);
          goto LABEL_79;
        }
        sub_1802B26A0((__int64)v30);
      }
    }
    if ( lstrcmpiA(a2, "NoRemove") == 0 )
    {
      v16 = 0;
      v10 = sub_1802B68B0(a1, a2);
      if ( v10 < 0 )
        break;
    }
    if ( lstrcmpiA(a2, "Val") != 0 )
    {
      LOBYTE(v7) = 92;
      if ( sub_1802B94B0(a2, v7) != 0 )
      {
        v24 = sub_1802B5F10();
        sub_1802B26A0((__int64)v17);
        return v24;
      }
      if ( a4 != 0 )
      {
        if ( (unsigned int)sub_1802B6B60((__int64)v17, a3, a2, 31) != 0
          && (unsigned int)sub_1802B6B60((__int64)v17, a3, a2, 25) != 0 )
        {
          v12 = sub_1802B5660((__int64)v17, a3, a2, nullptr, 0, 0x2001Fu, nullptr, nullptr);
          if ( v12 != 0 )
          {
            v29 = sub_1802B41F0(v12);
            sub_1802B26A0((__int64)v17);
            return v29;
          }
        }
        v10 = sub_1802B68B0(a1, a2);
        if ( v10 < 0 )
          break;
        if ( *a2 == 61 )
        {
          v10 = sub_1802B3110((__int64)a1, (__int64)v17, nullptr, (__int64)a2);
          if ( v10 < 0 )
            break;
        }
        goto LABEL_79;
      }
      if ( a5 != 0 )
        v13 = 2;
      else
        v13 = sub_1802B6B60((__int64)v17, a3, a2, 25);
      if ( v13 != 0 )
        a5 = 1;
      _CxxFrameHandler_0(v34, 260, a2, -1);
      v10 = sub_1802B68B0(a1, a2);
      if ( v10 < 0 )
        break;
      v10 = sub_1802B93C0(a1, a2);
      if ( v10 < 0 )
        break;
      if ( *a2 == 123 && strlen(a2) == 1 )
      {
        v10 = sub_1802B7D90((_DWORD)a1, (_DWORD)a2, v17[0], 0, a5);
        if ( v10 < 0 && a5 == 0 )
          break;
        v10 = sub_1802B68B0(a1, a2);
        if ( v10 < 0 )
          break;
      }
      a5 = v20;
      if ( v13 != 2 )
      {
        if ( v13 != 0 )
        {
          if ( v20 == 0 )
          {
            v10 = sub_1802B41F0(v13);
            break;
          }
        }
        else if ( v20 != 0 && (v8 = (HKEY)unknown_libname_646((__int64)v17), sub_1802B62E0((__int64)a1, v8)) )
        {
          if ( (unsigned int)sub_1802B5430((__int64)a1, v34) != 0 && v16 != 0 )
            sub_1802B7290((__int64)v17, v34);
        }
        else
        {
          v9 = (HKEY)unknown_libname_646((__int64)v17);
          v22 = sub_1802B62E0((__int64)a1, v9);
          v14 = sub_1802B5610((__int64)v17);
          if ( v14 != 0 )
          {
            v28 = sub_1802B41F0(v14);
            sub_1802B26A0((__int64)v17);
            return v28;
          }
          if ( v16 != 0 && !v22 )
          {
            sub_1802B2110((__int64)v31, 0);
            sub_1802B53F0((__int64)v31, (__int64)a3);
            v15 = sub_1802B5A50(v31, v34);
            sub_1802B5C00((__int64 *)v31);
            if ( v15 != 0 )
            {
              v10 = sub_1802B41F0(v15);
              sub_1802B26A0((__int64)v31);
              break;
            }
            sub_1802B26A0((__int64)v31);
          }
LABEL_79:
          if ( a4 != 0 && *a2 == 123 && strlen(a2) == 1 )
          {
            v10 = sub_1802B7D90((_DWORD)a1, (_DWORD)a2, v17[0], a4, 0);
            if ( v10 < 0 )
              break;
            v10 = sub_1802B68B0(a1, a2);
            if ( v10 < 0 )
              break;
          }
        }
      }
    }
    else
    {
      v10 = sub_1802B68B0(a1, v35);
      if ( v10 < 0 )
        break;
      v10 = sub_1802B68B0(a1, a2);
      if ( v10 < 0 )
        break;
      if ( *a2 != 61 )
      {
        v23 = sub_1802B5F10();
        sub_1802B26A0((__int64)v17);
        return v23;
      }
      if ( a4 != 0 )
      {
        sub_1802B2110((__int64)v32, 0);
        sub_1802B53F0((__int64)v32, (__int64)a3);
        v10 = sub_1802B3110((__int64)a1, (__int64)v32, v35, (__int64)a2);
        sub_1802B5C00(v32);
        if ( v10 < 0 )
        {
          v25 = v10;
          sub_1802B26A0((__int64)v32);
          sub_1802B26A0((__int64)v17);
          return v25;
        }
        sub_1802B26A0((__int64)v32);
        goto LABEL_79;
      }
      if ( a5 == 0 && v16 != 0 )
      {
        sub_1802B2110((__int64)v33, 0);
        v11 = sub_1802B6B60((__int64)v33, a3, nullptr, 6);
        if ( v11 != 0 || (v11 = sub_1802B5B20(v33, v35)) != 0 && v11 != 2 )
        {
          v10 = sub_1802B41F0(v11);
          sub_1802B26A0((__int64)v33);
          break;
        }
        sub_1802B26A0((__int64)v33);
      }
      v10 = sub_1802B93C0(a1, a2);
      if ( v10 < 0 )
        break;
    }
  }
  v21 = v10;
  sub_1802B26A0((__int64)v17);
  return v21;
}
