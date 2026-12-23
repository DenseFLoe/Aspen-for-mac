_BYTE *__stdcall sub_1027BD20(int a1, size_t *a2, _BYTE *Block, int a4)
{
  unsigned int v4; // ecx
  _BYTE *v5; // eax
  size_t v6; // edi
  _BYTE *v7; // esi
  _BYTE *v9; // ebx
  int v10; // edx
  _BYTE *v11; // eax
  unsigned __int8 *v12; // esi
  int v13; // ecx
  int v14; // edi
  int v15; // ebx
  int v16; // ecx
  int v17; // esi
  unsigned int i; // ebx
  int v19; // ecx
  signed int v20; // eax
  unsigned int v21; // ecx
  unsigned int j; // ecx
  int v23; // esi
  bool v24; // sf
  int v25; // esi
  int v26; // eax
  _BYTE *v27; // esi
  _BYTE *v28; // eax
  char v29; // cl
  int v30; // esi
  int v31; // eax
  unsigned int v32; // edx
  char *v33; // ecx
  char v34; // al
  void *v35; // eax
  size_t v36; // [esp+8h] [ebp-18h]
  unsigned int v37; // [esp+Ch] [ebp-14h]
  _BYTE *v38; // [esp+10h] [ebp-10h]
  int v39; // [esp+14h] [ebp-Ch]
  int v40; // [esp+18h] [ebp-8h]
  signed int v41; // [esp+1Ch] [ebp-4h]
  int v42; // [esp+28h] [ebp+8h]
  char v43; // [esp+2Bh] [ebp+Bh]
  char v44; // [esp+2Bh] [ebp+Bh]
  _BYTE *Blocka; // [esp+30h] [ebp+10h]
  int v46; // [esp+34h] [ebp+14h]

  v4 = dword_103E85E8;
  v40 = dword_103E85E8;
  if ( Block != nullptr )
  {
    v4 = a4;
    v40 = a4;
    if ( a4 == 0 )
      return nullptr;
  }
  v5 = &unk_103E81E8;
  if ( Block != nullptr )
    v5 = Block;
  v38 = v5;
  v6 = (unsigned __int8)(*(_BYTE *)(a1 + 2) ^ v5[5]);
  v36 = v6;
  v41 = 3 * (v6 / 3);
  v39 = v6 / v4;
  v37 = v6 % v4;
  v7 = malloc(v6);
  Blocka = v7;
  if ( v7 == nullptr )
    return nullptr;
  v9 = malloc(v6);
  v46 = (int)v9;
  if ( v9 != nullptr )
  {
    memset(v7, 0, v6);
    memset(v9, 0, v6);
    v10 = v39;
    v11 = v7;
    v12 = (unsigned __int8 *)(a1 + 4);
    if ( v39 != 0 )
    {
      v13 = v40;
      do
      {
        if ( v13 != 0 )
        {
          v14 = v13;
          v15 = v38 - v11;
          do
          {
            v16 = *v12++;
            *v11 = byte_103E86F0[v16 ^ (unsigned __int8)v11[v15]];
            ++v11;
            --v14;
          }
          while ( v14 != 0 );
          v13 = v40;
          v10 = v39;
        }
        v39 = --v10;
      }
      while ( v10 != 0 );
      v9 = (_BYTE *)v46;
      v6 = v36;
    }
    if ( v37 != 0 )
    {
      v17 = v12 - v11;
      for ( i = 0; i < v37; ++i )
      {
        v19 = (unsigned __int8)v38[i];
        ++v11;
        *(v11 - 1) = byte_103E86F0[v19 ^ (unsigned __int8)v11[v17 - 1]];
      }
      v9 = (_BYTE *)v46;
      v6 = v36;
    }
    if ( v6 < 3 )
    {
      v9 = Blocka;
      v35 = (void *)v46;
    }
    else
    {
      v20 = v41;
      if ( v41 >= (int)v6 )
        v20 = v41 - 3;
      v21 = 3;
      for ( *v9 = Blocka[v20]; v21 < v6; v21 += 3 )
        v9[v21] = Blocka[v21 - 3];
      for ( j = 1; j < v6 - 3; j += 3 )
        v9[j] = Blocka[j + 3];
      v23 = j + 3;
      if ( (int)(j + 3) <= (int)v6 )
      {
        if ( j + 3 == v6 )
        {
          v30 = v23 - v41;
          v31 = v30 + 3;
          if ( v30 >= 0 )
            v31 = v30;
          v44 = Blocka[v31];
          v27 = (_BYTE *)(j + v46);
          v28 = Blocka;
          v29 = v44;
        }
        else
        {
          v42 = (int)&v9[j];
          v28 = Blocka;
          if ( v23 >= 0 )
            v23 = j;
          v29 = Blocka[v23 + 3];
          v27 = (_BYTE *)v42;
        }
      }
      else
      {
        v24 = -3 - v41 + v23 < 0;
        v25 = -3 - v41 + v23;
        v26 = v25 + 3;
        if ( !v24 )
          v26 = v25;
        v43 = Blocka[v26];
        v27 = (_BYTE *)(j + v46);
        v28 = Blocka;
        v29 = v43;
      }
      *v27 = v29;
      v32 = 2;
      v33 = &v28[v41 - 1];
      do
      {
        v34 = *v33;
        v33 -= 3;
        v9[v32] = v34;
        v32 += 3;
      }
      while ( v32 < v6 );
      v35 = Blocka;
    }
    free(v35);
    if ( a2 != nullptr )
      *a2 = v6;
    return v9;
  }
  else
  {
    free(v7);
    return nullptr;
  }
}
