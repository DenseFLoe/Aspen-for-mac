int __stdcall sub_1027C270(_DWORD *a1, unsigned int a2, int a3)
{
  unsigned int v3; // edi
  _DWORD *v4; // ebx
  int v5; // esi
  int v6; // edi
  char v7; // al
  int v8; // esi
  int v9; // ecx
  int v10; // esi
  int v11; // ecx
  int v12; // edx
  char *v13; // ebx
  char v14; // cl
  char v15; // cl
  int v16; // edi
  int v17; // esi
  LARGE_INTEGER PerformanceCount; // [esp+Ch] [ebp-20h] BYREF
  char *v20; // [esp+14h] [ebp-18h]
  int v21; // [esp+18h] [ebp-14h]
  _BYTE *v22; // [esp+1Ch] [ebp-10h]
  _DWORD *v23; // [esp+20h] [ebp-Ch]
  int v24; // [esp+24h] [ebp-8h]
  int v25; // [esp+28h] [ebp-4h] BYREF

  PerformanceCount.QuadPart = 0;
  v3 = a2 >> 2;
  v21 = a2 & 3;
  v20 = (char *)(a2 >> 2);
  QueryPerformanceCounter(&PerformanceCount);
  PerformanceCount.LowPart ^= (unsigned int)QueryPerformanceCounter;
  srand(PerformanceCount.LowPart);
  rand();
  if ( a2 >> 2 != 0 )
  {
    v4 = a1;
    v23 = a1;
    v22 = (_BYTE *)(a2 >> 2);
    do
    {
      v5 = rand() << 16;
      *v4 ^= v5 + (unsigned __int16)rand();
      if ( a3 != 0 )
      {
        v24 = 0;
        do
        {
          v6 = 0;
          while ( 1 )
          {
            v7 = *(_BYTE *)v4;
            ++v6;
            if ( (unsigned __int8)(*(_BYTE *)v4 - 35) <= 0x57u && v7 != 60 && v7 != 62 )
              break;
            v8 = rand() << 16;
            v25 = v8 + (unsigned __int16)rand();
            v9 = v24;
            *(_BYTE *)v4 = *((_BYTE *)&v25 + v24);
            if ( v6 >= 8 )
            {
              ++v6;
              goto LABEL_12;
            }
          }
          v9 = v24;
LABEL_12:
          if ( v6 >= 8 )
            *(_BYTE *)v4 = 50;
          v4 = (_DWORD *)((char *)v4 + 1);
          v24 = v9 + 1;
        }
        while ( (unsigned int)(v9 + 1) < 4 );
        v4 = v23;
        v3 = (unsigned int)v22;
      }
      ++v4;
      --v3;
      v23 = v4;
      v22 = (_BYTE *)v3;
    }
    while ( v3 != 0 );
    v3 = (unsigned int)v20;
  }
  if ( v21 != 0 )
  {
    v10 = rand() << 16;
    v11 = (unsigned __int16)rand();
    v12 = 0;
    v25 = v10 + v11;
    v24 = 0;
    v13 = (char *)&a1[v3];
    do
    {
      v14 = *v13;
      v20 = (char *)&v25 + v12;
      v15 = *((_BYTE *)&v25 + v12) ^ v14;
      *v13 = v15;
      if ( a3 != 0 )
      {
        v16 = 0;
        while ( 1 )
        {
          ++v16;
          if ( (unsigned __int8)(v15 - 35) <= 0x57u && v15 != 60 && v15 != 62 )
            break;
          v17 = rand() << 16;
          v25 = v17 + (unsigned __int16)rand();
          v15 = *v20;
          *v13 = *v20;
          if ( v16 >= 8 )
          {
            ++v16;
            break;
          }
        }
        v12 = v24;
        if ( v16 >= 8 )
          *v13 = 50;
      }
      ++v12;
      ++v13;
      v24 = v12;
    }
    while ( v12 < v21 );
  }
  if ( a3 != 0 )
    *((_BYTE *)a1 + a2 - 1) = 0;
  return 1;
}
