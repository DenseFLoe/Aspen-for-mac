int __usercall sub_101394B0@<eax>(int a1@<eax>, _BYTE *a2@<ecx>, _DWORD *a3@<esi>)
{
  int v4; // eax

  if ( a1 - (int)a2 < 12 )
    return -1;
  v4 = 0;
  while ( a2[1] == 0 && *a2 == byte_1036C1D0[v4] )
  {
    ++v4;
    a2 += 2;
    if ( v4 >= 6 )
    {
      *a3 = a2;
      return 8;
    }
  }
  *a3 = a2;
  return 0;
}
