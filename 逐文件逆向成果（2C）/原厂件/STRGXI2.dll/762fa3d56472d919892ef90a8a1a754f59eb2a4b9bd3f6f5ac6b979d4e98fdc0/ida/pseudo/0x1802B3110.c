// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802B3110(__int64 a1, __int64 a2, const CHAR *a3, __int64 a4)
{
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  void *v7; // rsp
  void *v8; // rax
  __int64 v9; // rax
  HKEY v10; // rax
  HRESULT v11; // [rsp+30h] [rbp+0h] BYREF
  unsigned int v12; // [rsp+34h] [rbp+4h]
  int v13; // [rsp+38h] [rbp+8h] BYREF
  _BYTE *v14; // [rsp+40h] [rbp+10h]
  int i; // [rsp+48h] [rbp+18h]
  LPCSTR lpsz; // [rsp+50h] [rbp+20h]
  _WORD v17[2]; // [rsp+58h] [rbp+28h] BYREF
  int v18; // [rsp+5Ch] [rbp+2Ch]
  int v19; // [rsp+60h] [rbp+30h]
  int v20; // [rsp+64h] [rbp+34h]
  DWORD cbData; // [rsp+68h] [rbp+38h]
  _QWORD *v22; // [rsp+70h] [rbp+40h] BYREF
  int v23; // [rsp+78h] [rbp+48h]
  unsigned int v24; // [rsp+7Ch] [rbp+4Ch]
  unsigned int v25; // [rsp+80h] [rbp+50h]
  unsigned int v26; // [rsp+84h] [rbp+54h]
  ULONG pulOut; // [rsp+88h] [rbp+58h] BYREF
  unsigned int v28; // [rsp+8Ch] [rbp+5Ch]
  int v29; // [rsp+90h] [rbp+60h]
  char *v30; // [rsp+98h] [rbp+68h]
  __int64 v31; // [rsp+A0h] [rbp+70h]
  const OLECHAR *v32; // [rsp+A8h] [rbp+78h]
  HRESULT *v33; // [rsp+B0h] [rbp+80h]
  LPCOLESTR strIn; // [rsp+B8h] [rbp+88h]
  LPCSTR v35; // [rsp+C0h] [rbp+90h]
  _BYTE *v36; // [rsp+C8h] [rbp+98h]
  size_t Size; // [rsp+D0h] [rbp+A0h]
  __int64 v38; // [rsp+D8h] [rbp+A8h]
  BYTE *lpData; // [rsp+E0h] [rbp+B0h]
  __int64 v40; // [rsp+E8h] [rbp+B8h]
  _QWORD v41[34]; // [rsp+F0h] [rbp+C0h] BYREF
  _QWORD v42[34]; // [rsp+200h] [rbp+1D0h] BYREF
  char Str[4096]; // [rsp+310h] [rbp+2E0h] BYREF

  v40 = -2;
  v17[0] = 0;
  v12 = 0;
  v23 = 0;
  v11 = sub_1802B68B0(a1, Str);
  if ( v11 < 0 )
    return (unsigned int)v11;
  if ( (unsigned int)sub_1802BA3E0(Str, v17) == 0 )
    return sub_1802B5F10(a1, 527);
  sub_1802B9470(a1);
  v11 = sub_1802B68B0(a1, Str);
  if ( v11 < 0 )
    return (unsigned int)v11;
  v19 = v17[0];
  if ( v17[0] == 8 )
  {
    v12 = sub_1802B9300(a2, a3, Str, 1);
  }
  else
  {
    switch ( v19 )
    {
      case 17:
        v20 = strlen(Str);
        if ( (v20 & 1) != 0 )
          return 2147500037LL;
        cbData = v20 / 2;
        unknown_libname_639(v41);
        try
        {
          sub_1802B37F0(v41, (int)cbData);
        }
        catch ( ... )
        {
        }
        if ( unknown_libname_645((__int64)v41) == 0 )
        {
          v25 = 0x80004005;
          sub_1802B2590(v41);
          return v25;
        }
        Size = (int)cbData;
        v8 = (void *)unknown_libname_645((__int64)v41);
        memset(v8, 0, Size);
        for ( i = 0; i < v20; ++i )
        {
          v38 = i / 2;
          v9 = unknown_libname_645((__int64)v41);
          v36 = (_BYTE *)(v38 + v9);
          v29 = 4 * (1 - (i & 1));
          *v36 |= (unsigned __int8)sub_1802B5490((unsigned __int8)Str[i]) << v29;
        }
        lpData = (BYTE *)unknown_libname_645((__int64)v41);
        v10 = (HKEY)unknown_libname_646(a2);
        v12 = RegSetValueExA(v10, a3, 0, 3u, lpData, cbData);
        sub_1802B2590(v41);
        break;
      case 19:
        v24 = sub_180279440();
        unknown_libname_392(&v22);
        v30 = Str;
        if ( Str != nullptr )
        {
          v13 = strlen(v30) + 1;
          if ( sub_1802B1A50(&v13, v13, 2) >= 0 )
          {
            if ( v13 <= 1024 && (unsigned __int8)sub_1802BA520(v13) != 0 )
            {
              v6 = v13 + 15LL;
              if ( v6 <= v13 )
                v6 = 0xFFFFFFFFFFFFFF0LL;
              v7 = alloca(v6 & 0xFFFFFFFFFFFFFFF0uLL);
              v33 = &v11;
            }
            else
            {
              v33 = (HRESULT *)sub_1802B3720(&v22, v13);
            }
            v31 = sub_1802B3BA0(v33, v30, (unsigned int)(v13 / 2uLL), v24);
          }
          else
          {
            v31 = 0;
          }
          v32 = (const OLECHAR *)v31;
        }
        else
        {
          v32 = nullptr;
        }
        strIn = v32;
        if ( v32 == nullptr )
        {
          v26 = 0x8007000E;
          sub_1802746E0(&v22);
          return v26;
        }
        v11 = VarUI4FromStr(strIn, 0, 0, &pulOut);
        if ( v11 < 0 )
        {
          v28 = v11;
          sub_1802746E0(&v22);
          return v28;
        }
        v12 = sub_1802B91D0(a2, a3, pulOut);
        sub_1802746E0(&v22);
        break;
      case 16392:
        v18 = strlen(Str) + 2;
        unknown_libname_637(v42);
        try
        {
          sub_1802B3790(v42, v18);
        }
        catch ( ... )
        {
        }
        if ( unknown_libname_643((__int64)v42) != 0 )
        {
          v14 = (_BYTE *)unknown_libname_643((__int64)v42);
          lpsz = Str;
          v18 = 0;
          while ( *lpsz != 0 )
          {
            v35 = CharNextA(lpsz);
            if ( *lpsz == 92 && *v35 == 48 )
            {
              *v14++ = 0;
              lpsz = CharNextA(v35);
            }
            else
            {
              *v14 = *lpsz;
              if ( IsDBCSLeadByte(*lpsz) )
              {
                ++v14;
                if ( *++lpsz == 0 )
                  break;
                *v14 = *lpsz;
              }
              ++v14;
              ++lpsz;
            }
            ++v18;
          }
          *v14++ = 0;
          *v14 = 0;
          v5 = unknown_libname_643((__int64)v42);
          v12 = sub_1802B9220(a2, a3, v5);
        }
        else
        {
          v12 = 14;
        }
        sub_1802B2530(v42);
        break;
      default:
        break;
    }
  }
  if ( v12 != 0 )
  {
    v23 = 516;
    return sub_1802B41F0(v12);
  }
  else
  {
    v11 = sub_1802B68B0(a1, a4);
    if ( v11 >= 0 )
      return 0;
    else
      return (unsigned int)v11;
  }
}
