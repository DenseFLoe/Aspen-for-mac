__int64 __fastcall sub_180258D40(__int64 a1, const void *a2, __int64 a3, __int64 a4)
{
  char *i; // rax
  unsigned __int64 v6; // [rsp+20h] [rbp-28h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  char *v8; // [rsp+28h] [rbp-20h]
  char *v9; // [rsp+30h] [rbp-18h]
  size_t v12; // [rsp+68h] [rbp+20h]
  unsigned __int128 v13; // 0:r8.8,8:r9.8

  *((_QWORD *)&v13 + 1) = a4;
  *(_QWORD *)&v13 = a3;
  v12 = *((_QWORD *)&v13 + 1);
  if ( v13 <= *(unsigned __int64 *)(a1 + 16) )
    return v13;
  if ( (unsigned __int64)v13 < *(_QWORD *)(a1 + 16) )
  {
    v6 = *(_QWORD *)(a1 + 16) - v13;
    if ( *((_QWORD *)&v13 + 1) <= v6 )
    {
      v7 = v6 - (*((_QWORD *)&v13 + 1) - 1LL);
      v9 = (char *)(v13 + unknown_libname_77((__int64 *)a1));
      for ( i = (char *)sub_180258EC0(v9, v7, a2); ; i = (char *)sub_180258EC0(v8 + 1, v7, a2) )
      {
        v8 = i;
        if ( i == nullptr )
          break;
        if ( (unsigned int)sub_180251CB0(i, a2, v12) == 0 )
          return (__int64)&v8[-unknown_libname_77((__int64 *)a1)];
        v7 -= v8 - v9 + 1;
        v9 = v8 + 1;
      }
    }
  }
  return -1;
}
