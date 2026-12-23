int __cdecl sub_1014F5B0(int *a1, int a2, int Size, void *Src)
{
  int *v4; // ecx
  int result; // eax

  v4 = (int *)a1[5];
  switch ( a2 )
  {
    case 1:
      *v4 = (int)Src;
      return 1;
    case 6:
      return (Src != nullptr || Size <= 0) && Size >= -1 && sub_1017D290((int)(v4 + 1), Src, Size) != 0;
    case 7:
      result = sub_1017D660(v4[5], *(void **)(*(_DWORD *)(a1[2] + 24) + 8), **(_DWORD **)(a1[2] + 24), *v4, a1[1]);
      if ( result != 0 )
        return 1;
      return result;
    default:
      return -2;
  }
}
