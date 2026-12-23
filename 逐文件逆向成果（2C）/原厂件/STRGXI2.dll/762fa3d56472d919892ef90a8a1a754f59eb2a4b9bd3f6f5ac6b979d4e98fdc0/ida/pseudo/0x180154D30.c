__int64 __fastcall sub_180154D30(char *a1, int a2, _BYTE *a3)
{
  __int64 result; // rax
  __int64 v5; // rax

  result = 341;
  if ( a2 >= 342 )
    a2 = 341;
  for ( ; a2 != 0; --a2 )
  {
    v5 = *a1;
    a3 += 3;
    ++a1;
    *(a3 - 3) = a0123456789abcd_0[(v5 >> 4) & 0xF];
    result = (unsigned __int8)a0123456789abcd_0[v5 & 0xF];
    *(a3 - 2) = result;
    *(a3 - 1) = 32;
  }
  *a3 = 0;
  return result;
}
