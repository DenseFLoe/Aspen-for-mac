std::fpos<int> *__fastcall sub_180257740(__int64 a1, std::fpos<int> *a2, __int64 a3, int a4, char a5)
{
  int v5; // eax
  __int64 v6; // rax
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-38h]
  int v10; // [rsp+28h] [rbp-30h]
  __int64 v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+38h] [rbp-20h]
  __int64 v13; // [rsp+40h] [rbp-18h]
  int v14; // [rsp+48h] [rbp-10h]

  if ( unknown_libname_269(a1) != 0 && *(_QWORD *)(a1 + 104) < (unsigned __int64)unknown_libname_269(a1) )
    *(_QWORD *)(a1 + 104) = unknown_libname_269(a1);
  if ( (a5 & 1) != 0 && unknown_libname_260(a1) != 0 )
  {
    if ( a4 == 2 )
    {
      a3 += *(_QWORD *)(a1 + 104) - unknown_libname_252(a1);
    }
    else if ( a4 != 1 || (a5 & 2) != 0 )
    {
      if ( a4 != 0 )
        a3 = -1;
    }
    else
    {
      v9 = unknown_libname_260(a1);
      a3 += v9 - unknown_libname_252(a1);
    }
    if ( a3 < 0 || a3 > *(_QWORD *)(a1 + 104) - unknown_libname_252(a1) )
    {
      a3 = -1;
    }
    else
    {
      v10 = unknown_libname_252(a1);
      v5 = unknown_libname_260(a1);
      unknown_libname_259(a1, a3 + v10 - v5);
      if ( (a5 & 2) != 0 && unknown_libname_269(a1) != 0 )
      {
        v11 = unknown_libname_255(a1);
        v12 = unknown_libname_260(a1);
        v6 = unknown_libname_267(a1);
        unknown_libname_278(a1, v6, v12, v11);
      }
    }
  }
  else if ( (a5 & 2) != 0 && unknown_libname_269(a1) != 0 )
  {
    switch ( a4 )
    {
      case 2:
        a3 += *(_QWORD *)(a1 + 104) - unknown_libname_252(a1);
        break;
      case 1:
        v13 = unknown_libname_269(a1);
        a3 += v13 - unknown_libname_252(a1);
        break;
      case 0:
LABEL_37:
        break;
      default:
        a3 = -1;
        goto LABEL_37;
    }
    if ( a3 < 0 || a3 > *(_QWORD *)(a1 + 104) - unknown_libname_252(a1) )
    {
      a3 = -1;
    }
    else
    {
      v14 = unknown_libname_252(a1);
      v7 = unknown_libname_269(a1);
      unknown_libname_268(a1, a3 + v14 - v7);
    }
  }
  else if ( a3 != 0 )
  {
    a3 = -1;
  }
  std::fpos<int>::fpos<int>(a2, a3);
  return a2;
}
