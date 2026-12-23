int __cdecl sub_102580E0(int a1)
{
  unsigned __int8 *v1; // esi
  int i; // edi
  unsigned __int8 v3; // dl
  unsigned __int8 v4; // ch
  unsigned __int8 v5; // cl
  __int16 v6; // kr00_2
  char v7; // bl
  char v8; // dl
  char v9; // ah
  char v10; // cl
  int result; // eax
  char v12; // [esp+Ch] [ebp-34h]
  char v13; // [esp+10h] [ebp-30h]
  char v14; // [esp+14h] [ebp-2Ch]
  char v15; // [esp+1Ch] [ebp-24h]
  char v16; // [esp+20h] [ebp-20h]
  char v17; // [esp+24h] [ebp-1Ch]
  char v18; // [esp+28h] [ebp-18h]
  char v19; // [esp+2Ch] [ebp-14h]
  char v20; // [esp+30h] [ebp-10h]
  unsigned __int8 v21; // [esp+37h] [ebp-9h]
  unsigned __int8 v22; // [esp+38h] [ebp-8h]
  unsigned __int8 v23; // [esp+39h] [ebp-7h]
  unsigned __int8 v24; // [esp+3Ah] [ebp-6h]
  unsigned __int8 v25; // [esp+3Bh] [ebp-5h]
  unsigned __int8 v26; // [esp+3Ch] [ebp-4h]
  unsigned __int8 v27; // [esp+3Dh] [ebp-3h]
  unsigned __int8 v28; // [esp+3Eh] [ebp-2h]
  char v29; // [esp+3Eh] [ebp-2h]
  char v30; // [esp+3Fh] [ebp-1h]

  v1 = (unsigned __int8 *)(a1 + 2);
  for ( i = 4; i != 0; --i )
  {
    v25 = *(v1 - 2);
    v26 = *(v1 - 1);
    v3 = (27 * (v25 >> 7)) ^ (2 * v25);
    v12 = 27 * (v25 >> 7);
    v27 = *v1;
    v24 = v1[1];
    v15 = 27 * (v3 >> 7);
    v23 = v15 ^ (2 * v3);
    v18 = 27 * (v26 >> 7);
    v21 = v18 ^ (2 * v26);
    v13 = 27 * (v21 >> 7);
    v22 = v13 ^ (2 * v21);
    v16 = 27 * (*v1 >> 7);
    v28 = (27 * (v27 >> 7)) ^ (2 * v27);
    v17 = 27 * (v28 >> 7);
    v4 = v17 ^ (2 * v28);
    v5 = (27 * (v24 >> 7)) ^ (2 * v24);
    v14 = 27 * (v24 >> 7);
    v6 = 2 * v5;
    v29 = v23 ^ v22 ^ v4 ^ (27 * HIBYTE(v6)) ^ v6 ^ v3 ^ v28;
    v20 = 27 * ((unsigned __int8)((27 * HIBYTE(v6)) ^ v6) >> 7);
    v19 = 27 * (v4 >> 7);
    v7 = 27 * (v22 >> 7);
    v8 = 27 * (v23 >> 7);
    v9 = v7 ^ v8 ^ (2 * (*v1 ^ v24 ^ v29));
    *(v1 - 2) = v26 ^ *v1 ^ v24 ^ v12 ^ v15 ^ v18 ^ v17 ^ v20 ^ v19 ^ v7 ^ v8 ^ (2 * (v25 ^ v26 ^ v29));
    v30 = v23 ^ v21 ^ v22 ^ v4 ^ v5 ^ (27 * HIBYTE(v6)) ^ v6;
    v10 = v19 ^ v9;
    *(v1 - 1) = v25 ^ v27 ^ v24 ^ v18 ^ v13 ^ v16 ^ (27 * HIBYTE(v6)) ^ v20 ^ v19 ^ v7 ^ v8 ^ (2 * (v26 ^ v27 ^ v30));
    result = 27 * ((unsigned __int8)((27 * HIBYTE(v6)) ^ v6) >> 7);
    *v1 = v25 ^ v26 ^ v24 ^ v15 ^ v16 ^ v17 ^ v14 ^ v20 ^ v10;
    v1 += 4;
    *(v1 - 3) = v25 ^ v26 ^ v27 ^ v12 ^ v13 ^ v14 ^ (27 * HIBYTE(v6)) ^ v20 ^ v19 ^ v7 ^ v8 ^ (2 * (v25 ^ v24 ^ v30));
  }
  return result;
}
