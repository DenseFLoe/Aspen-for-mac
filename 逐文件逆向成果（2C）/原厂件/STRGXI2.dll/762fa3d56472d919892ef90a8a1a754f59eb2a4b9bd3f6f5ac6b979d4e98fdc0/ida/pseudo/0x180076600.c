__int64 __fastcall sub_180076600(int a1, __int64 a2, int a3, int a4, int a5)
{
  int v6; // r9d
  int v7; // ebp
  __int64 v8; // rbx
  int v9; // edi

  v6 = a5;
  v7 = a3;
  v8 = a2;
  v9 = a1;
  if ( a3 != 0 )
  {
    if ( (unsigned int)sub_180074B60(a1, a2, 0, a5) != 0 )
      return 0xFFFFFFFFLL;
    a3 = v7;
    a2 = v8;
    v6 = a4 - a5;
    a1 = v9;
  }
  if ( (unsigned int)sub_180074B60(a1, a2, a3, v6) != 0 )
    return 0xFFFFFFFFLL;
  return 0;
}
