int __cdecl sub_102139E0(int *a1, char **a2)
{
  char *i; // [esp+3Ch] [ebp-8h]

  for ( i = *a2; i != a2[1]; i += 24 )
    sub_10212C40(a1, i);
  return (a2[1] - *a2) / 24;
}
