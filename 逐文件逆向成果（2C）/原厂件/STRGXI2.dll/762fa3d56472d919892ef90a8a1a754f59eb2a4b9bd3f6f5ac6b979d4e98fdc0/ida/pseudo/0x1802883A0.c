// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802883A0(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  int v4; // [rsp+20h] [rbp-88h]
  char v5; // [rsp+24h] [rbp-84h]
  char has_cancellation_token; // [rsp+25h] [rbp-83h]
  unsigned __int64 v7; // [rsp+28h] [rbp-80h]
  unsigned __int64 v8; // [rsp+30h] [rbp-78h]
  int v9; // [rsp+38h] [rbp-70h] BYREF
  int v10; // [rsp+3Ch] [rbp-6Ch] BYREF
  int v11; // [rsp+40h] [rbp-68h]
  int v12; // [rsp+44h] [rbp-64h]
  int v13; // [rsp+48h] [rbp-60h]
  int v14; // [rsp+4Ch] [rbp-5Ch] BYREF
  int v15; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v16; // [rsp+58h] [rbp-50h]
  std::streambuf *v17; // [rsp+60h] [rbp-48h]
  std::streambuf *v18; // [rsp+68h] [rbp-40h]
  __int64 v19; // [rsp+70h] [rbp-38h]
  __int64 v20; // [rsp+78h] [rbp-30h]
  __int64 v21; // [rsp+80h] [rbp-28h]
  _QWORD v22[4]; // [rsp+88h] [rbp-20h] BYREF

  v22[2] = -2;
  v4 = 0;
  v8 = unknown_libname_91((__int64)a2);
  if ( unknown_libname_293(*(int *)(*(_QWORD *)a1 + 4LL) + a1) <= 0
    || unknown_libname_293(*(int *)(*(_QWORD *)a1 + 4LL) + a1) <= v8 )
  {
    v16 = 0;
  }
  else
  {
    v16 = unknown_libname_293(*(int *)(*(_QWORD *)a1 + 4LL) + a1) - v8;
  }
  v7 = v16;
  sub_1802488C0((__int64)v22, a1);
  if ( (unsigned __int8)unknown_libname_174((__int64)v22) != 0 )
  {
    try
    {
      v11 = unknown_libname_258(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
      if ( (v11 & 0x1C0) != 0x40 )
      {
        while ( v7 != 0 )
        {
          has_cancellation_token = Concurrency::task_options::has_cancellation_token((Concurrency::task_options *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1));
          v18 = (std::streambuf *)unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
          v13 = std::streambuf::sputc(v18, has_cancellation_token);
          v15 = v13;
          v14 = sub_180253450();
          if ( std::char_traits<char>::eq_int_type(&v14, &v15) )
          {
            v4 = 4;
            break;
          }
          --v7;
        }
      }
      if ( v4 != 0
        || (v21 = unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1),
            v2 = sub_1802516D0(a2),
            (v20 = sub_18028FB90(v21, v2, v8)) == v8) )
      {
        while ( v7 != 0 )
        {
          v5 = Concurrency::task_options::has_cancellation_token((Concurrency::task_options *)(*(int *)(*(_QWORD *)a1 + 4LL)
                                                                                             + a1));
          v17 = (std::streambuf *)unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
          v12 = std::streambuf::sputc(v17, v5);
          v10 = v12;
          v9 = sub_180253450();
          if ( std::char_traits<char>::eq_int_type(&v9, &v10) )
          {
            v4 |= 4u;
            break;
          }
          --v7;
        }
      }
      else
      {
        v4 |= 4u;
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
    v4 = 4;
  }
  sub_180257FD0((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1), v4, false);
  v19 = a1;
  sub_180249410(v22);
  return v19;
}
