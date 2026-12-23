int __usercall sub_100EE0D0@<eax>(int a1@<eax>, int a2@<ecx>, char a3@<bl>, int a4, int a5, int *a6)
{
  int result; // eax
  _BYTE *v7; // eax
  _BYTE *v8; // eax

  result = sub_100ECDE0(a4, a5, a3, a2, a1, a6);
  if ( result == 0 )
  {
    if ( a3 == 0 && a6[3] != a6[4] )
    {
      v7 = (_BYTE *)(a6[3] - 1);
      if ( *v7 == 32 )
        a6[3] = (int)v7;
    }
    if ( (a6[3] != a6[2] || sub_100EB580(a6) != 0) && (v8 = (_BYTE *)a6[3]) != nullptr )
    {
      *v8 = 0;
      ++a6[3];
      return 0;
    }
    else
    {
      return 1;
    }
  }
  return result;
}
