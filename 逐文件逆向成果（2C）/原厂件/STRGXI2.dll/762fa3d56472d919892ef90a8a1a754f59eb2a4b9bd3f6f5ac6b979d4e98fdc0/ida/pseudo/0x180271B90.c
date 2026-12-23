__int64 __fastcall sub_180271B90(__int64 *a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  char v6; // [rsp+30h] [rbp-118h]
  char v7; // [rsp+37h] [rbp-111h] BYREF
  char v8; // [rsp+38h] [rbp-110h]
  _BYTE v9[7]; // [rsp+39h] [rbp-10Fh] BYREF
  __int64 v10; // [rsp+40h] [rbp-108h]
  char v11; // [rsp+48h] [rbp-100h] BYREF
  __int64 v12; // [rsp+50h] [rbp-F8h]
  BOOL v13; // [rsp+58h] [rbp-F0h]
  __int64 v14; // [rsp+68h] [rbp-E0h]
  __int64 v15; // [rsp+70h] [rbp-D8h]
  __int64 v16; // [rsp+88h] [rbp-C0h]
  __int64 v17; // [rsp+98h] [rbp-B0h]
  __int64 v18; // [rsp+A8h] [rbp-A0h]
  __int64 *v19; // [rsp+B8h] [rbp-90h]
  __int64 v20; // [rsp+C8h] [rbp-80h]
  _BYTE *v21; // [rsp+D8h] [rbp-70h]
  __int64 v22; // [rsp+E8h] [rbp-60h]
  __int64 v23; // [rsp+F0h] [rbp-58h]
  __int64 *v24; // [rsp+F8h] [rbp-50h]
  __int64 *v25; // [rsp+100h] [rbp-48h]
  __int64 v26; // [rsp+108h] [rbp-40h]
  __int64 v27; // [rsp+110h] [rbp-38h]
  _BYTE v28[8]; // [rsp+128h] [rbp-20h] BYREF

  v27 = -2;
  try
  {
    v24 = (__int64 *)unknown_libname_453(a1);
    v10 = *v24;
    v12 = *a1;
    v6 = 1;
    while ( 1 )
    {
      v21 = (_BYTE *)sub_18027AA60(v10);
      if ( *v21 != 0 )
        break;
      v12 = v10;
      if ( a3 != 0 )
      {
        v16 = sub_18027ABA0(a1, a4);
        v15 = sub_18027AB10(a1, v10);
        v17 = unknown_libname_419(a1, v9);
        v8 = sub_180276670(v17, v15, v16);
        v13 = v8 == 0;
        v6 = v8 == 0;
      }
      else
      {
        v22 = sub_18027AB10(a1, v10);
        v18 = sub_18027ABA0(a1, a4);
        v26 = unknown_libname_419(a1, &v11);
        v6 = sub_180276670(v26, v18, v22);
      }
      if ( v6 != 0 )
      {
        v19 = (__int64 *)unknown_libname_423(v10);
        v14 = *v19;
      }
      else
      {
        v25 = (__int64 *)unknown_libname_443(v10);
        v14 = *v25;
      }
      v10 = v14;
    }
    v7 = 1;
    v20 = unknown_libname_378(a4);
    v23 = sub_18026C1E0(a1, (__int64)v28, v6, v12, v20, a5);
    sub_18026A5B0(a2, v23, (__int64)&v7);
    result = a2;
  }
  catch ( ... )
  {
    sub_180279E60(a1, a5);
    throw;
  }
  return result;
}
