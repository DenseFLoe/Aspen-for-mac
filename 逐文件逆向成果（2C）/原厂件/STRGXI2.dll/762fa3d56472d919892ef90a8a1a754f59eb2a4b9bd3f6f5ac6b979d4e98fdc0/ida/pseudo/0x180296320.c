std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *__fastcall sub_180296320(
        __int64 *a1,
        std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *a2,
        char a3,
        __int64 a4,
        __int64 a5,
        unsigned __int8 a6)
{
  __int64 v6; // rax
  __int64 *i; // rax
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
  __int64 *v30; // rax
  __int64 v32; // [rsp+20h] [rbp-28h]
  __int64 v33; // [rsp+28h] [rbp-20h]
  _QWORD *v34; // [rsp+30h] [rbp-18h]
  __int64 v39; // [rsp+68h] [rbp+20h]

  if ( sub_180299CB0(a1) - 1 <= (unsigned __int64)a1[1] )
  {
    unknown_libname_583(a1, a6);
    sub_180343D88("map/set<T> too long");
  }
  v6 = unknown_libname_138(a5);
  v33 = sub_180295FD0((__int64)a1, a6, v6);
  ++a1[1];
  *(_QWORD *)(v33 + 8) = a4;
  if ( a4 == *a1 )
  {
    *(_QWORD *)unknown_libname_228(a1) = v33;
    *(_QWORD *)unknown_libname_206(a1) = v33;
    *(_QWORD *)unknown_libname_225(a1) = v33;
  }
  else if ( a3 != 0 )
  {
    *(_QWORD *)unknown_libname_203(a4) = v33;
    if ( a4 == *(_QWORD *)unknown_libname_206(a1) )
      *(_QWORD *)unknown_libname_206(a1) = v33;
  }
  else
  {
    *(_QWORD *)unknown_libname_222(a4) = v33;
    if ( a4 == *(_QWORD *)unknown_libname_225(a1) )
      *(_QWORD *)unknown_libname_225(a1) = v33;
  }
  v32 = v33;
LABEL_12:
  for ( i = (__int64 *)unknown_libname_215(v32);
        *(_BYTE *)unknown_libname_189(*i) == 0;
        i = (__int64 *)unknown_libname_215(v32) )
  {
    v34 = (_QWORD *)unknown_libname_215(v32);
    v8 = (__int64 *)unknown_libname_215(v32);
    v9 = (__int64 *)unknown_libname_215(*v8);
    if ( *v34 == *(_QWORD *)unknown_libname_203(*v9) )
    {
      v10 = (__int64 *)unknown_libname_215(v32);
      v11 = (__int64 *)unknown_libname_215(*v10);
      v39 = *(_QWORD *)unknown_libname_222(*v11);
      if ( *(_BYTE *)unknown_libname_189(v39) != 0 )
      {
        v16 = (__int64 *)unknown_libname_215(v32);
        if ( v32 == *(_QWORD *)unknown_libname_222(*v16) )
        {
          v32 = *(_QWORD *)unknown_libname_215(v32);
          sub_18024F650((__int64)a1, v32);
        }
        v17 = (__int64 *)unknown_libname_215(v32);
        *(_BYTE *)unknown_libname_189(*v17) = 1;
        v18 = (__int64 *)unknown_libname_215(v32);
        v19 = (__int64 *)unknown_libname_215(*v18);
        *(_BYTE *)unknown_libname_189(*v19) = 0;
        v20 = (__int64 *)unknown_libname_215(v32);
        v21 = (__int64 *)unknown_libname_215(*v20);
        sub_180250700(a1, *v21);
        goto LABEL_12;
      }
    }
    else
    {
      v22 = (__int64 *)unknown_libname_215(v32);
      v23 = (__int64 *)unknown_libname_215(*v22);
      v39 = *(_QWORD *)unknown_libname_203(*v23);
      if ( *(_BYTE *)unknown_libname_189(v39) != 0 )
      {
        v24 = (__int64 *)unknown_libname_215(v32);
        if ( v32 == *(_QWORD *)unknown_libname_203(*v24) )
        {
          v32 = *(_QWORD *)unknown_libname_215(v32);
          sub_180250700(a1, v32);
        }
        v25 = (__int64 *)unknown_libname_215(v32);
        *(_BYTE *)unknown_libname_189(*v25) = 1;
        v26 = (__int64 *)unknown_libname_215(v32);
        v27 = (__int64 *)unknown_libname_215(*v26);
        *(_BYTE *)unknown_libname_189(*v27) = 0;
        v28 = (__int64 *)unknown_libname_215(v32);
        v29 = (__int64 *)unknown_libname_215(*v28);
        sub_18024F650((__int64)a1, *v29);
        goto LABEL_12;
      }
    }
    v12 = (__int64 *)unknown_libname_215(v32);
    *(_BYTE *)unknown_libname_189(*v12) = 1;
    *(_BYTE *)unknown_libname_189(v39) = 1;
    v13 = (__int64 *)unknown_libname_215(v32);
    v14 = (__int64 *)unknown_libname_215(*v13);
    *(_BYTE *)unknown_libname_189(*v14) = 0;
    v15 = (__int64 *)unknown_libname_215(v32);
    v32 = *(_QWORD *)unknown_libname_215(*v15);
  }
  v30 = (__int64 *)unknown_libname_228(a1);
  *(_BYTE *)unknown_libname_189(*v30) = 1;
  sub_180246B10(a2, (void **)v33, (const struct std::_Container_base0 *)a1);
  return a2;
}
