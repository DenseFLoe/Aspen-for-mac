int __cdecl sub_1004CB6C(int a1, int a2, unsigned int a3, unsigned int *a4)
{
  int v5; // eax
  unsigned int v6; // ecx

  *a4 = 0;
  if ( a2 > 256 )
    return -1;
  if ( *(&dword_1054F360 + a1) != nullptr || (*(&dword_1054F360 + a1) = sub_1004B7F0(a1), (int)sub_1004CBFC(a1) >= 0) )
  {
    v5 = sub_1004D44B(a1, a2);
    if ( v5 == -1 )
    {
      return 0;
    }
    else
    {
      v6 = v5 - *(_DWORD *)(104 * a2 + *(_DWORD *)*(&dword_1054F360 + a1) + 28);
      *a4 = v6;
      return v6 < a3;
    }
  }
  else
  {
    sub_100149D8(4, off_10405D7C[0], 3348, (const char *)0x12);
    return -1;
  }
}
