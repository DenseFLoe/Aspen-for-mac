int __usercall sub_1013F8D0@<eax>(char *a1@<edi>)
{
  int v2; // esi

  if ( a1 == nullptr )
    return 6;
  v2 = 0;
  while ( sub_1013ECC0(off_1040C298[v2], a1) == 0 )
  {
    if ( ++v2 >= 6 )
      return -1;
  }
  return v2;
}
