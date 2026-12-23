int __cdecl sub_1000FEB8(char *Str)
{
  int v1; // esi
  int v2; // ebx
  char *v4; // eax
  char *v5; // esi
  char v6; // cl
  int v7; // [esp-4h] [ebp-10h]

  v1 = 0;
  v2 = 0;
  if ( Str == nullptr || strlen(Str) < 2 )
    return 0;
  if ( isdigit(*Str) != 0 )
  {
    v1 = 2;
    v2 = 2;
    goto LABEL_11;
  }
  if ( *Str == 65 )
  {
    v7 = 6;
  }
  else
  {
    if ( *Str != 66 )
      goto LABEL_11;
    v7 = 11;
  }
  v1 = v7;
  v2 = v7;
LABEL_11:
  v4 = &Str[v1];
  v5 = &Str[v1 - v2];
  do
  {
    *v5 = *v4;
    v6 = *v4;
    ++v5;
    ++v4;
  }
  while ( v6 != 0 );
  return v2;
}
