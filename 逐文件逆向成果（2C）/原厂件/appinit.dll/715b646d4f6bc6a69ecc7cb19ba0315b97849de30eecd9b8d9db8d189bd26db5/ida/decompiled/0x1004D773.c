int __cdecl sub_1004D773(char **Count, char *Str, int a3)
{
  int v4; // esi
  signed int v5; // eax
  char *v6; // eax
  char *v7; // ebx
  size_t Counta; // [esp+10h] [ebp+4h]

  v4 = 0;
  if ( Count == nullptr || Str == nullptr || a3 <= 0 || (v5 = strlen(Str)) >= a3 )
  {
    v4 = 3501;
    goto LABEL_11;
  }
  if ( v5 <= 0 )
  {
    v4 = 3537;
    goto LABEL_11;
  }
  Counta = v5 + 2;
  v6 = (char *)sub_10014645(v5 + 2);
  v7 = v6;
  if ( v6 == nullptr )
  {
    v4 = 3509;
LABEL_11:
    free(nullptr);
    return v4;
  }
  strncpy(v6, Str, Counta);
  *Count = v7;
  return v4;
}
