_QWORD *__fastcall sub_180279ED0(const struct std::_Container_base0 *a1, _QWORD *a2, __int64 *a3)
{
  _BYTE *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  void **v8; // [rsp+20h] [rbp-58h]
  void **v9; // [rsp+20h] [rbp-58h]
  char v10; // [rsp+28h] [rbp-50h] BYREF
  char v11; // [rsp+29h] [rbp-4Fh] BYREF
  _BYTE v12[6]; // [rsp+2Ah] [rbp-4Eh] BYREF
  void **v13; // [rsp+30h] [rbp-48h]
  void **v14; // [rsp+38h] [rbp-40h]
  void **v15; // [rsp+40h] [rbp-38h]
  __int64 *v16; // [rsp+48h] [rbp-30h]
  __int64 *v17; // [rsp+50h] [rbp-28h]
  _BYTE v18[8]; // [rsp+58h] [rbp-20h] BYREF
  __int64 v19; // [rsp+60h] [rbp-18h]
  _BYTE v20[16]; // [rsp+68h] [rbp-10h] BYREF

  v8 = *(void ***)unknown_libname_453(a1);
  v15 = *(void ***)a1;
  v13 = *(void ***)a1;
  v3 = (_BYTE *)sub_18027AA60(v8);
  while ( *v3 == 0 )
  {
    v19 = sub_18027AB10(a1, v8);
    v4 = unknown_libname_419(a1, v12);
    if ( sub_180276670(v4, v19, a3) )
    {
      v8 = *(void ***)unknown_libname_443(v8);
      v3 = (_BYTE *)sub_18027AA60(v8);
    }
    else
    {
      if ( *(_BYTE *)sub_18027AA60(v13) != 0 )
      {
        v16 = (__int64 *)sub_18027AB10(a1, v8);
        v5 = unknown_libname_419(a1, &v11);
        if ( sub_180276670(v5, (__int64)a3, v16) )
          v13 = v8;
      }
      v15 = v8;
      v8 = *(void ***)unknown_libname_423(v8);
      v3 = (_BYTE *)sub_18027AA60(v8);
    }
  }
  if ( *(_BYTE *)sub_18027AA60(v13) != 0 )
    v14 = *(void ***)unknown_libname_453(a1);
  else
    v14 = *(void ***)unknown_libname_423(v13);
  v9 = v14;
  while ( *(_BYTE *)sub_18027AA60(v9) == 0 )
  {
    v17 = (__int64 *)sub_18027AB10(a1, v9);
    v6 = unknown_libname_419(a1, &v10);
    if ( sub_180276670(v6, (__int64)a3, v17) )
    {
      v13 = v9;
      v9 = *(void ***)unknown_libname_423(v9);
    }
    else
    {
      v9 = *(void ***)unknown_libname_443(v9);
    }
  }
  sub_180273C70((std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v20, v15, a1);
  sub_180273C70((std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v18, v13, a1);
  sub_18026A070(a2, (__int64)v20, (__int64)v18);
  return a2;
}
