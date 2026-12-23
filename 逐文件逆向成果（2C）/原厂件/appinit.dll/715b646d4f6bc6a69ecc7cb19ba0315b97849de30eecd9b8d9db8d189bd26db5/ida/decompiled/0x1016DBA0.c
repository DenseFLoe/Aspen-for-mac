int __cdecl sub_1016DBA0(_DWORD *a1, void *Src, size_t Size, int a4)
{
  int v4; // ecx

  v4 = a1[1];
  if ( Size <= a1[4] - v4 )
  {
    if ( *a1 != 0 )
    {
      if ( Size != 0 )
      {
        memmove((void *)(v4 + *a1), Src, Size);
        a1[1] += Size;
        a1[5] += a4;
      }
      return 1;
    }
    else
    {
      sub_100F7360(36, 103, 68, (int)"crypto\\rand\\rand_lib.c", 655);
      return 0;
    }
  }
  else
  {
    sub_100F7360(36, 103, 106, (int)"crypto\\rand\\rand_lib.c", 650);
    return 0;
  }
}
