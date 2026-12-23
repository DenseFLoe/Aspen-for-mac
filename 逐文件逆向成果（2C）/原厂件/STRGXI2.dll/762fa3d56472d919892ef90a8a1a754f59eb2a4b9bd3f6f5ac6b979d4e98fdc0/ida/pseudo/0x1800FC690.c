__int64 __fastcall sub_1800FC690(_BYTE *a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // rsi
  __int64 v5; // rbx
  int v7; // edx
  int v8; // ecx
  _BYTE *v9; // rdi
  __int64 v10; // r9
  char v11; // al
  int v13; // [rsp+38h] [rbp+10h] BYREF

  v13 = a2;
  v4 = a4;
  v5 = a3;
  if ( a1 == nullptr || a2 < 0 || a3 == 0 || a4 < 10 )
    return 805;
  if ( a2 != 0 )
  {
    sub_1800FA2C0(a1, &v13);
    v7 = v13;
    if ( v13 >= 1 )
    {
      v8 = 0;
      v9 = &a1[-v5];
      v10 = -v5;
      do
      {
        if ( v8 >= v7 )
          break;
        v11 = v9[v5++];
        ++v8;
        *(_BYTE *)(v5 - 1) += v11;
      }
      while ( v10 + v5 < v4 );
    }
  }
  return 0;
}
