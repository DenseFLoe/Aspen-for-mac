__int64 __fastcall sub_18005E020(__int64 a1, _BYTE *a2, _BYTE *a3, int a4)
{
  __int64 v7; // rbp
  _QWORD *v8; // rdi
  __int64 i; // rsi
  unsigned __int8 *v10; // rax
  __int64 v11; // r8
  int v12; // ecx
  int v13; // edx
  __int64 v14; // rax

  if ( a1 == 0 || a2 == nullptr || a3 == nullptr )
    return 1;
  v7 = a4;
  memset(a3, 0, a4);
  v8 = qword_1804FC650;
  for ( i = 2000; i != 0; --i )
  {
    if ( *v8 != 0 )
    {
      v10 = (unsigned __int8 *)(*v8 + 168LL);
      v11 = a1 - (_QWORD)v10;
      do
      {
        v12 = v10[v11];
        v13 = *v10 - v12;
        if ( v13 != 0 )
          break;
        ++v10;
      }
      while ( v12 != 0 );
      if ( v13 == 0 )
      {
        v14 = -1;
        do
          ++v14;
        while ( a3[v14] != 0 );
        if ( v14 != 0 )
          sub_18002F7A0(a3, a2, v7);
        sub_18002F7A0(a3, (_BYTE *)(*v8 + 11185LL), v7);
      }
    }
    ++v8;
  }
  return 0;
}
