int __usercall sub_100A4520@<eax>(int a1@<eax>, int a2@<ecx>, int a3@<ebx>, char a4, int a5)
{
  int i; // edi
  int v7; // eax
  int result; // eax

  sub_100A3CA0(a2, a1);
  for ( i = 0; a5 == 0 || i < a5; ++i )
  {
    if ( *(_DWORD *)(a1 + 16) == -1 || isspace(*(_DWORD *)(a1 + 16)) != 0 )
      break;
    v7 = a3 != 0 ? i + a3 : 0;
    if ( sub_100A43C0(a1, v7, a4, 1) == 0 )
      break;
  }
  result = 1;
  if ( a3 != 0 )
    *(_BYTE *)(i + a3) = 0;
  return result;
}
