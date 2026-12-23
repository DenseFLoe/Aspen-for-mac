char __stdcall sub_1027C510(_BYTE *a1, unsigned int a2, int a3, unsigned int a4)
{
  unsigned int v6; // edx
  int v7; // esi
  _BYTE *v8; // esi
  unsigned int v9; // edx
  _BYTE *v10; // eax
  unsigned int v11; // ecx
  _BYTE *v12; // esi
  int v14; // [esp+8h] [ebp-4h]
  int v15; // [esp+1Ch] [ebp+10h]
  int v16; // [esp+20h] [ebp+14h]

  if ( a1 == nullptr || a2 == 0 || a3 == 0 || a4 == 0 )
    return 0;
  v6 = a2 % a4;
  v7 = a2 / a4;
  v14 = a2 % a4;
  v15 = a2 / a4;
  if ( a2 / a4 != 0 )
  {
    v16 = a2 / a4;
    v8 = a1;
    do
    {
      v9 = 0;
      v10 = v8;
      do
      {
        *v10++ ^= *(_BYTE *)(v9 + a3);
        ++v9;
      }
      while ( v9 < a4 );
      v8 += a4;
      --v16;
    }
    while ( v16 != 0 );
    v7 = v15;
    v6 = v14;
  }
  v11 = 0;
  if ( v6 != 0 )
  {
    v12 = &a1[a4 * v7];
    do
    {
      *v12++ ^= *(_BYTE *)(v11 + a3);
      ++v11;
    }
    while ( v11 < v6 );
  }
  return 1;
}
