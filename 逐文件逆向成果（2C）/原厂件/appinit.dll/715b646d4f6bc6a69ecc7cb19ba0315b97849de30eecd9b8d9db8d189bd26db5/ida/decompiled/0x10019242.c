int __cdecl sub_10019242(char *Str, signed int Size)
{
  signed int v3; // ebx
  char *v4; // eax
  char *v5; // edi
  int v6; // ebx

  if ( Str == nullptr )
    return 11;
  v3 = 2 * (strlen(Str) + 1);
  if ( Size < v3 )
    v3 = Size;
  v4 = (char *)sub_10014645(v3);
  v5 = v4;
  if ( v4 == nullptr )
    return -939519993;
  if ( sub_100192B3(Str, v4, v3) != 0 )
  {
    v6 = -939519985;
  }
  else
  {
    strncpy(Str, v5, Size - 1);
    v6 = 0;
    Str[Size - 1] = 0;
  }
  free(v5);
  return v6;
}
