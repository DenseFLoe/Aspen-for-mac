__int64 __fastcall sub_180076A20(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v6; // ebp
  int v7; // ebx
  int v8; // edi
  int v9; // esi
  int v10; // eax

  v6 = a4;
  v7 = a3;
  v8 = a2;
  v9 = a1;
  if ( a4 != 0 )
  {
    if ( (unsigned int)sub_180074A80(a1, a2, a3, 0, a6) != 0 )
      return 0xFFFFFFFFLL;
    a4 = v6;
    a3 = v7;
    a2 = v8;
    a1 = v9;
    v10 = a5 - a6;
  }
  else
  {
    v10 = a6;
  }
  if ( (unsigned int)sub_180074A80(a1, a2, a3, a4, v10) != 0 )
    return 0xFFFFFFFFLL;
  return 0;
}
