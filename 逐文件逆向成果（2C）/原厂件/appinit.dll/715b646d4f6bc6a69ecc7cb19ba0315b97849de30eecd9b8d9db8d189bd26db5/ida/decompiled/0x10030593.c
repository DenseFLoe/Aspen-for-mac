void __cdecl sub_10030593(const char **a1, int a2, int a3, char *Str, size_t Size)
{
  size_t v5; // edi
  char *v6; // esi
  size_t v7; // [esp-8h] [ebp-Ch]

  if ( Str != nullptr )
  {
    memset(Str, 0, Size);
    v5 = Size - 1;
    v7 = Size - 1;
    if ( a3 != 0 )
    {
      if ( a3 == 1 )
      {
        strncpy(Str, "Warning ", v7);
      }
      else if ( a3 == 3 )
      {
        strncpy(Str, "Fatal   ", v7);
      }
      else
      {
        strncpy(Str, "Error   ", v7);
      }
    }
    else
    {
      strncpy(Str, "Message ", v7);
    }
    v6 = &Str[strlen(Str)];
    if ( a1 != nullptr )
      sprintf_s(v6, v5, "(%s%04d): ", *a1, a2);
    else
      sprintf_s(v6, v5, "(ERR%04d): ", a2);
  }
}
