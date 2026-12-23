// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180288750(__int64 a1, const char *a2)
{
  int v3; // [rsp+20h] [rbp-88h]
  char v4; // [rsp+24h] [rbp-84h]
  char has_cancellation_token; // [rsp+25h] [rbp-83h]
  __int64 v6; // [rsp+28h] [rbp-80h]
  signed __int64 v7; // [rsp+30h] [rbp-78h]
  int v8; // [rsp+38h] [rbp-70h] BYREF
  int v9; // [rsp+3Ch] [rbp-6Ch] BYREF
  int v10; // [rsp+40h] [rbp-68h]
  int v11; // [rsp+44h] [rbp-64h]
  int v12; // [rsp+48h] [rbp-60h]
  int v13; // [rsp+4Ch] [rbp-5Ch] BYREF
  int v14; // [rsp+50h] [rbp-58h] BYREF
  __int64 v15; // [rsp+58h] [rbp-50h]
  std::streambuf *v16; // [rsp+60h] [rbp-48h]
  std::streambuf *v17; // [rsp+68h] [rbp-40h]
  __int64 v18; // [rsp+70h] [rbp-38h]
  __int64 v19; // [rsp+78h] [rbp-30h]
  __int64 v20; // [rsp+80h] [rbp-28h]
  _QWORD v21[4]; // [rsp+88h] [rbp-20h] BYREF

  v21[2] = -2;
  v3 = 0;
  v7 = std::char_traits<char>::length(a2);
  if ( unknown_libname_293(*(int *)(*(_QWORD *)a1 + 4LL) + a1) <= 0
    || unknown_libname_293(*(int *)(*(_QWORD *)a1 + 4LL) + a1) <= v7 )
  {
    v15 = 0;
  }
  else
  {
    v15 = unknown_libname_293(*(int *)(*(_QWORD *)a1 + 4LL) + a1) - v7;
  }
  v6 = v15;
  sub_1802488C0((__int64)v21, a1);
  if ( (unsigned __int8)unknown_libname_174((__int64)v21) != 0 )
  {
    try
    {
      v10 = unknown_libname_258(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
      if ( (v10 & 0x1C0) != 0x40 )
      {
        while ( v6 > 0 )
        {
          has_cancellation_token = Concurrency::task_options::has_cancellation_token((Concurrency::task_options *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1));
          v17 = (std::streambuf *)unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
          v12 = std::streambuf::sputc(v17, has_cancellation_token);
          v14 = v12;
          v13 = sub_180253450();
          if ( std::char_traits<char>::eq_int_type(&v13, &v14) )
          {
            v3 = 4;
            break;
          }
          --v6;
        }
      }
      if ( v3 == 0 )
      {
        v20 = unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
        v19 = sub_18028FB90(v20, a2, v7);
        if ( v19 != v7 )
          v3 |= 4u;
      }
      if ( v3 == 0 )
      {
        while ( v6 > 0 )
        {
          v4 = Concurrency::task_options::has_cancellation_token((Concurrency::task_options *)(*(int *)(*(_QWORD *)a1 + 4LL)
                                                                                             + a1));
          v16 = (std::streambuf *)unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
          v11 = std::streambuf::sputc(v16, v4);
          v9 = v11;
          v8 = sub_180253450();
          if ( std::char_traits<char>::eq_int_type(&v8, &v9) )
          {
            v3 |= 4u;
            break;
          }
          --v6;
        }
      }
      std::ios_base::width((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1), 0);
    }
    catch ( ... )
    {
      sub_180257FD0((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1), 4, true);
    }
  }
  else
  {
    v3 = 4;
  }
  sub_180257FD0((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1), v3, false);
  v18 = a1;
  sub_180249410(v21);
  return v18;
}
