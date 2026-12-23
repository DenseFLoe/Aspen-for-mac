int __cdecl sub_1006F994(int a1, char *a2)
{
  char *v2; // edx
  char v3; // cl
  char v4; // bl

  v2 = a2;
  while ( 1 )
  {
    v3 = v2[a1 - (_DWORD)a2];
    v4 = *v2++;
    if ( (unsigned __int8)(v3 - 97) <= 0x19u )
      v3 -= 32;
    if ( (unsigned __int8)(v4 - 97) <= 0x19u )
      v4 -= 32;
    if ( v3 != v4 )
      break;
    if ( v3 == 0 )
      return 1;
  }
  return 0;
}
