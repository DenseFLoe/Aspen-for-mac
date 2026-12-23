int __cdecl sub_100B340D(char *FileName, FILE **a2)
{
  FILE *v2; // ebx
  int *v4; // eax

  if ( FileName == nullptr || *FileName == 0 || a2 == nullptr )
    return 3501;
  v2 = fopen(FileName, "wb+");
  if ( v2 != nullptr )
  {
    if ( sub_100B3A0A(FileName) != 0 )
    {
      *a2 = v2;
      return 0;
    }
    else
    {
      return 3505;
    }
  }
  else
  {
    v4 = _errno();
    return sub_1004DA2D(*v4, 3505);
  }
}
