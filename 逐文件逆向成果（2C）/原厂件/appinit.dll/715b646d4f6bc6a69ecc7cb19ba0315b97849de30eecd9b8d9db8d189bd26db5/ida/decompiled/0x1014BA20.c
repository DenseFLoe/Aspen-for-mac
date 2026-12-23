char __cdecl sub_1014BA20(int a1, char *a2, int a3)
{
  unsigned __int8 v3; // bl
  char v4; // ch
  int i; // edx
  unsigned __int8 v6; // cl
  char v7; // al
  char result; // al

  v3 = *a2;
  v4 = (unsigned __int8)*a2 >> 7;
  for ( i = 0; i < a3 - 1; v3 = v6 )
  {
    v6 = a2[i + 1];
    *(_BYTE *)(i + a1) = (2 * v3) | (v6 >> 7);
    ++i;
  }
  v7 = 27;
  if ( a3 == 16 )
    v7 = -121;
  result = (2 * v3) ^ -v4 & v7;
  *(_BYTE *)(i + a1) = result;
  return result;
}
