__int64 __fastcall sub_180075A30(int a1, int a2, int a3, int a4)
{
  int v6; // ebp
  int v7; // edi
  int v8; // r8d

  v6 = a2;
  v7 = a1;
  v8 = a4;
  if ( a2 != 0 )
  {
    if ( (unsigned int)sub_180074350(a1, 0, a4) != 0 )
      return 0xFFFFFFFFLL;
    a2 = v6;
    a1 = v7;
    v8 = a3 - a4;
  }
  if ( (unsigned int)sub_180074350(a1, a2, v8) != 0 )
    return 0xFFFFFFFFLL;
  return 0;
}
