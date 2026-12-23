void *__stdcall sub_1027BF70(unsigned __int8 *a1, size_t *a2, _BYTE *a3, unsigned int a4)
{
  void *result; // eax
  unsigned int v5; // edi
  _BYTE *v6; // eax
  size_t v7; // ebx
  int v8; // ecx
  _BYTE *v9; // eax
  unsigned __int8 *v10; // esi
  int v11; // ebx
  int v12; // ecx
  unsigned int v13; // edi
  int v14; // esi
  int v15; // ecx
  signed int v16; // eax
  int v17; // esi
  unsigned int v18; // edx
  char v19; // al
  unsigned int i; // ecx
  int v21; // esi
  _BYTE *v22; // edi
  signed int v23; // ecx
  bool v24; // sf
  int v25; // esi
  int v26; // eax
  char v27; // al
  int v28; // esi
  int v29; // eax
  unsigned int v30; // edx
  char *v31; // ecx
  char v32; // al
  size_t v33; // [esp+10h] [ebp-201Ch]
  unsigned int v34; // [esp+14h] [ebp-2018h]
  _BYTE *v35; // [esp+18h] [ebp-2014h]
  int v36; // [esp+1Ch] [ebp-2010h]
  int v37; // [esp+20h] [ebp-200Ch]
  signed int v38; // [esp+24h] [ebp-2008h]
  _BYTE v39[4096]; // [esp+28h] [ebp-2004h] BYREF
  _BYTE Src[4096]; // [esp+1028h] [ebp-1004h] BYREF

  result = a2;
  v5 = dword_103E85E8;
  v36 = dword_103E85E8;
  if ( a1 != nullptr )
  {
    if ( a3 == nullptr || (v5 = a4, v36 = a4, a4 != 0) )
    {
      v6 = &unk_103E81E8;
      if ( a3 != nullptr )
        v6 = a3;
      v35 = v6;
      v7 = (unsigned __int8)(a1[2] ^ v6[5]);
      v33 = v7;
      v38 = 3 * (v7 / 3);
      v37 = v7 / v5;
      v34 = v7 % v5;
      memset(Src, 0, sizeof(Src));
      memset(v39, 0, sizeof(v39));
      v8 = v7 / v5;
      v9 = Src;
      v10 = a1 + 4;
      if ( v7 / v5 != 0 )
      {
        do
        {
          if ( v5 != 0 )
          {
            v11 = v35 - v9;
            do
            {
              v12 = *v10++;
              *v9 = byte_103E87F0[v12 ^ (unsigned __int8)v9[v11]];
              ++v9;
              --v5;
            }
            while ( v5 != 0 );
            v5 = v36;
            v8 = v37;
          }
          v37 = --v8;
        }
        while ( v8 != 0 );
        v7 = v33;
      }
      v13 = 0;
      if ( v34 != 0 )
      {
        v14 = v10 - v9;
        do
        {
          v15 = (unsigned __int8)v35[v13];
          ++v9;
          ++v13;
          *(v9 - 1) = byte_103E87F0[v15 ^ (unsigned __int8)v9[v14 - 1]];
        }
        while ( v13 < v34 );
        v7 = v33;
      }
      if ( v7 < 3 )
      {
        if ( v7 != 0 )
          memmove(v39, Src, v7);
      }
      else
      {
        v16 = v38;
        if ( v38 >= (int)v7 )
          v16 = v38 - 3;
        v39[0] = Src[v16];
        if ( v7 > 3 )
        {
          v17 = 0;
          v18 = (v7 - 4) / 3 + 1;
          do
          {
            v19 = Src[v17];
            v17 += 3;
            v39[v17] = v19;
            --v18;
          }
          while ( v18 != 0 );
        }
        for ( i = 1; i < v7 - 3; i += 3 )
          v39[i] = Src[i + 3];
        v21 = i + 3;
        v22 = &v39[i];
        if ( (int)(i + 3) <= (int)v7 )
        {
          if ( i + 3 == v7 )
          {
            v23 = v38;
            v28 = v21 - v38;
            v29 = v28 + 3;
            if ( v28 >= 0 )
              v29 = v28;
            v27 = Src[v29];
          }
          else
          {
            if ( v21 >= 0 )
              v21 = i;
            v23 = v38;
            v27 = Src[v21 + 3];
          }
        }
        else
        {
          v23 = v38;
          v24 = -3 - v38 + v21 < 0;
          v25 = -3 - v38 + v21;
          v26 = v25 + 3;
          if ( !v24 )
            v26 = v25;
          v27 = Src[v26];
        }
        v30 = 2;
        *v22 = v27;
        v31 = &v39[v23 + 4095];
        do
        {
          v32 = *v31;
          v31 -= 3;
          v39[v30] = v32;
          v30 += 3;
        }
        while ( v30 < v7 );
      }
      result = a2;
      if ( a2 != nullptr )
        *a2 = v7;
      if ( v7 != 0 )
        result = memmove(a1, v39, v7);
      a1[v7] = 0;
    }
    else
    {
      *a1 = 0;
    }
  }
  return result;
}
