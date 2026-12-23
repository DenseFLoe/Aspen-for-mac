unsigned int __cdecl sub_101C2A00(int a1, int a2, unsigned int a3, _DWORD *a4, int *a5)
{
  int v5; // ebx
  unsigned int v6; // ebp
  unsigned int result; // eax
  unsigned int v8; // esi
  _BYTE *v9; // edx
  int v10; // [esp+4h] [ebp-84h]
  _DWORD v11[12]; // [esp+8h] [ebp-80h] BYREF
  int v12; // [esp+38h] [ebp-50h]
  int v13; // [esp+3Ch] [ebp-4Ch]
  int v14; // [esp+40h] [ebp-48h]
  unsigned int v15; // [esp+44h] [ebp-44h]
  _BYTE v16[64]; // [esp+48h] [ebp-40h] BYREF

  v11[4] = *a4;
  v11[5] = a4[1];
  v11[6] = a4[2];
  v11[7] = a4[3];
  v11[8] = a4[4];
  v11[9] = a4[5];
  v11[10] = a4[6];
  v11[11] = a4[7];
  v5 = *a5;
  v13 = a5[1];
  v6 = a3;
  v14 = a5[2];
  result = a5[3];
  qmemcpy(v11, "expand 32-byte k", 16);
  v10 = v5;
  v12 = v5;
  v15 = result;
  if ( a3 != 0 )
  {
    do
    {
      v8 = 64;
      if ( v6 < 0x40 )
        v8 = v6;
      sub_101C2B20(v16, v11);
      result = 0;
      if ( v8 != 0 )
      {
        do
        {
          v9 = &v16[result++];
          v9[a1 - (_DWORD)v16] = *v9 ^ v9[a2 - (_DWORD)v16];
        }
        while ( result < v8 );
        v5 = v10;
      }
      a1 += v8;
      a2 += v8;
      v10 = ++v5;
      v12 = v5;
      v6 -= v8;
    }
    while ( v6 != 0 );
  }
  return result;
}
