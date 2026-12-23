char __stdcall sub_10097630(char *a1, int a2)
{
  char *i; // esi
  char v3; // cl
  char v4; // al

  for ( i = a1; *i != 0; ++i )
  {
    v3 = i[a2 - (_DWORD)a1];
    if ( v3 == 0 )
      break;
    v4 = *i;
    if ( *i >= 97 && v4 <= 122 || (unsigned __int8)(v4 - 65) <= 0x19u )
    {
      if ( v4 >= 97 || (unsigned __int8)(v4 - 65) <= 0x19u )
        v4 &= ~0x20u;
      if ( v3 >= 97 && v3 <= 122 || (unsigned __int8)(v3 - 65) <= 0x19u )
        v3 &= ~0x20u;
    }
    if ( v4 != v3 )
      return 0;
  }
  return 1;
}
