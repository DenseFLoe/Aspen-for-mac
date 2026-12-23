__int64 sub_180100120()
{
  int v0; // edi
  int v1; // eax
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 i; // r9
  _BYTE *v5; // rdx
  __int64 j; // r8
  char v7; // al
  _BYTE *v8; // rsi
  __int64 v9; // rbx
  _BYTE *v10; // r8
  __int64 v11; // rdx
  char v12; // cl
  __int64 v13; // rcx
  char v14; // al
  __int64 k; // rcx
  char v16; // al
  int v17; // r11d
  int v18; // r11d
  __int64 v19; // rcx
  __int64 v20; // r9
  _BYTE *v21; // rdx
  __int64 m; // r8
  char v23; // al
  char v24; // cl
  __int64 v25; // rcx
  char v26; // al
  __int64 n; // rcx
  char v28; // al
  int v29; // r11d
  _BYTE v31[4]; // [rsp+1Ch] [rbp-11Ch]
  _BYTE v32[176]; // [rsp+20h] [rbp-118h] BYREF
  _BYTE v33[3]; // [rsp+D0h] [rbp-68h] BYREF
  unsigned __int8 v34; // [rsp+D3h] [rbp-65h]
  char v35; // [rsp+D4h] [rbp-64h]
  char v36; // [rsp+D6h] [rbp-62h]
  unsigned __int8 v37; // [rsp+D7h] [rbp-61h]
  char v38; // [rsp+D8h] [rbp-60h]
  char v39; // [rsp+DAh] [rbp-5Eh]
  unsigned __int8 v40; // [rsp+DBh] [rbp-5Dh]
  char v41; // [rsp+DCh] [rbp-5Ch]
  unsigned __int8 v42; // [rsp+DFh] [rbp-59h]
  _QWORD v43[4]; // [rsp+E0h] [rbp-58h] BYREF

  v0 = 0;
  v1 = 0;
  v2 = 0;
  do
  {
    *((_BYTE *)v43 + v2) = v1;
    *((_BYTE *)&v43[2] + v2++) = v1++;
  }
  while ( v1 < 16 );
  v3 = 0;
  for ( i = 0; i < 4; ++i )
  {
    v5 = &v33[i];
    for ( j = 4; j != 0; --j )
    {
      v7 = *((_BYTE *)&v43[2] + v3);
      v5 += 4;
      v31[++v3 + 3] = v7;
      *(v5 - 4) = v7;
    }
  }
  v8 = &unk_1804AAB20;
  v9 = 16;
  v10 = &unk_1804AAB20;
  v11 = 16;
  do
  {
    v12 = *v10 ^ byte_1804AA920[v37] ^ v33[0];
    v35 ^= byte_1804AA920[v40];
    v33[0] = v12;
    v13 = 1;
    v38 ^= byte_1804AA920[v42];
    v41 ^= byte_1804AA920[v34];
    v10 += 4;
    do
    {
      v14 = v32[v13++ + 175];
      v32[v13 + 175] ^= v14;
      *(&v34 + v13) ^= v33[v13 + 2];
      *(&v37 + v13) ^= *(&v36 + v13);
      *(&v40 + v13) ^= *(&v39 + v13);
    }
    while ( v13 < 4 );
    for ( k = 0; k < 4; v31[v11 + 3] = *(&v40 + k) )
    {
      v16 = v33[k++];
      v11 += 4;
      v31[v11] = v16;
      v31[v11 + 1] = *(&v34 + k);
      v31[v11 + 2] = *(&v37 + k);
    }
  }
  while ( v11 < 176 );
  sub_1800FFB70((__int64)v32, (__int64)v43);
  v17 = 0;
  while ( *((_BYTE *)v43 + v17) == byte_1804AAB51[v17 + 31] )
  {
    if ( ++v17 >= 16 )
    {
      sub_1800FFE50((__int64)v32, (__int64)v43);
      v18 = 0;
      while ( *((unsigned __int8 *)v43 + v18) == v18 )
      {
        if ( ++v18 >= 16 )
        {
          v19 = 0;
          v20 = 0;
          v43[0] = qword_1804AAB90;
          v43[1] = qword_1804AAB98;
          do
          {
            v21 = &v33[v20];
            for ( m = 4; m != 0; --m )
            {
              v23 = byte_1804AAB80[v19];
              v21 += 4;
              v31[++v19 + 3] = v23;
              *(v21 - 4) = v23;
            }
            ++v20;
          }
          while ( v20 < 4 );
          do
          {
            v24 = *v8 ^ byte_1804AA920[v37] ^ v33[0];
            v35 ^= byte_1804AA920[v40];
            v33[0] = v24;
            v25 = 1;
            v38 ^= byte_1804AA920[v42];
            v41 ^= byte_1804AA920[v34];
            v8 += 4;
            do
            {
              v26 = v32[v25++ + 175];
              v32[v25 + 175] ^= v26;
              *(&v34 + v25) ^= v33[v25 + 2];
              *(&v37 + v25) ^= *(&v36 + v25);
              *(&v40 + v25) ^= *(&v39 + v25);
            }
            while ( v25 < 4 );
            for ( n = 0; n < 4; v31[v9 + 3] = *(&v40 + n) )
            {
              v28 = v33[n++];
              v9 += 4;
              v31[v9] = v28;
              v31[v9 + 1] = *(&v34 + n);
              v31[v9 + 2] = *(&v37 + n);
            }
          }
          while ( v9 < 176 );
          sub_1800FFB70((__int64)v32, (__int64)v43);
          v29 = 0;
          while ( *((_BYTE *)v43 + v29) == byte_1804AABA0[v29] )
          {
            if ( ++v29 >= 16 )
            {
              sub_1800FFE50((__int64)v32, (__int64)v43);
              while ( *((_BYTE *)v43 + v0) == *((_BYTE *)&qword_1804AAB90 + v0) )
              {
                if ( ++v0 >= 16 )
                  return 1;
              }
              return 0;
            }
          }
          return 0;
        }
      }
      return 0;
    }
  }
  return 0;
}
