__int64 __fastcall sub_18026B550(_QWORD *a1, __int64 a2, char a3, __int64 a4, __int64 a5, __int64 a6)
{
  _QWORD *i; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // rax
  __int64 v31; // [rsp+20h] [rbp-28h]
  __int64 v32; // [rsp+28h] [rbp-20h]
  _QWORD *v33; // [rsp+30h] [rbp-18h]
  __int64 v38; // [rsp+68h] [rbp+20h]

  if ( (unsigned __int64)(sub_18027DEF0(a1) - 1) <= a1[1] )
  {
    sub_180279D10(a1, a6);
    sub_180343D88("map/set<T> too long");
  }
  unknown_libname_375(a5);
  v32 = sub_18026B000((__int64)a1, a6);
  ++a1[1];
  *(_QWORD *)(v32 + 8) = a4;
  if ( a4 == *a1 )
  {
    *(_QWORD *)unknown_libname_451(a1) = v32;
    *(_QWORD *)unknown_libname_426(a1) = v32;
    *(_QWORD *)unknown_libname_446(a1) = v32;
  }
  else if ( a3 != 0 )
  {
    *(_QWORD *)unknown_libname_421(a4) = v32;
    if ( a4 == *(_QWORD *)unknown_libname_426(a1) )
      *(_QWORD *)unknown_libname_426(a1) = v32;
  }
  else
  {
    *(_QWORD *)unknown_libname_441(a4) = v32;
    if ( a4 == *(_QWORD *)unknown_libname_446(a1) )
      *(_QWORD *)unknown_libname_446(a1) = v32;
  }
  v31 = v32;
LABEL_12:
  for ( i = (_QWORD *)unknown_libname_436(v31);
        *(_BYTE *)unknown_libname_412(*i) == 0;
        i = (_QWORD *)unknown_libname_436(v31) )
  {
    v33 = (_QWORD *)unknown_libname_436(v31);
    v7 = (_QWORD *)unknown_libname_436(v31);
    v8 = (_QWORD *)unknown_libname_436(*v7);
    if ( *v33 == *(_QWORD *)unknown_libname_421(*v8) )
    {
      v9 = (_QWORD *)unknown_libname_436(v31);
      v10 = (_QWORD *)unknown_libname_436(*v9);
      v38 = *(_QWORD *)unknown_libname_441(*v10);
      if ( *(_BYTE *)unknown_libname_412(v38) != 0 )
      {
        v15 = (_QWORD *)unknown_libname_436(v31);
        if ( v31 == *(_QWORD *)unknown_libname_441(*v15) )
        {
          v31 = *(_QWORD *)unknown_libname_436(v31);
          sub_18027B030(a1, v31);
        }
        v16 = (_QWORD *)unknown_libname_436(v31);
        *(_BYTE *)unknown_libname_412(*v16) = 1;
        v17 = (_QWORD *)unknown_libname_436(v31);
        v18 = (_QWORD *)unknown_libname_436(*v17);
        *(_BYTE *)unknown_libname_412(*v18) = 0;
        v19 = (_QWORD *)unknown_libname_436(v31);
        v20 = (_QWORD *)unknown_libname_436(*v19);
        sub_18027BB70(a1, *v20);
        goto LABEL_12;
      }
    }
    else
    {
      v21 = (_QWORD *)unknown_libname_436(v31);
      v22 = (_QWORD *)unknown_libname_436(*v21);
      v38 = *(_QWORD *)unknown_libname_421(*v22);
      if ( *(_BYTE *)unknown_libname_412(v38) != 0 )
      {
        v23 = (_QWORD *)unknown_libname_436(v31);
        if ( v31 == *(_QWORD *)unknown_libname_421(*v23) )
        {
          v31 = *(_QWORD *)unknown_libname_436(v31);
          sub_18027BB70(a1, v31);
        }
        v24 = (_QWORD *)unknown_libname_436(v31);
        *(_BYTE *)unknown_libname_412(*v24) = 1;
        v25 = (_QWORD *)unknown_libname_436(v31);
        v26 = (_QWORD *)unknown_libname_436(*v25);
        *(_BYTE *)unknown_libname_412(*v26) = 0;
        v27 = (_QWORD *)unknown_libname_436(v31);
        v28 = (_QWORD *)unknown_libname_436(*v27);
        sub_18027B030(a1, *v28);
        goto LABEL_12;
      }
    }
    v11 = (_QWORD *)unknown_libname_436(v31);
    *(_BYTE *)unknown_libname_412(*v11) = 1;
    *(_BYTE *)unknown_libname_412(v38) = 1;
    v12 = (_QWORD *)unknown_libname_436(v31);
    v13 = (_QWORD *)unknown_libname_436(*v12);
    *(_BYTE *)unknown_libname_412(*v13) = 0;
    v14 = (_QWORD *)unknown_libname_436(v31);
    v31 = *(_QWORD *)unknown_libname_436(*v14);
  }
  v29 = (_QWORD *)unknown_libname_451(a1);
  *(_BYTE *)unknown_libname_412(*v29) = 1;
  sub_180273D30(a2, v32, a1);
  return a2;
}
