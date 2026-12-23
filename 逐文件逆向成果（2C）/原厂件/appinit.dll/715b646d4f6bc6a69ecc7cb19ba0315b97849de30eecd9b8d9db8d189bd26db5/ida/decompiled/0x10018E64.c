char *__cdecl sub_10018E64(_DWORD *a1)
{
  char *v1; // ebp
  _DWORD *v2; // ebx
  int i; // edi
  int v4; // esi
  unsigned int v5; // eax
  char *v6; // ebx
  int v7; // edi
  char **v8; // edx
  int v9; // esi
  char *v10; // esi
  int v11; // edx
  int v12; // ecx
  char *v13; // eax
  char *v15; // [esp+10h] [ebp-24h]
  char *v16; // [esp+14h] [ebp-20h]
  int v17; // [esp+18h] [ebp-1Ch]
  _DWORD *v18; // [esp+1Ch] [ebp-18h]
  int v19; // [esp+20h] [ebp-14h]
  int v20; // [esp+24h] [ebp-10h]
  char *v21; // [esp+28h] [ebp-Ch]
  char **v22; // [esp+2Ch] [ebp-8h]
  char *v23; // [esp+30h] [ebp-4h]

  v1 = (char *)*a1;
  v19 = a1[1];
  v17 = a1[2];
  v20 = a1[3];
  v23 = (char *)a1[4];
  v15 = (char *)a1[5];
  v16 = (char *)a1[6];
  v2 = a1 + 12;
  v21 = (char *)a1[7];
  for ( i = 48; i != 0; --i )
  {
    v4 = (*v2 >> 3) ^ __ROR4__(*v2, 7) ^ __ROL4__(*v2, 14);
    v5 = v2[13];
    ++v2;
    v2[14] = *(v2 - 2) + v2[7] + ((v5 >> 10) ^ __ROL4__(v5, 13) ^ __ROL4__(v5, 15)) + v4;
  }
  v6 = v23;
  v7 = v19;
  v8 = (char **)&unk_10405408;
  v22 = (char **)&unk_10405408;
  v18 = a1 + 11;
  do
  {
    v9 = *v18++
       + ((unsigned int)v6 & (unsigned int)v15 | (unsigned int)v16 & ~(unsigned int)v6)
       + (__ROR4__(v6, 6) ^ __ROL4__(v6, 7) ^ __ROR4__(v6, 11));
    v10 = &(*v8)[v9 + (_DWORD)v21];
    v11 = ((unsigned int)v1 & v7 | v17 & ((unsigned int)v1 | v7))
        + (__ROR4__(v1, 2) ^ __ROL4__(v1, 10) ^ __ROR4__(v1, 13));
    v12 = v7;
    v21 = v16;
    v13 = v15;
    v7 = (int)v1;
    v1 = &v10[v11];
    v15 = v6;
    v8 = v22 + 1;
    v16 = v13;
    v6 = &v10[v20];
    v20 = v17;
    v17 = v12;
    v22 = v8;
  }
  while ( (int)v8 < (int)&Str );
  a1[1] += v7;
  a1[3] += v20;
  a1[5] += v15;
  a1[6] += v13;
  *a1 += v1;
  a1[4] += v6;
  a1[2] += v12;
  a1[7] += v21;
  return v21;
}
