int __cdecl sub_100B7E70(_BYTE *a1, int a2)
{
  int result; // eax
  int v3; // edi
  _BYTE *v4; // ecx
  char v5; // dl
  char v6; // dl
  char v7; // dl
  char v8; // dl
  _BYTE *v9; // edi
  char v10; // cl
  char v11; // cl
  int i; // ecx
  int j; // ecx
  _BYTE v15[3]; // [esp+10h] [ebp-14h]
  unsigned __int8 v16; // [esp+13h] [ebp-11h]
  _BYTE v17[3]; // [esp+14h] [ebp-10h]
  unsigned __int8 v18; // [esp+17h] [ebp-Dh]
  _BYTE v19[3]; // [esp+18h] [ebp-Ch]
  unsigned __int8 v20; // [esp+1Bh] [ebp-9h]
  _BYTE v21[4]; // [esp+1Ch] [ebp-8h]

  result = 0;
  v3 = 0;
  v4 = a1;
  do
  {
    v5 = v4[a2 - (_DWORD)a1];
    *v4 = v5;
    v15[v3] = v5;
    v6 = *(_BYTE *)(result + a2 + 1);
    v4[1] = v6;
    v17[v3] = v6;
    v7 = *(_BYTE *)(result + a2 + 2);
    v4[2] = v7;
    v19[v3] = v7;
    v8 = *(_BYTE *)(result + a2 + 3);
    v21[v3] = v8;
    v4[3] = v8;
    ++v3;
    result += 4;
    v4 += 4;
  }
  while ( v3 < 4 );
  if ( result < 176 )
  {
    v9 = &unk_1040AD60;
    do
    {
      v10 = byte_1040AB60[v18] ^ v15[0];
      v17[0] ^= byte_1040AB60[v20];
      v19[0] ^= byte_1040AB60[v21[3]];
      v11 = *v9 ^ v10;
      v21[0] ^= byte_1040AB60[v16];
      v15[0] = v11;
      v9 += 4;
      for ( i = 1; i < 4; ++i )
      {
        v15[i] ^= v15[i - 1];
        v17[i] ^= v17[i - 1];
        v19[i] ^= v19[i - 1];
        v21[i] ^= v21[i - 1];
      }
      for ( j = 0; j < 4; ++j )
      {
        a1[result] = v15[j];
        a1[result + 1] = v17[j];
        a1[result + 2] = v19[j];
        a1[result + 3] = v21[j];
        result += 4;
      }
    }
    while ( result < 176 );
  }
  return result;
}
