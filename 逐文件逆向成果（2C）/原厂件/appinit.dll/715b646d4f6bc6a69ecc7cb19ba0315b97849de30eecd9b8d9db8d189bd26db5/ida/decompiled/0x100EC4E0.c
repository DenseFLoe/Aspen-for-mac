int __usercall sub_100EC4E0@<eax>(int *a1@<eax>, int a2@<ebx>, int a3@<edi>, int a4)
{
  int *v5; // ebp

  v5 = a1 + 3;
  if ( a1[3] != 0 || sub_100EB580(a1) != 0 )
  {
    (*(void (__cdecl **)(int, int *, int, int *, int))(a2 + 60))(a2, &a4, a3, v5, a1[2]);
    if ( a4 == a3 )
      return a1[4];
    while ( sub_100EB580(a1) != 0 )
    {
      (*(void (__cdecl **)(int, int *, int, int *, int))(a2 + 60))(a2, &a4, a3, v5, a1[2]);
      if ( a4 == a3 )
        return a1[4];
    }
  }
  return 0;
}
