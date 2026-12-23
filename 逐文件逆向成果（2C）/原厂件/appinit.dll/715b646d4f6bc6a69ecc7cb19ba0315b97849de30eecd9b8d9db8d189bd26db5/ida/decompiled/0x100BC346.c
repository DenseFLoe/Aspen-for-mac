char __cdecl sub_100BC346(unsigned int *a1)
{
  unsigned int v1; // eax
  unsigned int v2; // edx
  unsigned int v3; // eax
  unsigned int v4; // edi
  unsigned __int16 *v5; // edx
  _BYTE *v6; // ecx
  _BYTE *v7; // edx
  int i; // esi
  char result; // al
  _DWORD v10[14]; // [esp+8h] [ebp-40h] BYREF
  unsigned int v11; // [esp+40h] [ebp-8h]
  unsigned int v12; // [esp+44h] [ebp-4h]

  v1 = a1[1];
  v11 = *a1;
  v12 = v1;
  v2 = (v11 >> 3) & 0x3F;
  v3 = 120 - v2;
  if ( v2 < 0x38 )
    v3 = 56 - v2;
  sub_100BC2B5(a1, byte_1040AE10, v3);
  v4 = 0;
  v5 = (unsigned __int16 *)a1 + 13;
  do
  {
    v10[v4++] = *((unsigned __int8 *)v5 - 2) | ((*((unsigned __int8 *)v5 - 1) | (*v5 << 8)) << 8);
    v5 += 2;
  }
  while ( v4 < 0xE );
  sub_100BC3EC(a1 + 2, v10);
  v6 = (char *)a1 + 89;
  v7 = (char *)a1 + 10;
  for ( i = 4; i != 0; --i )
  {
    *(v6 - 1) = *(v7 - 2);
    *v6 = *(v7 - 1);
    v6[1] = *v7;
    result = v7[1];
    v6[2] = result;
    v7 += 4;
    v6 += 4;
  }
  return result;
}
