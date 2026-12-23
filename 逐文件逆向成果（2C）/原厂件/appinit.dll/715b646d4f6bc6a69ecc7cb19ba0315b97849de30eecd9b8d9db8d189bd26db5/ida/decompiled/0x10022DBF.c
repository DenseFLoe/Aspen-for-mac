int __cdecl sub_10022DBF(int a1)
{
  int result; // eax
  size_t v2; // eax
  char *v3; // esi
  size_t v4; // eax
  char Str[7500]; // [esp+0h] [ebp-1D4Ch] BYREF

  result = sub_1002350A(a1, Str);
  if ( result != 0 )
  {
    v2 = strlen(Str);
    v3 = (char *)sub_10014645(v2 + 1);
    if ( v3 != nullptr )
    {
      v4 = strlen(Str);
      strncpy(v3, Str, v4 + 1);
    }
    return (int)v3;
  }
  return result;
}
