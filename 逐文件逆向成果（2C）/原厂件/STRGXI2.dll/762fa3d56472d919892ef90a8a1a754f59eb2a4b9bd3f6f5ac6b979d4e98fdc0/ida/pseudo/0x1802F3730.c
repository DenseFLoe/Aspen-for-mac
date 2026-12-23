__int64 __fastcall sub_1802F3730(void ***a1, __int64 a2, char a3, __int64 a4, char *Block)
{
  __int64 result; // rax
  char v6; // [rsp+30h] [rbp-B8h]
  char v7; // [rsp+34h] [rbp-B4h]
  void **v8; // [rsp+38h] [rbp-B0h]
  _BYTE v9[3]; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v10[2]; // [rsp+43h] [rbp-A5h] BYREF
  char v11[3]; // [rsp+45h] [rbp-A3h] BYREF
  BOOL v12; // [rsp+48h] [rbp-A0h]
  void **v13; // [rsp+50h] [rbp-98h]
  BOOL v14; // [rsp+58h] [rbp-90h]
  __int64 v15; // [rsp+60h] [rbp-88h] BYREF
  void **v16; // [rsp+68h] [rbp-80h]
  __int64 v17; // [rsp+78h] [rbp-70h]
  _QWORD *v18; // [rsp+80h] [rbp-68h]
  void **v19; // [rsp+88h] [rbp-60h]
  _QWORD *v20; // [rsp+90h] [rbp-58h]
  _QWORD *v21; // [rsp+98h] [rbp-50h]
  _QWORD v22[4]; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v23; // [rsp+C0h] [rbp-28h] BYREF
  __int64 v24[3]; // [rsp+D0h] [rbp-18h] BYREF

  v22[3] = -2;
  try
  {
    v8 = (void **)(*a1)[1];
    v13 = *a1;
    v6 = 1;
    while ( *((_BYTE *)v8 + 25) == 0 )
    {
      v13 = v8;
      if ( a3 != 0 )
      {
        memset(&v10[1], 0, sizeof(_BYTE));
        v7 = sub_1802F4060(v11, v8 + 4, a4);
        v12 = v7 == 0;
        v6 = v7 == 0;
      }
      else
      {
        memset(&v9[2], 0, sizeof(_BYTE));
        v6 = sub_1802F4060(v9, a4, v8 + 4);
      }
      if ( v6 != 0 )
        v16 = (void **)*v8;
      else
        v16 = (void **)v8[2];
      v8 = v16;
    }
    std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
      (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v15,
      v13,
      (const struct std::_Container_base0 *)a1);
    if ( v6 != 0 )
    {
      v19 = (void **)**a1;
      std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
        (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v22,
        v19,
        (const struct std::_Container_base0 *)a1);
      v14 = v15 == v22[0];
      if ( v15 == v22[0] )
      {
        v21 = sub_1802F2700((__int64 *)a1, &v23, 1, v13, a4, Block);
        v22[2] = v21;
        *(_QWORD *)a2 = *v21;
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      sub_180292E90(&v15);
    }
    v17 = v15;
    memset(&v9[1], 0, sizeof(_BYTE));
    if ( (unsigned __int8)sub_1802F4060(v10, v15 + 32, a4) != 0 )
    {
      v18 = sub_1802F2700((__int64 *)a1, v24, v6, v13, a4, Block);
      v20 = v18;
      *(_QWORD *)a2 = *v18;
      *(_BYTE *)(a2 + 8) = 1;
    }
    else
    {
      sub_18024B070((`<lambda_8b695f9820225e821433c25f6ed27cb8>` *)(Block + 32), 0);
      j_free(Block);
      *(_QWORD *)a2 = v15;
      *(_BYTE *)(a2 + 8) = 0;
    }
    result = a2;
  }
  catch ( ... )
  {
    sub_18024B070((`<lambda_8b695f9820225e821433c25f6ed27cb8>` *)(Block + 32), 0);
    j_free(Block);
    throw;
  }
  return result;
}
