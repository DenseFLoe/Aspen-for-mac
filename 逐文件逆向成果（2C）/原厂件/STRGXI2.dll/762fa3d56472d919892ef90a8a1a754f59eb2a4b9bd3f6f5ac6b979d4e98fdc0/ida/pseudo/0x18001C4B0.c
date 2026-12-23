__int64 __fastcall sub_18001C4B0(int a1, int a2)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx

  v2 = a1 - 1;
  if ( a1 == 1 )
    return (unsigned int)sub_18001C450(a2) + 28;
  v3 = v2 - 2;
  if ( a1 != 3 && (v4 = v3 - 2, a1 != 5) && (v5 = v4 - 3, a1 != 8) && a1 != 10 )
    return 31;
  else
    return 30;
}
