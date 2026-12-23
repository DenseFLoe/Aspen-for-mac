int __cdecl sub_100B7CF0(_DWORD *a1)
{
  _DWORD *v1; // ebp
  int i; // esi
  _DWORD *v3; // edi
  char v4; // cl
  unsigned __int8 v5; // al
  unsigned __int8 v6; // al
  unsigned __int8 v7; // al
  char v8; // bl
  unsigned __int8 v9; // al
  char v10; // al
  bool v11; // zf
  int v12; // ecx
  int v13; // edx
  int result; // eax
  int v15; // [esp+10h] [ebp-28h]
  char v16; // [esp+14h] [ebp-24h]
  char v17; // [esp+18h] [ebp-20h]
  _DWORD v18[4]; // [esp+24h] [ebp-14h] BYREF

  v1 = a1;
  for ( i = 0; i < 4; ++i )
  {
    v3 = &v18[i];
    v4 = -2;
    v15 = 4;
    do
    {
      v5 = *((_BYTE *)v3 + (char *)a1 - (char *)v18);
      if ( v5 != 0 )
        v16 = byte_1040AA60[((unsigned __int8)byte_1040A96E + (unsigned __int8)byte_1040A960[v5]) % 255];
      else
        v16 = 0;
      v6 = *((_BYTE *)&v1[i] + ((v4 - 1) & 3));
      if ( v6 != 0 )
        v17 = byte_1040AA60[((unsigned __int8)byte_1040A96B + (unsigned __int8)byte_1040A960[v6]) % 255];
      else
        v17 = 0;
      v7 = *((_BYTE *)&v1[i] + (v4 & 3));
      if ( v7 != 0 )
        v8 = byte_1040AA60[((unsigned __int8)byte_1040A96D + (unsigned __int8)byte_1040A960[v7]) % 255];
      else
        v8 = 0;
      v9 = *((_BYTE *)&v1[i] + (++v4 & 3));
      if ( v9 != 0 )
      {
        v1 = a1;
        v10 = byte_1040AA60[((unsigned __int8)byte_1040A969 + (unsigned __int8)byte_1040A960[v9]) % 255];
      }
      else
      {
        v10 = 0;
      }
      v3 = (_DWORD *)((char *)v3 + 1);
      v11 = v15-- == 1;
      *((_BYTE *)v3 - 1) = v16 ^ v17 ^ v8 ^ v10;
    }
    while ( !v11 );
  }
  v12 = v18[1];
  v13 = v18[2];
  *v1 = v18[0];
  result = v18[3];
  v1[1] = v12;
  v1[2] = v13;
  v1[3] = result;
  return result;
}
