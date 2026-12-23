int __usercall sub_100EC5D0@<eax>(int a1@<eax>, int *a2@<ecx>, int a3@<ebx>, int a4@<edi>)
{
  if ( sub_100EC4E0(a2, a3, a4, a1) == 0 || a2[3] == a2[2] && sub_100EB580(a2) == 0 )
    return 0;
  *(_BYTE *)a2[3]++ = 0;
  return a2[4];
}
