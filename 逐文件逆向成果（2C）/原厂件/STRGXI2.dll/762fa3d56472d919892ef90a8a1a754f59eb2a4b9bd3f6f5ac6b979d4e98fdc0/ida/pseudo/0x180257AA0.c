std::fpos<int> *__fastcall sub_180257AA0(__int64 a1, std::fpos<int> *a2, _QWORD *a3, char a4)
{
  int v4; // eax
  __int64 v5; // rax
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-38h]
  int v9; // [rsp+28h] [rbp-30h]
  __int64 v10; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+38h] [rbp-20h]
  int v12; // [rsp+40h] [rbp-18h]

  v8 = unknown_libname_173(a3);
  if ( unknown_libname_269(a1) != 0 && *(_QWORD *)(a1 + 104) < (unsigned __int64)unknown_libname_269(a1) )
    *(_QWORD *)(a1 + 104) = unknown_libname_269(a1);
  if ( v8 != -1 )
  {
    if ( (a4 & 1) != 0 && unknown_libname_260(a1) != 0 )
    {
      if ( v8 < 0 || v8 > *(_QWORD *)(a1 + 104) - unknown_libname_252(a1) )
      {
        v8 = -1;
      }
      else
      {
        v9 = unknown_libname_252(a1);
        v4 = unknown_libname_260(a1);
        unknown_libname_259(a1, v8 + v9 - v4);
        if ( (a4 & 2) != 0 && unknown_libname_269(a1) != 0 )
        {
          v10 = unknown_libname_255(a1);
          v11 = unknown_libname_260(a1);
          v5 = unknown_libname_267(a1);
          unknown_libname_278(a1, v5, v11, v10);
        }
      }
    }
    else if ( (a4 & 2) != 0 && unknown_libname_269(a1) != 0 )
    {
      if ( v8 < 0 || v8 > *(_QWORD *)(a1 + 104) - unknown_libname_252(a1) )
      {
        v8 = -1;
      }
      else
      {
        v12 = unknown_libname_252(a1);
        v6 = unknown_libname_269(a1);
        unknown_libname_268(a1, v8 + v12 - v6);
      }
    }
    else
    {
      v8 = -1;
    }
  }
  std::fpos<int>::fpos<int>(a2, v8);
  return a2;
}
