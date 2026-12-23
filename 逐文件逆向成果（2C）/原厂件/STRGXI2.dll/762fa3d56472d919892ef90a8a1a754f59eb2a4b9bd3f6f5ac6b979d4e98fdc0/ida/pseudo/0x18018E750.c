CHAR *sub_18018E750()
{
  _BYTE *v0; // r9
  unsigned __int8 *v1; // rax
  int v2; // ecx
  int v3; // edx
  unsigned __int8 *v4; // rax
  int v5; // ecx
  int v6; // edx
  unsigned __int8 *v7; // rax
  int v8; // ecx
  int v9; // edx
  CHAR *result; // rax

  if ( qword_1805589E8 == 0 )
  {
    if ( byte_180550E20[0] != 0 )
      return byte_180550E20;
    return nullptr;
  }
  v0 = *(_BYTE **)(qword_1805589E8 + 32);
  if ( v0 == nullptr )
    return nullptr;
  v1 = *(unsigned __int8 **)(qword_1805589E8 + 32);
  do
  {
    v2 = v1[aNone_5 - v0];
    v3 = *v1 - v2;
    if ( v3 != 0 )
      break;
    ++v1;
  }
  while ( v2 != 0 );
  if ( v3 == 0 )
    return nullptr;
  v4 = *(unsigned __int8 **)(qword_1805589E8 + 32);
  do
  {
    v5 = v4[aStdout_3 - v0];
    v6 = *v4 - v5;
    if ( v6 != 0 )
      break;
    ++v4;
  }
  while ( v5 != 0 );
  if ( v6 == 0 )
    return nullptr;
  v7 = *(unsigned __int8 **)(qword_1805589E8 + 32);
  do
  {
    v8 = v7[aStderr_3 - v0];
    v9 = *v7 - v8;
    if ( v9 != 0 )
      break;
    ++v7;
  }
  while ( v8 != 0 );
  if ( v9 == 0 )
    return nullptr;
  result = nullptr;
  if ( *v0 != 0 )
    return *(CHAR **)(qword_1805589E8 + 32);
  return result;
}
