std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *__fastcall sub_1802BE4F0(
        __int64 *a1,
        std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 *i; // rax
  __int64 *v7; // rax
  __int64 *v8; // rax
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // rax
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
  __int64 *v24; // rax
  __int64 *v25; // rax
  __int64 *v26; // rax
  __int64 *v27; // rax
  __int64 *v28; // rax
  __int64 *v29; // rax
  __int64 v31; // [rsp+20h] [rbp-28h]
  __int64 v32; // [rsp+28h] [rbp-20h]
  _QWORD *v33; // [rsp+30h] [rbp-18h]
  __int64 v38; // [rsp+68h] [rbp+20h]

  if ( sub_1802C8460(a1) - 1 <= (unsigned __int64)a1[1] )
  {
    sub_1802C58E0(a1, a6);
    sub_180343D88("map/set<T> too long");
  }
  unknown_libname_575(a5);
  v32 = sub_1802BE1A0((__int64)a1, a6);
  ++a1[1];
  *(_QWORD *)(v32 + 8) = a4;
  if ( a4 == *a1 )
  {
    *(_QWORD *)unknown_libname_593(a1) = v32;
    *(_QWORD *)unknown_libname_588(a1) = v32;
    *(_QWORD *)unknown_libname_592(a1) = v32;
  }
  else if ( a3 != 0 )
  {
    *(_QWORD *)unknown_libname_587(a4) = v32;
    if ( a4 == *(_QWORD *)unknown_libname_588(a1) )
      *(_QWORD *)unknown_libname_588(a1) = v32;
  }
  else
  {
    *(_QWORD *)unknown_libname_591(a4) = v32;
    if ( a4 == *(_QWORD *)unknown_libname_592(a1) )
      *(_QWORD *)unknown_libname_592(a1) = v32;
  }
  v31 = v32;
LABEL_12:
  for ( i = (__int64 *)unknown_libname_590(v31);
        *(_BYTE *)unknown_libname_582(*i) == 0;
        i = (__int64 *)unknown_libname_590(v31) )
  {
    v33 = (_QWORD *)unknown_libname_590(v31);
    v7 = (__int64 *)unknown_libname_590(v31);
    v8 = (__int64 *)unknown_libname_590(*v7);
    if ( *v33 == *(_QWORD *)unknown_libname_587(*v8) )
    {
      v9 = (__int64 *)unknown_libname_590(v31);
      v10 = (__int64 *)unknown_libname_590(*v9);
      v38 = *(_QWORD *)unknown_libname_591(*v10);
      if ( *(_BYTE *)unknown_libname_582(v38) != 0 )
      {
        v15 = (__int64 *)unknown_libname_590(v31);
        if ( v31 == *(_QWORD *)unknown_libname_591(*v15) )
        {
          v31 = *(_QWORD *)unknown_libname_590(v31);
          sub_180298AC0((__int64)a1, v31);
        }
        v16 = (__int64 *)unknown_libname_590(v31);
        *(_BYTE *)unknown_libname_582(*v16) = 1;
        v17 = (__int64 *)unknown_libname_590(v31);
        v18 = (__int64 *)unknown_libname_590(*v17);
        *(_BYTE *)unknown_libname_582(*v18) = 0;
        v19 = (__int64 *)unknown_libname_590(v31);
        v20 = (__int64 *)unknown_libname_590(*v19);
        sub_180298D00(a1, *v20);
        goto LABEL_12;
      }
    }
    else
    {
      v21 = (__int64 *)unknown_libname_590(v31);
      v22 = (__int64 *)unknown_libname_590(*v21);
      v38 = *(_QWORD *)unknown_libname_587(*v22);
      if ( *(_BYTE *)unknown_libname_582(v38) != 0 )
      {
        v23 = (__int64 *)unknown_libname_590(v31);
        if ( v31 == *(_QWORD *)unknown_libname_587(*v23) )
        {
          v31 = *(_QWORD *)unknown_libname_590(v31);
          sub_180298D00(a1, v31);
        }
        v24 = (__int64 *)unknown_libname_590(v31);
        *(_BYTE *)unknown_libname_582(*v24) = 1;
        v25 = (__int64 *)unknown_libname_590(v31);
        v26 = (__int64 *)unknown_libname_590(*v25);
        *(_BYTE *)unknown_libname_582(*v26) = 0;
        v27 = (__int64 *)unknown_libname_590(v31);
        v28 = (__int64 *)unknown_libname_590(*v27);
        sub_180298AC0((__int64)a1, *v28);
        goto LABEL_12;
      }
    }
    v11 = (__int64 *)unknown_libname_590(v31);
    *(_BYTE *)unknown_libname_582(*v11) = 1;
    *(_BYTE *)unknown_libname_582(v38) = 1;
    v12 = (__int64 *)unknown_libname_590(v31);
    v13 = (__int64 *)unknown_libname_590(*v12);
    *(_BYTE *)unknown_libname_582(*v13) = 0;
    v14 = (__int64 *)unknown_libname_590(v31);
    v31 = *(_QWORD *)unknown_libname_590(*v14);
  }
  v29 = (__int64 *)unknown_libname_593(a1);
  *(_BYTE *)unknown_libname_582(*v29) = 1;
  sub_180297BB0(a2, (void **)v32, (const struct std::_Container_base0 *)a1);
  return a2;
}
