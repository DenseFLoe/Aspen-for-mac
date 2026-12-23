int __cdecl sub_1014B940(int *a1, char *Src, size_t Size)
{
  size_t v5; // esi
  int v6; // eax
  int v7; // ecx
  size_t v8; // edi
  size_t v9; // eax
  size_t Srca; // [esp+10h] [ebp+8h]

  if ( a1[33] == -1 )
    return 0;
  v5 = Size;
  if ( Size == 0 )
    return 1;
  v6 = sub_10141F50(*a1);
  v7 = a1[33];
  v8 = v6;
  if ( v7 > 0 )
  {
    v9 = v6 - v7;
    if ( Size < v9 )
      v9 = Size;
    Srca = v9;
    memmove((char *)a1 + v7 + 100, Src, v9);
    a1[33] += Srca;
    v5 = Size - Srca;
    if ( Size == Srca )
      return 1;
    Src += Srca;
    if ( sub_10142470(*a1) == 0 )
      return 0;
  }
  if ( v5 > v8 )
  {
    while ( sub_10142470(*a1) != 0 )
    {
      v5 -= v8;
      Src += v8;
      if ( v5 <= v8 )
        goto LABEL_13;
    }
    return 0;
  }
LABEL_13:
  memmove(a1 + 25, Src, v5);
  a1[33] = v5;
  return 1;
}
