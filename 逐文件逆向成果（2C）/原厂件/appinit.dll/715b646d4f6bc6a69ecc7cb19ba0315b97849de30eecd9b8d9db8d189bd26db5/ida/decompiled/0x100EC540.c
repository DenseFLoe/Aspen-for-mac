int __usercall sub_100EC540@<eax>(char *a1@<eax>, int *a2@<ecx>)
{
  char *v4; // eax
  char v5; // dl
  int result; // eax

  while ( a2[3] != a2[2] || sub_100EB580(a2) != 0 )
  {
    v4 = (char *)a2[3];
    if ( v4 == nullptr )
      break;
    *v4 = *a1;
    ++a2[3];
    v5 = *a1++;
    if ( v5 == 0 )
    {
      result = a2[4];
      a2[4] = a2[3];
      return result;
    }
  }
  return 0;
}
