// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_180303F70(__int64 a1, __int64 *a2)
{
  _BYTE v3[4]; // [rsp+20h] [rbp-128h] BYREF
  BOOL v4; // [rsp+24h] [rbp-124h]
  __int64 v5; // [rsp+28h] [rbp-120h]
  BOOL v6; // [rsp+30h] [rbp-118h]
  __int64 v7; // [rsp+38h] [rbp-110h] BYREF
  BOOL v8; // [rsp+40h] [rbp-108h]
  __int64 v9; // [rsp+48h] [rbp-100h] BYREF
  BOOL v10; // [rsp+50h] [rbp-F8h]
  BOOL v11; // [rsp+54h] [rbp-F4h]
  BOOL v12; // [rsp+58h] [rbp-F0h]
  void **v13; // [rsp+60h] [rbp-E8h] BYREF
  void **v14; // [rsp+68h] [rbp-E0h]
  __int64 v15; // [rsp+70h] [rbp-D8h]
  __int64 v16[3]; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+98h] [rbp-B0h]
  __int64 v19; // [rsp+A0h] [rbp-A8h]
  void **v20; // [rsp+A8h] [rbp-A0h]
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v21; // [rsp+B0h] [rbp-98h]
  __int64 v22; // [rsp+B8h] [rbp-90h]
  __int64 v23; // [rsp+C0h] [rbp-88h]
  __int64 v24; // [rsp+C8h] [rbp-80h]
  __int64 v25; // [rsp+D0h] [rbp-78h]
  __int64 v26; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v27; // [rsp+E0h] [rbp-68h]
  void **v28; // [rsp+E8h] [rbp-60h]
  void **v29; // [rsp+F0h] [rbp-58h]
  __int64 v30; // [rsp+F8h] [rbp-50h]
  __int64 v31; // [rsp+100h] [rbp-48h]
  __int64 v32; // [rsp+108h] [rbp-40h]
  __int64 v33; // [rsp+110h] [rbp-38h]
  __int64 v34; // [rsp+118h] [rbp-30h]
  __int64 v35; // [rsp+120h] [rbp-28h]
  __int64 v36; // [rsp+128h] [rbp-20h]
  _BYTE v37[8]; // [rsp+130h] [rbp-18h] BYREF
  __int64 v38; // [rsp+138h] [rbp-10h]

  v34 = -2;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  memset(v16, 0, sizeof(v16));
  v13 = nullptr;
  v14 = nullptr;
  v15 = 0;
  v3[0] = 0;
  if ( (unsigned __int8)sub_180311A70(a1, &v17, 0) != 0 )
  {
    v23 = v17;
    v5 = v17;
    while ( 1 )
    {
      v33 = v18;
      v32 = v18;
      v12 = v5 == v18;
      v6 = v5 != v18;
      if ( v5 == v18 )
        break;
      v25 = v5;
      sub_180256880(a2, v5);
      v31 = v5;
      v5 += 32;
      v35 = v31;
    }
  }
  if ( (unsigned __int8)sub_1802F98F0((__int64 *)&v13, v3) != 0 )
  {
    v20 = v13;
    std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
      (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v7,
      v13,
      (const struct std::_Container_base0 *)&v13);
    while ( 1 )
    {
      v29 = v14;
      std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
        (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v26,
        v14,
        (const struct std::_Container_base0 *)&v13);
      v10 = v7 == v26;
      v8 = v7 != v26;
      if ( v7 == v26 )
        break;
      v30 = v7;
      sub_180256880(a2, v7);
      v27 = v7;
      v7 += 32;
      v36 = v27;
    }
  }
  if ( (unsigned __int8)sub_1802FA100(v16, v3) != 0 )
  {
    v28 = (void **)v16[0];
    std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
      (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v9,
      (void **)v16[0],
      (const struct std::_Container_base0 *)v16);
    while ( 1 )
    {
      v21 = sub_180253390(
              (__int64)v16,
              (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v37);
      v11 = v9 == *(_QWORD *)v21;
      v4 = !v11;
      if ( v11 )
        break;
      v22 = v9;
      sub_180256880(a2, v9);
      v24 = v9;
      v9 += 32;
      v38 = v24;
    }
  }
  sub_180250C60((__int64 *)&v13);
  sub_180250C60(v16);
  return sub_180250C60(&v17);
}
