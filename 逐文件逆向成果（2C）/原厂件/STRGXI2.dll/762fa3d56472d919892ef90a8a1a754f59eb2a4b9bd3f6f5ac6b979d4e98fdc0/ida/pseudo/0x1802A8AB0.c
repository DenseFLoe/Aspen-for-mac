__int64 __fastcall sub_1802A8AB0(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int *v3; // rax
  unsigned __int8 v5; // [rsp+20h] [rbp-48h]
  __int64 i; // [rsp+28h] [rbp-40h] BYREF
  __int64 v7; // [rsp+30h] [rbp-38h]
  __int64 v8; // [rsp+38h] [rbp-30h]
  _BYTE v9[8]; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v10[8]; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v11[24]; // [rsp+50h] [rbp-18h] BYREF

  v5 = 0;
  if ( a2 != 0 )
  {
    v7 = unknown_libname_722(a2);
    sub_1802B0F20(v7, &i);
    for ( i = *(_QWORD *)sub_1802B0F20(v7, v9); ; sub_1802B0600(&i, v10, 0) )
    {
      v2 = sub_1802B1020(v7, v11);
      if ( (unsigned __int8)sub_1802B0840(&i, v2) == 0 )
        break;
      if ( *(_DWORD *)unknown_libname_620(&i) != 0 )
      {
        v3 = (int *)unknown_libname_620(&i);
        v8 = sub_18027E600(*v3);
        if ( v8 != 0 && (unsigned int)unknown_libname_621(v8) == 2 )
          return 1;
      }
    }
  }
  return v5;
}
