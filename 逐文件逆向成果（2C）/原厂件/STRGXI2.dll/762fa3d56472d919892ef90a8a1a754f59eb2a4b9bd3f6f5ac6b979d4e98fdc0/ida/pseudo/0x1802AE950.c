// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802AE950(__int64 a1, char a2)
{
  int v3; // [rsp+20h] [rbp-88h]
  char v4; // [rsp+24h] [rbp-84h]
  char has_cancellation_token; // [rsp+25h] [rbp-83h]
  __int64 v6; // [rsp+28h] [rbp-80h]
  int v7; // [rsp+34h] [rbp-74h] BYREF
  int v8; // [rsp+38h] [rbp-70h]
  int v9; // [rsp+3Ch] [rbp-6Ch] BYREF
  int v10; // [rsp+40h] [rbp-68h]
  int v11; // [rsp+44h] [rbp-64h] BYREF
  int v12; // [rsp+48h] [rbp-60h] BYREF
  int v13; // [rsp+4Ch] [rbp-5Ch] BYREF
  int v14; // [rsp+50h] [rbp-58h] BYREF
  int v15; // [rsp+54h] [rbp-54h]
  __int64 v16; // [rsp+58h] [rbp-50h]
  std::streambuf *v17; // [rsp+60h] [rbp-48h]
  __int64 v18; // [rsp+68h] [rbp-40h]
  std::streambuf *v19; // [rsp+70h] [rbp-38h]
  std::streambuf *v20; // [rsp+78h] [rbp-30h]
  _QWORD v21[5]; // [rsp+80h] [rbp-28h] BYREF

  v21[2] = -2;
  v3 = 0;
  sub_1802488C0((__int64)v21, a1);
  if ( (unsigned __int8)unknown_libname_174((__int64)v21) != 0 )
  {
    if ( unknown_libname_293(*(int *)(*(_QWORD *)a1 + 4LL) + a1) > 1 )
      v16 = unknown_libname_293(*(int *)(*(_QWORD *)a1 + 4LL) + a1) - 1;
    else
      v16 = 0;
    v6 = v16;
    try
    {
      v10 = unknown_libname_258(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
      if ( (v10 & 0x1C0) != 0x40 )
      {
        while ( v3 == 0 && v6 > 0 )
        {
          has_cancellation_token = Concurrency::task_options::has_cancellation_token((Concurrency::task_options *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1));
          v20 = (std::streambuf *)unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
          v8 = std::streambuf::sputc(v20, has_cancellation_token);
          v13 = v8;
          v9 = sub_180253450();
          if ( std::char_traits<char>::eq_int_type(&v9, &v13) )
            v3 |= 4u;
          --v6;
        }
      }
      if ( v3 == 0 )
      {
        v19 = (std::streambuf *)unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
        v15 = std::streambuf::sputc(v19, a2);
        v14 = v15;
        v12 = sub_180253450();
        if ( std::char_traits<char>::eq_int_type(&v12, &v14) )
          v3 |= 4u;
      }
      while ( v3 == 0 && v6 > 0 )
      {
        v4 = Concurrency::task_options::has_cancellation_token((Concurrency::task_options *)(*(int *)(*(_QWORD *)a1 + 4LL)
                                                                                           + a1));
        v17 = (std::streambuf *)unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
        v11 = std::streambuf::sputc(v17, v4);
        v7 = sub_180253450();
        if ( std::char_traits<char>::eq_int_type(&v7, &v11) )
          v3 |= 4u;
        --v6;
      }
    }
    catch ( ... )
    {
      sub_180257FD0((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1), 4, true);
    }
  }
  std::ios_base::width((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1), 0);
  sub_180257FD0((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1), v3, false);
  v18 = a1;
  sub_180249410(v21);
  return v18;
}
