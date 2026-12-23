int __cdecl sub_101D3BE0(const char **a1, const char **a2)
{
  int result; // eax
  const char *v3; // ecx
  const char *v4; // eax

  if ( *a1 == *a2 )
    goto LABEL_5;
  result = strcmp(*a1, *a2);
  if ( result != 0 )
    result = result < 0 ? -1 : 1;
  if ( result == 0 )
  {
LABEL_5:
    v3 = a1[1];
    if ( v3 != nullptr && (v4 = a2[1]) != nullptr )
    {
      result = strcmp(v3, v4);
      if ( result != 0 )
        return result < 0 ? -1 : 1;
    }
    else
    {
      result = 0;
      if ( v3 != a2[1] )
      {
        LOBYTE(result) = v3 != nullptr;
        return 2 * result - 1;
      }
    }
  }
  return result;
}
