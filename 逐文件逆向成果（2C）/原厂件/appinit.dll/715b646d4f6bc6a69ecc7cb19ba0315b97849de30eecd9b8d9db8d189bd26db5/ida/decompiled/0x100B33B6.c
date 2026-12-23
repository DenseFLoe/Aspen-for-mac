int __cdecl sub_100B33B6(char *FileName, int a2, FILE **a3)
{
  const char *v3; // eax
  FILE *v4; // eax
  int *v6; // eax

  if ( FileName == nullptr || *FileName == 0 || a3 == nullptr )
    return 3501;
  v3 = "rb";
  if ( a2 != 1 )
    v3 = "rb+";
  v4 = fopen(FileName, v3);
  if ( v4 != nullptr )
  {
    *a3 = v4;
    return 0;
  }
  else
  {
    v6 = _errno();
    return sub_1004DA2D(*v6, 3506);
  }
}
