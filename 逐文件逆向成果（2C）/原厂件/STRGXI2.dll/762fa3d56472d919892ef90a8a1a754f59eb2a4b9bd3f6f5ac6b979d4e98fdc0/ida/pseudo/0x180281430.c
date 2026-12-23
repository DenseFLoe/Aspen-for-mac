std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *__fastcall sub_180281430(
        __int64 *a1,
        std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *a2,
        void **a3)
{
  __int64 *v3; // rax
  __int64 *v4; // rax
  _QWORD *v5; // rax
  __int64 *v6; // rax
  __int64 *v7; // rax
  __int64 *v8; // rax
  __int64 *v9; // rax
  _QWORD *v10; // rax
  __int64 *v11; // rax
  _BYTE *v12; // rax
  __int64 *v13; // rax
  __int64 *v14; // rax
  __int64 *v15; // rax
  __int64 *v16; // rax
  __int64 *v17; // rax
  __int64 *v18; // rax
  __int64 *v19; // rax
  __int64 *v20; // rax
  __int64 *v21; // rax
  __int64 *v22; // rax
  __int64 *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v28; // [rsp+20h] [rbp-78h]
  __int64 v29; // [rsp+20h] [rbp-78h]
  __int64 v30; // [rsp+28h] [rbp-70h]
  __int64 v31; // [rsp+30h] [rbp-68h]
  __int64 v32; // [rsp+38h] [rbp-60h]
  char v33; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v34[7]; // [rsp+41h] [rbp-57h] BYREF
  __int64 v35; // [rsp+48h] [rbp-50h]
  __int64 v36; // [rsp+50h] [rbp-48h]
  _QWORD *v37; // [rsp+58h] [rbp-40h]
  _BYTE *v38; // [rsp+60h] [rbp-38h]
  _BYTE *v39; // [rsp+68h] [rbp-30h]
  _QWORD *v40; // [rsp+70h] [rbp-28h]
  _BYTE *v41; // [rsp+78h] [rbp-20h]
  _QWORD *v42; // [rsp+80h] [rbp-18h]
  __int64 v43; // [rsp+88h] [rbp-10h]
  void **v46; // [rsp+B0h] [rbp+18h] BYREF

  v46 = a3;
  v32 = unknown_libname_432((__int64)&v46);
  sub_180275BC0((__int64)&v46);
  v28 = v32;
  v3 = (__int64 *)unknown_libname_422(v32);
  if ( *(_BYTE *)sub_18027AA50(*v3) != 0 )
  {
    v31 = *(_QWORD *)unknown_libname_442(v32);
  }
  else
  {
    v4 = (__int64 *)unknown_libname_442(v32);
    if ( *(_BYTE *)sub_18027AA50(*v4) != 0 )
    {
      v31 = *(_QWORD *)unknown_libname_422(v32);
    }
    else
    {
      v28 = unknown_libname_432((__int64)&v46);
      v31 = *(_QWORD *)unknown_libname_442(v28);
    }
  }
  if ( v28 == v32 )
  {
    v30 = *(_QWORD *)unknown_libname_437(v32);
    if ( *(_BYTE *)sub_18027AA50(v31) == 0 )
      *(_QWORD *)unknown_libname_437(v31) = v30;
    if ( *(_QWORD *)unknown_libname_452(a1) == v32 )
    {
      *(_QWORD *)unknown_libname_452(a1) = v31;
    }
    else
    {
      if ( *(_QWORD *)unknown_libname_422(v30) == v32 )
        v5 = (_QWORD *)unknown_libname_422(v30);
      else
        v5 = (_QWORD *)unknown_libname_442(v30);
      *v5 = v31;
    }
    if ( *(_QWORD *)unknown_libname_427(a1) == v32 )
    {
      if ( *(_BYTE *)sub_18027AA50(v31) != 0 )
        v36 = v30;
      else
        v36 = sub_18027B6F0(v31);
      *(_QWORD *)unknown_libname_427(a1) = v36;
    }
    if ( *(_QWORD *)unknown_libname_447(a1) == v32 )
    {
      if ( *(_BYTE *)sub_18027AA50(v31) != 0 )
        v35 = v30;
      else
        v35 = sub_18027B5B0(v31);
      *(_QWORD *)unknown_libname_447(a1) = v35;
    }
  }
  else
  {
    v6 = (__int64 *)unknown_libname_422(v32);
    *(_QWORD *)unknown_libname_437(*v6) = v28;
    v40 = (_QWORD *)unknown_libname_422(v32);
    *(_QWORD *)unknown_libname_422(v28) = *v40;
    if ( v28 == *(_QWORD *)unknown_libname_442(v32) )
    {
      v30 = v28;
    }
    else
    {
      v30 = *(_QWORD *)unknown_libname_437(v28);
      if ( *(_BYTE *)sub_18027AA50(v31) == 0 )
        *(_QWORD *)unknown_libname_437(v31) = v30;
      *(_QWORD *)unknown_libname_422(v30) = v31;
      v42 = (_QWORD *)unknown_libname_442(v32);
      *(_QWORD *)unknown_libname_442(v28) = *v42;
      v7 = (__int64 *)unknown_libname_442(v32);
      *(_QWORD *)unknown_libname_437(*v7) = v28;
    }
    if ( *(_QWORD *)unknown_libname_452(a1) == v32 )
    {
      *(_QWORD *)unknown_libname_452(a1) = v28;
    }
    else
    {
      v8 = (__int64 *)unknown_libname_437(v32);
      if ( *(_QWORD *)unknown_libname_422(*v8) == v32 )
      {
        v9 = (__int64 *)unknown_libname_437(v32);
        v10 = (_QWORD *)unknown_libname_422(*v9);
      }
      else
      {
        v11 = (__int64 *)unknown_libname_437(v32);
        v10 = (_QWORD *)unknown_libname_442(*v11);
      }
      *v10 = v28;
    }
    v37 = (_QWORD *)unknown_libname_437(v32);
    *(_QWORD *)unknown_libname_437(v28) = *v37;
    v38 = (_BYTE *)unknown_libname_413(v32);
    v12 = (_BYTE *)unknown_libname_413(v28);
    sub_1802346E0(v12, v38);
  }
  if ( *(_BYTE *)unknown_libname_413(v32) == 1 )
  {
    while ( 1 )
    {
      if ( v31 == *(_QWORD *)unknown_libname_452(a1) || *(_BYTE *)unknown_libname_413(v31) != 1 )
      {
LABEL_62:
        *(_BYTE *)unknown_libname_413(v31) = 1;
        break;
      }
      if ( v31 == *(_QWORD *)unknown_libname_422(v30) )
      {
        v29 = *(_QWORD *)unknown_libname_442(v30);
        if ( *(_BYTE *)unknown_libname_413(v29) == 0 )
        {
          *(_BYTE *)unknown_libname_413(v29) = 1;
          *(_BYTE *)unknown_libname_413(v30) = 0;
          sub_18027B170((__int64)a1, v30);
          v29 = *(_QWORD *)unknown_libname_442(v30);
        }
        if ( *(_BYTE *)sub_18027AA50(v29) != 0 )
          goto LABEL_47;
        v14 = (__int64 *)unknown_libname_422(v29);
        if ( *(_BYTE *)unknown_libname_413(*v14) != 1
          || (v15 = (__int64 *)unknown_libname_442(v29), *(_BYTE *)unknown_libname_413(*v15) != 1) )
        {
          v16 = (__int64 *)unknown_libname_442(v29);
          if ( *(_BYTE *)unknown_libname_413(*v16) == 1 )
          {
            v17 = (__int64 *)unknown_libname_422(v29);
            *(_BYTE *)unknown_libname_413(*v17) = 1;
            *(_BYTE *)unknown_libname_413(v29) = 0;
            sub_18027BCB0(a1, v29);
            v29 = *(_QWORD *)unknown_libname_442(v30);
          }
          v39 = (_BYTE *)unknown_libname_413(v30);
          *(_BYTE *)unknown_libname_413(v29) = *v39;
          *(_BYTE *)unknown_libname_413(v30) = 1;
          v18 = (__int64 *)unknown_libname_442(v29);
          *(_BYTE *)unknown_libname_413(*v18) = 1;
          sub_18027B170((__int64)a1, v30);
          goto LABEL_62;
        }
      }
      else
      {
        v29 = *(_QWORD *)unknown_libname_422(v30);
        if ( *(_BYTE *)unknown_libname_413(v29) == 0 )
        {
          *(_BYTE *)unknown_libname_413(v29) = 1;
          *(_BYTE *)unknown_libname_413(v30) = 0;
          sub_18027BCB0(a1, v30);
          v29 = *(_QWORD *)unknown_libname_422(v30);
        }
        if ( *(_BYTE *)sub_18027AA50(v29) != 0 )
        {
LABEL_47:
          v31 = v30;
          v13 = (__int64 *)unknown_libname_437(v30);
          goto LABEL_40;
        }
        v19 = (__int64 *)unknown_libname_442(v29);
        if ( *(_BYTE *)unknown_libname_413(*v19) != 1
          || (v20 = (__int64 *)unknown_libname_422(v29), *(_BYTE *)unknown_libname_413(*v20) != 1) )
        {
          v21 = (__int64 *)unknown_libname_422(v29);
          if ( *(_BYTE *)unknown_libname_413(*v21) == 1 )
          {
            v22 = (__int64 *)unknown_libname_442(v29);
            *(_BYTE *)unknown_libname_413(*v22) = 1;
            *(_BYTE *)unknown_libname_413(v29) = 0;
            sub_18027B170((__int64)a1, v29);
            v29 = *(_QWORD *)unknown_libname_422(v30);
          }
          v41 = (_BYTE *)unknown_libname_413(v30);
          *(_BYTE *)unknown_libname_413(v29) = *v41;
          *(_BYTE *)unknown_libname_413(v30) = 1;
          v23 = (__int64 *)unknown_libname_422(v29);
          *(_BYTE *)unknown_libname_413(*v23) = 1;
          sub_18027BCB0(a1, v30);
          goto LABEL_62;
        }
      }
      *(_BYTE *)unknown_libname_413(v29) = 0;
      v31 = v30;
      v13 = (__int64 *)unknown_libname_437(v30);
LABEL_40:
      v30 = *v13;
    }
  }
  v24 = sub_18027B820(v32);
  v43 = unknown_libname_355(v24);
  v25 = sub_18027A960((__int64)a1, (__int64)v34);
  sub_180273310(v25, v43);
  v26 = sub_18027A960((__int64)a1, (__int64)&v33);
  sub_18027C640(v26, v32, 1);
  if ( a1[1] != 0 )
    --a1[1];
  sub_180273D70(a2, v46, (const struct std::_Container_base0 *)a1);
  return a2;
}
