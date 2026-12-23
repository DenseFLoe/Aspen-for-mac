__int64 __fastcall sub_18019E530(_BYTE *a1, int a2, unsigned int a3, _BYTE *a4)
{
  __int64 i; // r11
  int v7; // edx
  _BYTE *j; // rcx
  __int64 result; // rax
  char v10; // cl

  *a1 = 0;
  for ( i = 1; i < a2; a3 /= 0xAu )
    a1[i++] = a3 % 0xA + 48;
  v7 = a2 - 1;
  for ( j = &a1[a2 - 1]; *j == 48; --v7 )
    --j;
  if ( v7 == 0 )
    v7 = 1;
  for ( result = v7; result >= 0; *a4++ = v10 )
    v10 = a1[result--];
  return result;
}
