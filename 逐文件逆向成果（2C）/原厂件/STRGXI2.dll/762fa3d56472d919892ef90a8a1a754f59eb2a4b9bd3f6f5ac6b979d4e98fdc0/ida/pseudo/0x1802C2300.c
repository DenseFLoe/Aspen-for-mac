__int64 __fastcall sub_1802C2300(__int64 *a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v5; // rax
  __int64 result; // rax
  char v7; // [rsp+30h] [rbp-118h]
  char v8; // [rsp+31h] [rbp-117h] BYREF
  char v9; // [rsp+32h] [rbp-116h] BYREF
  bool v10; // [rsp+33h] [rbp-115h]
  char v13; // [rsp+36h] [rbp-112h] BYREF
  bool v14; // [rsp+38h] [rbp-110h]
  _BYTE v15[7]; // [rsp+39h] [rbp-10Fh] BYREF
  void **v16; // [rsp+40h] [rbp-108h]
  char v17; // [rsp+48h] [rbp-100h] BYREF
  _BYTE v18[7]; // [rsp+49h] [rbp-FFh] BYREF
  void **v19; // [rsp+50h] [rbp-F8h]
  BOOL v20; // [rsp+58h] [rbp-F0h]
  __int64 v21; // [rsp+60h] [rbp-E8h] BYREF
  void **v22; // [rsp+68h] [rbp-E0h]
  __int64 v23; // [rsp+70h] [rbp-D8h]
  __int64 v24; // [rsp+78h] [rbp-D0h]
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v25; // [rsp+80h] [rbp-C8h]
  __int64 *v26; // [rsp+88h] [rbp-C0h]
  __int64 v27; // [rsp+90h] [rbp-B8h]
  __int64 v28; // [rsp+98h] [rbp-B0h]
  __int64 *v29; // [rsp+A0h] [rbp-A8h]
  __int64 v30; // [rsp+A8h] [rbp-A0h]
  __int64 v31; // [rsp+B0h] [rbp-98h]
  void ***v32; // [rsp+B8h] [rbp-90h]
  __int64 v33; // [rsp+C0h] [rbp-88h]
  __int64 v34; // [rsp+D0h] [rbp-78h]
  _BYTE *v35; // [rsp+D8h] [rbp-70h]
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v36; // [rsp+E0h] [rbp-68h]
  __int64 *v37; // [rsp+E8h] [rbp-60h]
  void ***v38; // [rsp+F8h] [rbp-50h]
  void ***v39; // [rsp+100h] [rbp-48h]
  __int64 v40; // [rsp+108h] [rbp-40h]
  __int64 v41; // [rsp+110h] [rbp-38h]
  _BYTE v42[8]; // [rsp+118h] [rbp-30h] BYREF
  _BYTE v43[8]; // [rsp+120h] [rbp-28h] BYREF
  _BYTE v44[24]; // [rsp+130h] [rbp-18h] BYREF

  v41 = -2;
  try
  {
    v38 = (void ***)unknown_libname_593(a1);
    v16 = *v38;
    v19 = (void **)*a1;
    v7 = 1;
    while ( 1 )
    {
      v35 = (_BYTE *)sub_180298960((__int64)v16);
      if ( *v35 != 0 )
        break;
      v19 = v16;
      if ( a3 != 0 )
      {
        v26 = (__int64 *)sub_1802C6080(a1, a4);
        v23 = sub_1802C5FF0(a1, v16);
        v28 = unknown_libname_584((__int64)a1, (__int64)v15);
        v14 = sub_180276670(v28, v23, v26);
        v20 = !v14;
        v7 = !v14;
      }
      else
      {
        v37 = (__int64 *)sub_1802C5FF0(a1, v16);
        v30 = sub_1802C6080(a1, a4);
        v40 = unknown_libname_584((__int64)a1, (__int64)&v17);
        v10 = sub_180276670(v40, v30, v37);
        v7 = v10;
      }
      if ( v7 != 0 )
      {
        v32 = (void ***)unknown_libname_587((__int64)v16);
        v22 = *v32;
      }
      else
      {
        v39 = (void ***)unknown_libname_591((__int64)v16);
        v22 = *v39;
      }
      v16 = v22;
    }
    sub_180297BB0(
      (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v21,
      v19,
      (const struct std::_Container_base0 *)a1);
    if ( v7 != 0 )
    {
      v5 = sub_180298EF0(
             a1,
             (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v42);
      if ( sub_180297E40(&v21, v5) )
      {
        v9 = 1;
        v24 = unknown_libname_575(a4);
        v25 = sub_1802BE4F0(
                a1,
                (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v43,
                1,
                (__int64)v19,
                v24,
                a5);
        sub_1802BDAF0(a2, (__int64)v25, (__int64)&v9);
        return a2;
      }
      sub_1802C5020(&v21);
    }
    v29 = (__int64 *)sub_1802C6080(a1, a4);
    v27 = unknown_libname_589((__int64)&v21);
    v31 = sub_1802C5FF0(a1, v27);
    v33 = unknown_libname_584((__int64)a1, (__int64)v18);
    if ( sub_180276670(v33, v31, v29) )
    {
      v13 = 1;
      v34 = unknown_libname_575(a4);
      v36 = sub_1802BE4F0(
              a1,
              (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v44,
              v7,
              (__int64)v19,
              v34,
              a5);
      sub_1802BDAF0(a2, (__int64)v36, (__int64)&v13);
    }
    else
    {
      sub_1802C58E0(a1, a5);
      v8 = 0;
      sub_1802BD8B0(a2, (__int64)&v21, (__int64)&v8);
    }
    result = a2;
  }
  catch ( ... )
  {
    sub_1802C58E0(a1, a5);
    throw;
  }
  return result;
}
