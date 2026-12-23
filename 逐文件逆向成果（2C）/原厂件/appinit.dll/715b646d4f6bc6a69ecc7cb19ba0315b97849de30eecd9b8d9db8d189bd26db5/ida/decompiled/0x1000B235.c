int __cdecl sub_1000B235(_BYTE *a1)
{
  char v1; // cl

  if ( a1 == nullptr || *a1 == 0 )
    return -1;
  if ( *a1 != 42 )
    return 0;
  v1 = a1[1];
  if ( v1 == 57 )
    return (char)a1[2] - 39;
  else
    return v1 - 48;
}
