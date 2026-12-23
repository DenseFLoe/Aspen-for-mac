int __cdecl sub_1005DFA9(char *Str, char *Destination, int a3)
{
  const char *v3; // eax

  if ( sub_1000DBE1() == 1038 )
  {
    v3 = "NULL";
    if ( Str != nullptr )
      v3 = Str;
    sub_100149D8(1038, off_10406244[0], 74, "( %s, %p, %d )", v3, Destination, a3);
  }
  if ( Str == nullptr || Destination == nullptr || a3 < 1 || (int)strlen(Str) >= a3 )
    return 1;
  strncpy(Destination, Str, a3 - 1);
  Destination[a3 - 1] = 0;
  return 0;
}
