__int64 __fastcall sub_1800F5300(unsigned __int8 a1, __int64 a2)
{
  char v3; // al
  char v4; // r9
  char *v5; // r8
  char v6; // al
  __int64 v7; // r8

  if ( a2 == 0 )
    return 805;
  v3 = sub_1800F5260(a1 >> 4);
  *v5 = v3;
  v6 = sub_1800F5260(v4 & 0xF);
  *(_BYTE *)(v7 + 1) = v6;
  return 0;
}
