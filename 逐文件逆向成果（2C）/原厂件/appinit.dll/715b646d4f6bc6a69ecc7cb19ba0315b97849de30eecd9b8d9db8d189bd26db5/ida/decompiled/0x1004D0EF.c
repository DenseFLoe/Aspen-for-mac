int __cdecl sub_1004D0EF(int a1, int a2, unsigned int a3, unsigned int *a4)
{
  int v5; // esi
  unsigned int v6; // eax

  *a4 = 0;
  if ( a2 > 256 )
    return -1;
  if ( *(&dword_1054F360 + a1) != nullptr || (*(&dword_1054F360 + a1) = sub_1004B7F0(a1), sub_1004CBFC(a1) >= 0) )
  {
    v5 = *(_DWORD *)*(&dword_1054F360 + a1) + 104 * a2;
    v6 = sub_1004CB53(a1, a2) - *(_DWORD *)(v5 + 16) - *(_DWORD *)(v5 + 12);
    *a4 = v6;
    return v6 < a3;
  }
  else
  {
    sub_100149D8(4, off_10405D78[0], 2293, (const char *)0x12);
    return -1;
  }
}
