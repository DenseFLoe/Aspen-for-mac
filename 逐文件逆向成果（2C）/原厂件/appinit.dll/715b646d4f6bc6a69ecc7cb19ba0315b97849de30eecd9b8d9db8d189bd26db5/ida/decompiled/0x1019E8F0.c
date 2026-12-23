int __cdecl sub_1019E8F0(int a1, int a2, void *Src)
{
  int v3; // ebx
  int v5; // eax
  int v6; // eax
  void *v7; // eax
  size_t v8; // [esp-4h] [ebp-14h]

  v3 = sub_10141F70(a1);
  if ( Src != nullptr )
  {
    if ( a2 == 0 )
      goto LABEL_10;
  }
  else if ( a2 == 0 )
  {
    return 1;
  }
  if ( sub_100F6140(a1) != 0 )
  {
    v5 = sub_10141FA0(a1);
    sub_101A86B0(a2, 8 * v5, v3);
  }
  else
  {
    v6 = sub_10141FA0(a1);
    sub_101A84C0(a2, 8 * v6, v3);
  }
  if ( Src == nullptr )
  {
    *(_DWORD *)(v3 + 248) = 0;
    return 1;
  }
LABEL_10:
  v8 = sub_10141F80(a1);
  v7 = (void *)sub_10141F90(a1);
  memmove(v7, Src, v8);
  *(_DWORD *)(v3 + 248) = sub_10141F90(a1);
  return 1;
}
