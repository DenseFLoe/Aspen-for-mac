__int64 __fastcall sub_180331BE0(const struct std::_Container_base0 *a1, __int64 a2, char a3, __int64 *a4, __int64 a5)
{
  __int64 result; // rax
  char v6; // [rsp+30h] [rbp-B8h]
  void *v7; // [rsp+38h] [rbp-B0h]
  void **v8; // [rsp+50h] [rbp-98h]
  __int64 v9; // [rsp+60h] [rbp-88h] BYREF
  void *v10; // [rsp+68h] [rbp-80h]
  __int64 v11; // [rsp+70h] [rbp-78h]
  _QWORD *v12; // [rsp+80h] [rbp-68h]
  void **v13; // [rsp+88h] [rbp-60h]
  _QWORD *v14; // [rsp+90h] [rbp-58h]
  _QWORD *v15; // [rsp+98h] [rbp-50h]
  _QWORD v16[4]; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v17; // [rsp+C0h] [rbp-28h] BYREF
  __int64 v18[3]; // [rsp+D0h] [rbp-18h] BYREF

  v16[3] = -2;
  try
  {
    v7 = *(void **)(*(_QWORD *)a1 + 8LL);
    v8 = *(void ***)a1;
    v6 = 1;
    while ( *((_BYTE *)v7 + 25) == 0 )
    {
      v8 = (void **)v7;
      if ( a3 != 0 )
        v6 = (int)sub_180251B10((__int64)v7 + 32, a4) >= 0;
      else
        v6 = (int)sub_180251B10((__int64)a4, (__int64 *)v7 + 4) < 0;
      if ( v6 != 0 )
        v10 = *(void **)v7;
      else
        v10 = *((void **)v7 + 2);
      v7 = v10;
    }
    std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
      (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v9,
      v8,
      a1);
    if ( v6 != 0 )
    {
      v13 = **(void ****)a1;
      std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
        (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v16,
        v13,
        a1);
      if ( v9 == v16[0] )
      {
        v15 = sub_180330C00(a1, &v17, 1, v8, (int)a4, a5);
        v16[2] = v15;
        *(_QWORD *)a2 = *v15;
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      sub_180276580(&v9);
    }
    v11 = v9;
    if ( (int)sub_180251B10(v9 + 32, a4) >= 0 )
    {
      sub_180335B50(a1, a5);
      *(_QWORD *)a2 = v9;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      v12 = sub_180330C00(a1, v18, v6, v8, (int)a4, a5);
      v14 = v12;
      *(_QWORD *)a2 = *v12;
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    sub_180335B50(a1, a5);
    throw;
  }
  return result;
}
