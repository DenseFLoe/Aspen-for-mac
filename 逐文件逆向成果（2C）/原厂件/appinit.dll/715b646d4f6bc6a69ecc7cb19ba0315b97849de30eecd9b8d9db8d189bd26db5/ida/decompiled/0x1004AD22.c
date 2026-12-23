int __cdecl sub_1004AD22(int a1, int a2)
{
  int v2; // esi
  _DWORD *i; // esi
  int v5; // ebp
  int v6; // eax
  unsigned int v7; // edx
  unsigned int v8; // esi
  bool v9; // cf
  __int64 v10; // [esp+4h] [ebp-8h] BYREF
  __int64 v11; // 0:ebx.4,4:edi.4

  v2 = (int)*(&dword_1054F360 + a2);
  if ( v2 != 0 )
  {
    for ( i = *(_DWORD **)(v2 + 8080); ; i = (_DWORD *)i[15] )
    {
      if ( i == nullptr )
      {
        sub_100149D8(4, off_10405D38[0], 2891, (const char *)0x13);
        return 0;
      }
      v5 = *i;
      if ( sub_1004BFEC(*i, a1) == 0 )
        break;
    }
    if ( sub_10001000(&v10) == -1 )
    {
      sub_100149D8(4, off_10405D38[0], 2867, (const char *)3);
      return 0;
    }
    v11 = *(_QWORD *)(v5 + 56);
    v6 = sub_1003D9A5(a2);
    v8 = (v10 - v11 + (unsigned __int64)(unsigned int)v6) >> 32;
    v7 = v10 - v11 + v6;
    v9 = __CFADD__(v7, *(_DWORD *)(v5 + 40));
    *(_DWORD *)(v5 + 40) += v7;
    *(_DWORD *)(v5 + 44) += v8 + v9;
    *(_QWORD *)(v5 + 56) = __PAIR64__(v8, v7) + v11;
    if ( sub_1001447C((_DWORD *)(v5 + 132)) != 0 )
    {
      sub_100149D8(4, off_10405D38[0], 2880, (const char *)3);
      return 0;
    }
    return v5;
  }
  else
  {
    sub_100149D8(4, off_10405D38[0], 2849, (const char *)0x13);
    return 0;
  }
}
