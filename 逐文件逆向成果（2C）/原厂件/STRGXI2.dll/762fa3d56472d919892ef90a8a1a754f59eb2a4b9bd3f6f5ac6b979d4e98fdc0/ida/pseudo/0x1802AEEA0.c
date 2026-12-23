void __fastcall sub_1802AEEA0(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  std::allocator<class std::_Func_impl<struct std::_Callable_obj<class <lambda_f50e51bbc6f0da0a29272826cde7dc1e>, 0>, class std::allocator<class std::_Func_class<void, class Concurrency::task<bool>>>, void, class Concurrency::task<bool>>> *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int64 v11; // [rsp+20h] [rbp-58h] BYREF
  char v12; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v13[7]; // [rsp+29h] [rbp-4Fh] BYREF
  struct std::_Func_impl<struct std::_Callable_obj<class <lambda_f50e51bbc6f0da0a29272826cde7dc1e>, 0>, class std::allocator<class std::_Func_class<void, class Concurrency::task<bool>>>, void, class Concurrency::task<bool>> *v14; // [rsp+30h] [rbp-48h]
  __int64 v15; // [rsp+38h] [rbp-40h]
  unsigned __int64 v16; // [rsp+40h] [rbp-38h]
  __int64 v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-28h]
  __int64 v19; // [rsp+58h] [rbp-20h]
  __int64 v20; // [rsp+60h] [rbp-18h]
  __int64 v21; // [rsp+68h] [rbp-10h]

  v21 = -2;
  v11 = 0;
  sub_1802AEE60(a3, a4, &v11);
  if ( v11 != 0 )
  {
    v4 = sub_180250E30((__int64)a1);
    if ( v4 >= v11 )
    {
      sub_1802AF560(a1, a3, a4, a1[1]);
      sub_1802AFC60(a2, a1[1], a1[1] + 32 * v11);
      a1[1] += 32 * v11;
      unknown_libname_211();
    }
    else
    {
      v20 = sub_180258080(a1);
      v5 = sub_180255C50((__int64)a1);
      if ( v5 - v20 < v11 )
        sub_180250EA0();
      v6 = sub_180258080(a1);
      v16 = sub_18024E220((__int64)a1, v11 + v6);
      v7 = (std::allocator<class std::_Func_impl<struct std::_Callable_obj<class <lambda_f50e51bbc6f0da0a29272826cde7dc1e>, 0>, class std::allocator<class std::_Func_class<void, class Concurrency::task<bool>>>, void, class Concurrency::task<bool>>> *)sub_18024DB00((__int64)a1, (__int64)&v13[1]);
      v14 = sub_180250F70(v7, v16);
      v15 = (__int64)v14;
      try
      {
        v17 = sub_180244D60((__int64)a1, *a1, a2, (__int64)v14);
        v15 = v17;
        v18 = sub_1802AF560(a1, a3, a4, v17);
        v15 = v18;
        sub_180244D60((__int64)a1, a2, a1[1], v18);
      }
      catch ( ... )
      {
        sub_18024CA80((__int64)a1, (__int64)v14, v15);
        v10 = sub_18024DB00((__int64)a1, (__int64)v13);
        sub_180251F30(v10, (__int64)v14, v16);
        throw;
      }
      v8 = sub_180258080(a1);
      v11 += v8;
      if ( *a1 != 0 )
      {
        sub_18024CA80((__int64)a1, *a1, a1[1]);
        v19 = (a1[2] - *a1) >> 5;
        v9 = sub_18024DB00((__int64)a1, (__int64)&v12);
        sub_180251F30(v9, *a1, v19);
      }
      sub_180236550();
      a1[2] = (__int64)v14 + 32 * v16;
      a1[1] = (__int64)v14 + 32 * v11;
      *a1 = (__int64)v14;
    }
  }
}
