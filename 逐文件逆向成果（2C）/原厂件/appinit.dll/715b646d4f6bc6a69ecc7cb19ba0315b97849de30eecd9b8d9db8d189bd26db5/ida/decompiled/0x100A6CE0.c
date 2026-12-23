int __usercall sub_100A6CE0@<eax>(int a1@<eax>, const char *a2@<ebx>)
{
  int v2; // edi

  v2 = a1;
  if ( sub_100224D0(a1) )
    return 0;
  while ( strcmp((const char *)(sub_100B5ED0(v2) + 24), a2) != 0 )
  {
    v2 = sub_100B5EE0(v2);
    if ( sub_100224D0(v2) )
      return 0;
  }
  return sub_100B5ED0(v2);
}
