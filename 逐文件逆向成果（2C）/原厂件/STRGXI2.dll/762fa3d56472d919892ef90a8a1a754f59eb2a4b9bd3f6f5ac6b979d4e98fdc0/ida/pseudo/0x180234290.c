// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180234290(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  struct std::_Callable_obj<class <lambda_6230b2a566b3d38d20d1396182f1b74f>, 0> *v6; // rax
  unsigned __int8 *v7; // rax
  char v9; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10; // [rsp+28h] [rbp-50h]
  std::_Callable_obj<class <lambda_6230b2a566b3d38d20d1396182f1b74f>, 0> *v12; // [rsp+38h] [rbp-40h]
  struct std::_Callable_obj<class <lambda_6230b2a566b3d38d20d1396182f1b74f>, 0> *v13; // [rsp+40h] [rbp-38h]
  __int64 v14; // [rsp+48h] [rbp-30h]
  char *v15; // [rsp+50h] [rbp-28h]
  __int64 v16; // [rsp+58h] [rbp-20h]
  char v17; // [rsp+60h] [rbp-18h] BYREF

  v16 = -2;
  v10 = unknown_libname_64(16, a2);
  if ( v10 == 0 )
    return 0;
  v15 = &v9;
  v12 = (std::_Callable_obj<class <lambda_6230b2a566b3d38d20d1396182f1b74f>, 0> *)&v17;
  v5 = unknown_libname_48(a5);
  v14 = unknown_libname_62(v15, v5);
  v6 = (struct std::_Callable_obj<class <lambda_6230b2a566b3d38d20d1396182f1b74f>, 0> *)unknown_libname_49(a4);
  v13 = std::_Callable_obj<<lambda_6230b2a566b3d38d20d1396182f1b74f>,0>::_Callable_obj<<lambda_6230b2a566b3d38d20d1396182f1b74f>,0>(
          v12,
          v6);
  v7 = (unsigned __int8 *)unknown_libname_46(a3);
  return sub_180231E80(v10, *v7, (__int64)v13, v14);
}
