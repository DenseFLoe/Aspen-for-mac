__int64 __fastcall sub_1801B2F90(unsigned int *a1)
{
  __int64 v2; // rcx
  int v3; // edi
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v5 = 0;
  if ( (unsigned int)v2 > 0x63 )
    return 821;
  v3 = sub_1801EC620(v2);
  sub_1801ECAC0(&v5);
  if ( v5 <= 100 )
  {
    sub_1801EC740(a1);
    return 0;
  }
  else
  {
    sub_1801EBB00(v3, (int)&off_1804DED60, 811, 2, 100);
    return 811;
  }
}
