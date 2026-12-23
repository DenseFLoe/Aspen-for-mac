__int64 __fastcall sub_18033EF10(__int64 **a1, __int64 a2, char a3, __int64 *a4, char *a5)
{
  __int64 result; // rax
  char v6; // [rsp+30h] [rbp-C8h]
  __int64 *v7; // [rsp+38h] [rbp-C0h]
  __int64 *v8; // [rsp+50h] [rbp-A8h]
  void *v9[2]; // [rsp+60h] [rbp-98h] BYREF
  __int64 *v10; // [rsp+70h] [rbp-88h]
  _QWORD *v12; // [rsp+80h] [rbp-78h]
  void *v13; // [rsp+88h] [rbp-70h]
  _QWORD *v14; // [rsp+90h] [rbp-68h]
  __int64 v15; // [rsp+98h] [rbp-60h]
  _QWORD *v16; // [rsp+A0h] [rbp-58h]
  _QWORD *v17; // [rsp+A8h] [rbp-50h]
  _QWORD v18[4]; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v19; // [rsp+D0h] [rbp-28h] BYREF
  _QWORD v20[3]; // [rsp+E0h] [rbp-18h] BYREF

  v18[3] = -2;
  try
  {
    v7 = (__int64 *)(*a1)[1];
    v8 = *a1;
    v6 = 1;
    while ( *((_BYTE *)v7 + 25) == 0 )
    {
      v8 = v7;
      if ( a3 != 0 )
        v6 = (int)sub_180251B10((__int64)(v7 + 4), a4) >= 0;
      else
        v6 = (int)sub_180251B10((__int64)a4, v7 + 4) < 0;
      if ( v6 != 0 )
        v10 = (__int64 *)*v7;
      else
        v10 = (__int64 *)v7[2];
      v7 = v10;
    }
    sub_18033F350(v9, v8, a1);
    if ( v6 != 0 )
    {
      v15 = **a1;
      sub_18033F350(v18, v15, a1);
      if ( v9[0] == (void *)v18[0] )
      {
        v17 = sub_18033EAF0(a1, &v19, 1, v8, (int)a4, a5);
        v12 = v17;
        *(_QWORD *)a2 = *v17;
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      sub_18033F650(v9);
    }
    v13 = v9[0];
    if ( (int)sub_180251B10((__int64)v9[0] + 32, a4) >= 0 )
    {
      v9[1] = a5 + 32;
      sub_1802FED90((__int64)(a5 + 32));
      j_free(a5);
      *(void **)a2 = v9[0];
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      v14 = sub_18033EAF0(a1, v20, v6, v8, (int)a4, a5);
      v16 = v14;
      *(_QWORD *)a2 = *v14;
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    sub_1802FED90((__int64)(a5 + 32));
    j_free(a5);
    throw;
  }
  return result;
}
