__int64 __fastcall sub_1801F5C80(unsigned int *a1, int a2, int *a3, int a4, int a5)
{
  __int64 v5; // rbx
  int v9; // eax
  int v11; // edx

  v5 = 0;
  if ( a1 != nullptr )
    v5 = sub_1801EC620(*a1);
  v9 = sub_18019CD10();
  if ( v9 >= 0 )
  {
    v11 = (a4 + a2 + v9) % a5;
    *a3 = v11;
    return 0;
  }
  else
  {
    sub_1801EBB00(v5, (__int64)&off_1804DED60, 810, 2);
    return 810;
  }
}
