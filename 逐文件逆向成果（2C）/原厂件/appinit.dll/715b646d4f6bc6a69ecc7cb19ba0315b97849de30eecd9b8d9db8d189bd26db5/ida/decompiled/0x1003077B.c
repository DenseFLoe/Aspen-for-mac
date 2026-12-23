int __cdecl sub_1003077B(int a1, int a2, char *Destination, int a4)
{
  const char *v4; // ecx
  size_t v6; // [esp-4h] [ebp-Ch]

  if ( Destination == nullptr )
    return -2;
  if ( a4 < 1 )
    return -2;
  *Destination = 0;
  if ( a1 == 0 || *(_DWORD *)(a1 + 64) <= a2 )
    return -2;
  v4 = *(const char **)(a1 + 4 * a2);
  v6 = a4 - 1;
  if ( v4 != nullptr )
    strncpy(Destination, v4, v6);
  else
    strncpy(Destination, "Internal error: The system is out of heap memory.", v6);
  Destination[a4 - 1] = 0;
  return 0;
}
