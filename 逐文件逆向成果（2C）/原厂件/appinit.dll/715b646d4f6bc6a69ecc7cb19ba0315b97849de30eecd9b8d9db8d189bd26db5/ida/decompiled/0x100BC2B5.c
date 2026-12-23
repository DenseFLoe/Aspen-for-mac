char __cdecl sub_100BC2B5(unsigned int *a1, _BYTE *a2, unsigned int a3)
{
  unsigned int v3; // edi
  unsigned int v4; // edx
  int v5; // ecx
  unsigned int v6; // eax
  unsigned int v8; // ebp
  unsigned __int16 *v9; // edx
  _DWORD v11[16]; // [esp+8h] [ebp-40h] BYREF

  v3 = a3;
  v4 = *a1 + 8 * a3;
  v5 = (*a1 >> 3) & 0x3F;
  if ( v4 < *a1 )
    ++a1[1];
  v6 = a3 >> 29;
  a1[1] += a3 >> 29;
  *a1 = v4;
  if ( a3 != 0 )
  {
    do
    {
      LOBYTE(v6) = *a2;
      --v3;
      *((_BYTE *)a1 + v5++ + 24) = *a2++;
      if ( v5 == 64 )
      {
        v8 = 0;
        v9 = (unsigned __int16 *)a1 + 13;
        do
        {
          v11[v8++] = *((unsigned __int8 *)v9 - 2) | ((*((unsigned __int8 *)v9 - 1) | (*v9 << 8)) << 8);
          v9 += 2;
        }
        while ( v8 < 0x10 );
        LOBYTE(v6) = sub_100BC3EC(a1 + 2, v11);
        v5 = 0;
      }
    }
    while ( v3 != 0 );
  }
  return v6;
}
