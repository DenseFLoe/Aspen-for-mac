int __cdecl sub_1002ABEC(int *a1, void *Src, int Size)
{
  void *v3; // eax
  int v5; // eax

  if ( a1 == nullptr || Src == nullptr || Size == 0 )
    return -4;
  v3 = sub_10014759(Size, 1u);
  *a1 = (int)v3;
  if ( v3 == nullptr )
    return -1;
  memmove(v3, Src, Size);
  v5 = *a1;
  a1[4] = 0;
  a1[1] = Size + v5;
  a1[2] = Size;
  a1[3] = Size;
  return 0;
}
