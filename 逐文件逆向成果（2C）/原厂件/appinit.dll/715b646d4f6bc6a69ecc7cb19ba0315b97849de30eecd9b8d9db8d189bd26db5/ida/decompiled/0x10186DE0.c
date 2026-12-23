int __cdecl sub_10186DE0(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int v6; // ebx
  int result; // eax
  int i; // ebp
  int v9; // esi
  int j; // eax
  int v11; // ecx
  char v12; // cl
  int v13; // esi
  int v14; // eax
  unsigned int v15; // edx
  int v16; // ebx
  _DWORD *v17; // ecx
  _DWORD *v18; // eax
  _DWORD *v19; // ebp
  _DWORD *v20; // [esp+Ch] [ebp-24h]
  int v21; // [esp+10h] [ebp-20h]
  int v22; // [esp+14h] [ebp-1Ch]
  unsigned int v23; // [esp+18h] [ebp-18h]
  unsigned int v24; // [esp+1Ch] [ebp-14h]
  unsigned int v25; // [esp+20h] [ebp-10h]
  unsigned int v26; // [esp+24h] [ebp-Ch]
  int v27; // [esp+28h] [ebp-8h]
  int v28; // [esp+2Ch] [ebp-4h]
  _DWORD *v29; // [esp+3Ch] [ebp+Ch]
  unsigned int v30; // [esp+44h] [ebp+14h]

  v6 = 1 << a5;
  result = (int)sub_10153D90((int)a1, a2);
  if ( result != 0 )
  {
    if ( a5 > 3 )
    {
      v12 = a5 - 2;
      v13 = 1 << (a5 - 2);
      v27 = v13;
      v26 = -(-((a4 >> v12 >= 0) & ((unsigned int)((a4 >> v12) - 1) >> 31)) & 1);
      v22 = (v13 - 1) & a4;
      v25 = -(-((a4 >> v12 >= 0) & ((((a4 >> v12) ^ 1u) - 1) >> 31)) & 1);
      v23 = -(-((a4 >> v12 >= 0) & ((((a4 >> v12) ^ 3u) - 1) >> 31)) & 1);
      v14 = 0;
      v24 = -(-((a4 >> v12 >= 0) & ((((a4 >> v12) ^ 2u) - 1) >> 31)) & 1);
      v21 = 0;
      if ( a2 > 0 )
      {
        v28 = 4 * v6;
        do
        {
          v15 = 0;
          v16 = 0;
          v30 = 0;
          if ( v13 > 0 )
          {
            v17 = (_DWORD *)(a3 + 8 * v13);
            v18 = (_DWORD *)(a3 + 12 * v13);
            v19 = (_DWORD *)(a3 + 4 * v13);
            v20 = v17;
            v29 = v18;
            do
            {
              v13 = v27;
              v15 = (v23 & *v18 | v24 & *v17 | v25 & *v19 | v26 & *(_DWORD *)(a3 + 4 * v16))
                  & -(-(((v22 ^ v16) >= 0) & (((v22 ^ (unsigned int)v16) - 1) >> 31)) & 1)
                  | v30;
              ++v16;
              v18 = v29 + 1;
              v17 = v20 + 1;
              v30 = v15;
              ++v29;
              ++v20;
              ++v19;
            }
            while ( v16 < v27 );
            v14 = v21;
          }
          a3 += v28;
          ++v14;
          *(_DWORD *)(*a1 + 4 * v14 - 4) = v15;
          v21 = v14;
        }
        while ( v14 < a2 );
      }
    }
    else
    {
      for ( i = 0; i < a2; a3 += 4 * v6 )
      {
        v9 = 0;
        for ( j = 0; j < v6; v9 |= *(_DWORD *)(a3 + 4 * j - 4) & -(-((v11 >= 0) & ((unsigned int)(v11 - 1) >> 31)) & 1) )
          v11 = a4 ^ j++;
        ++i;
        *(_DWORD *)(*a1 + 4 * i - 4) = v9;
      }
    }
    a1[1] = a2;
    return 1;
  }
  return result;
}
