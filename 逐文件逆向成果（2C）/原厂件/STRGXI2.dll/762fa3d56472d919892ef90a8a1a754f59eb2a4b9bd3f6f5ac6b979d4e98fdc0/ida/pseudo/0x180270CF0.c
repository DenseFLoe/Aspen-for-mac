__int64 __fastcall sub_180270CF0(__int64 *a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 result; // rax
  char v7; // [rsp+30h] [rbp-118h]
  char v8; // [rsp+31h] [rbp-117h] BYREF
  char v9; // [rsp+32h] [rbp-116h] BYREF
  bool v10; // [rsp+33h] [rbp-115h]
  char v12; // [rsp+35h] [rbp-113h]
  char v13; // [rsp+36h] [rbp-112h] BYREF
  bool v14; // [rsp+38h] [rbp-110h]
  _BYTE v15[7]; // [rsp+39h] [rbp-10Fh] BYREF
  __int64 v16; // [rsp+40h] [rbp-108h]
  char v17; // [rsp+48h] [rbp-100h] BYREF
  _BYTE v18[7]; // [rsp+49h] [rbp-FFh] BYREF
  __int64 v19; // [rsp+50h] [rbp-F8h]
  BOOL v20; // [rsp+58h] [rbp-F0h]
  _BYTE v21[8]; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v22; // [rsp+68h] [rbp-E0h]
  _DWORD *v23; // [rsp+70h] [rbp-D8h]
  __int64 v24; // [rsp+78h] [rbp-D0h]
  __int64 v25; // [rsp+80h] [rbp-C8h]
  _DWORD *v26; // [rsp+88h] [rbp-C0h]
  __int64 v27; // [rsp+90h] [rbp-B8h]
  __int64 v28; // [rsp+98h] [rbp-B0h]
  _DWORD *v29; // [rsp+A0h] [rbp-A8h]
  _DWORD *v30; // [rsp+A8h] [rbp-A0h]
  _DWORD *v31; // [rsp+B0h] [rbp-98h]
  __int64 *v32; // [rsp+B8h] [rbp-90h]
  __int64 v33; // [rsp+C0h] [rbp-88h]
  __int64 v34; // [rsp+D0h] [rbp-78h]
  _BYTE *v35; // [rsp+D8h] [rbp-70h]
  __int64 v36; // [rsp+E0h] [rbp-68h]
  _DWORD *v37; // [rsp+E8h] [rbp-60h]
  __int64 *v38; // [rsp+F8h] [rbp-50h]
  __int64 *v39; // [rsp+100h] [rbp-48h]
  __int64 v40; // [rsp+108h] [rbp-40h]
  __int64 v41; // [rsp+110h] [rbp-38h]
  _BYTE v42[8]; // [rsp+118h] [rbp-30h] BYREF
  _BYTE v43[8]; // [rsp+120h] [rbp-28h] BYREF
  _BYTE v44[24]; // [rsp+130h] [rbp-18h] BYREF

  v41 = -2;
  try
  {
    v38 = (__int64 *)unknown_libname_451(a1);
    v16 = *v38;
    v19 = *a1;
    v7 = 1;
    while ( 1 )
    {
      v35 = (_BYTE *)sub_18027AA40(v16);
      if ( *v35 != 0 )
        break;
      v19 = v16;
      if ( a3 != 0 )
      {
        v26 = (_DWORD *)sub_18027AB60(a1, a4);
        v23 = (_DWORD *)sub_18027AAB0(a1, v16);
        v28 = unknown_libname_417(a1, v15);
        v14 = sub_180235400(v28, v23, v26);
        v20 = !v14;
        v7 = !v14;
      }
      else
      {
        v37 = (_DWORD *)sub_18027AAB0(a1, v16);
        v30 = (_DWORD *)sub_18027AB60(a1, a4);
        v40 = unknown_libname_417(a1, &v17);
        v10 = sub_180235400(v40, v30, v37);
        v7 = v10;
      }
      if ( v7 != 0 )
      {
        v32 = (__int64 *)unknown_libname_421(v16);
        v22 = *v32;
      }
      else
      {
        v39 = (__int64 *)unknown_libname_441(v16);
        v22 = *v39;
      }
      v16 = v22;
    }
    sub_180273D30(v21, v19, a1);
    if ( v7 != 0 )
    {
      v5 = sub_18027C350(a1, v42);
      v12 = sub_180275410(v21, v5);
      if ( v12 != 0 )
      {
        v9 = 1;
        v24 = unknown_libname_375(a4);
        v25 = sub_18026B550(a1, (__int64)v43, 1, v19, v24, a5);
        sub_18026A4C0(a2, v25, (__int64)&v9);
        return a2;
      }
      sub_180276140(v21);
    }
    v29 = (_DWORD *)sub_18027AB60(a1, a4);
    v27 = unknown_libname_431(v21);
    v31 = (_DWORD *)sub_18027AAB0(a1, v27);
    v33 = unknown_libname_417(a1, v18);
    if ( sub_180235400(v33, v31, v29) )
    {
      v13 = 1;
      v34 = unknown_libname_375(a4);
      v36 = sub_18026B550(a1, (__int64)v44, v7, v19, v34, a5);
      sub_18026A4C0(a2, v36, (__int64)&v13);
    }
    else
    {
      sub_180279D10(a1, a5);
      v8 = 0;
      sub_18026A110(a2, (__int64)v21, (__int64)&v8);
    }
    result = a2;
  }
  catch ( ... )
  {
    sub_180279D10(a1, a5);
    throw;
  }
  return result;
}
