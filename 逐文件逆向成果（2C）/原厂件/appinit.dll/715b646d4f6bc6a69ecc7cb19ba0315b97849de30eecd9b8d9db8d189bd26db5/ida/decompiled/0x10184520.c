void __cdecl sub_10184520(int **a1)
{
  int v1; // eax
  LPVOID *v2; // esi

  if ( a1 != nullptr && *a1 != nullptr )
  {
    while ( 1 )
    {
      v1 = sub_10147B90(*a1);
      v2 = (LPVOID *)v1;
      if ( v1 == 0 )
        break;
      sub_100F4610(*(void **)(v1 + 12));
      DeleteFiber(*v2);
      sub_100F4610(v2);
    }
  }
}
