// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180272B90(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  struct std::_Callable_obj<class <lambda_6230b2a566b3d38d20d1396182f1b74f>, 0> *v5; // rax
  unsigned __int8 *v6; // rax
  char v8; // [rsp+20h] [rbp-58h] BYREF
  __int64 v9; // [rsp+28h] [rbp-50h]
  std::_Callable_obj<class <lambda_6230b2a566b3d38d20d1396182f1b74f>, 0> *v11; // [rsp+38h] [rbp-40h]
  struct std::_Callable_obj<class <lambda_6230b2a566b3d38d20d1396182f1b74f>, 0> *v12; // [rsp+40h] [rbp-38h]
  __int64 v13; // [rsp+48h] [rbp-30h]
  char *v14; // [rsp+50h] [rbp-28h]
  __int64 v15; // [rsp+58h] [rbp-20h]
  char v16; // [rsp+60h] [rbp-18h] BYREF

  v15 = -2;
  v9 = unknown_libname_64(16, a2);
  if ( v9 == 0 )
    return 0;
  v14 = &v8;
  v11 = (std::_Callable_obj<class <lambda_6230b2a566b3d38d20d1396182f1b74f>, 0> *)&v16;
  unknown_libname_48(a5);
  v13 = unknown_libname_62((__int64)v14);
  v5 = (struct std::_Callable_obj<class <lambda_6230b2a566b3d38d20d1396182f1b74f>, 0> *)unknown_libname_49(a4);
  v12 = std::_Callable_obj<<lambda_6230b2a566b3d38d20d1396182f1b74f>,0>::_Callable_obj<<lambda_6230b2a566b3d38d20d1396182f1b74f>,0>(
          v11,
          v5);
  v6 = (unsigned __int8 *)unknown_libname_46(a3);
  return sub_18026A390(v9, *v6, (__int64)v12, v13);
}
