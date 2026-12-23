_DWORD *sub_10258500()
{
  _DWORD *v0; // esi
  HMODULE LibraryA; // ebx
  int v2; // ecx
  unsigned int v3; // edi
  int v4; // edx
  int v5; // eax
  int v6; // ecx
  char *v7; // esi
  void *v8; // edi
  int i; // ebx
  unsigned int v10; // ebx
  int v11; // ebx
  size_t *v12; // edx
  _DWORD *v13; // ecx
  unsigned int v14; // esi
  bool v15; // cf
  _DWORD *v16; // eax
  void *v17; // ecx
  void *v18; // ebx
  void *v19; // esi
  _BYTE v21[36]; // [esp+8h] [ebp-94h] BYREF
  size_t Count[9]; // [esp+2Ch] [ebp-70h] BYREF
  unsigned __int16 v23[4]; // [esp+50h] [ebp-4Ch] BYREF
  int v24; // [esp+58h] [ebp-44h]
  int v25; // [esp+5Ch] [ebp-40h] BYREF
  int v26; // [esp+60h] [ebp-3Ch] BYREF
  int v27; // [esp+64h] [ebp-38h] BYREF
  int v28; // [esp+68h] [ebp-34h]
  unsigned int v29; // [esp+6Ch] [ebp-30h]
  HMODULE hModule; // [esp+70h] [ebp-2Ch]
  int v31; // [esp+74h] [ebp-28h]
  unsigned int v32; // [esp+78h] [ebp-24h]
  _DWORD *v33; // [esp+7Ch] [ebp-20h]
  int v34; // [esp+80h] [ebp-1Ch] BYREF
  void *Block; // [esp+84h] [ebp-18h]
  void *v36; // [esp+88h] [ebp-14h]
  int v37; // [esp+8Ch] [ebp-10h]
  int v38; // [esp+90h] [ebp-Ch] BYREF
  int v39; // [esp+94h] [ebp-8h] BYREF
  int v40; // [esp+98h] [ebp-4h] BYREF

  v40 = 0;
  v27 = 0;
  v34 = 0;
  v25 = 604;
  v26 = 3;
  v38 = 0;
  v39 = 0;
  v0 = malloc(0x10u);
  v33 = v0;
  sub_10235970(v0);
  LibraryA = LoadLibraryA("wlanapi.dll");
  hModule = LibraryA;
  if ( LibraryA != nullptr && sub_1025C030(LibraryA, 2, (int)&v27, (int)&v40) == 0 )
  {
    if ( sub_1025BFA0(LibraryA, v40, (int)&v38) == 0 )
    {
      v2 = v38;
      v3 = 0;
      v29 = 0;
      if ( *(_DWORD *)v38 != 0 )
      {
        v4 = 0;
        v28 = 0;
        do
        {
          v24 = v4 + v2 + 8;
          if ( sub_1025BFF0(LibraryA, v40, v24, 3, (int)&v39) != 0 )
          {
            sub_1025BF70(LibraryA, v40);
            v5 = v39;
          }
          else
          {
            v5 = v39;
            v32 = 0;
            if ( *(_DWORD *)(v39 + 4) != 0 )
            {
              v6 = 0;
              v31 = 0;
              do
              {
                Block = nullptr;
                v37 = v6 + 8 + v5;
                qmemcpy(Count, (const void *)v37, sizeof(Count));
                v7 = (char *)malloc(Count[0] + 1);
                if ( v7 != nullptr )
                {
                  strncpy(v7, (const char *)&Count[1], Count[0]);
                  v7[Count[0]] = 0;
                  if ( strlen(v7) != 0 )
                    Block = sub_1023A870(v7);
                  memset(v7, 0, strlen(v7));
                  free(v7);
                }
                v8 = calloc(0xDu, 2u);
                v36 = v8;
                if ( v8 != nullptr )
                {
                  for ( i = 0; i < 6; ++i )
                  {
                    sub_1023B310((int)v23, 3, "(9)u", *(unsigned __int8 *)(i + v37 + 40));
                    wcscat((unsigned __int16 *)v8, v23);
                    v8 = v36;
                  }
                }
                v10 = *(_DWORD *)(v37 + 60);
                if ( v10 != 0 )
                {
                  if ( v10 == 100 )
                    v11 = -50;
                  else
                    v11 = (v10 >> 1) - 100;
                }
                else
                {
                  v11 = -100;
                }
                v37 = 0;
                if ( sub_1025C060(hModule, v40, v24, 7, (int)&v25, (int)&v34, (int)&v26) == 0 && *(_DWORD *)v34 == 1 )
                {
                  v12 = &Count[1];
                  qmemcpy(v21, (const void *)(v34 + 520), sizeof(v21));
                  v13 = &v21[4];
                  v14 = 28;
                  while ( *v13 == *v12 )
                  {
                    ++v13;
                    ++v12;
                    v15 = v14 < 4;
                    v14 -= 4;
                    if ( v15 )
                    {
                      v37 = 1;
                      break;
                    }
                  }
                }
                v16 = malloc(0x10u);
                if ( v16 != nullptr )
                {
                  v17 = Block;
                  v16[1] = v36;
                  v0 = v33;
                  *v16 = v17;
                  *((_BYTE *)v16 + 12) = v37;
                  v16[2] = v11;
                  sub_102353C0((int)v0, (int)v16);
                }
                else
                {
                  v18 = Block;
                  if ( Block != nullptr )
                  {
                    memset(Block, 0, 2 * wcslen((const unsigned __int16 *)Block));
                    free(v18);
                  }
                  v19 = v36;
                  if ( v36 != nullptr )
                  {
                    memset(v36, 0, 2 * wcslen((const unsigned __int16 *)v36));
                    free(v19);
                  }
                  v0 = v33;
                }
                v5 = v39;
                v6 = v31 + 360;
                ++v32;
                v31 += 360;
              }
              while ( v32 < *(_DWORD *)(v39 + 4) );
              LibraryA = hModule;
              v3 = v29;
            }
          }
          v2 = v38;
          ++v3;
          v4 = v28 + 532;
          v29 = v3;
          v28 += 532;
        }
        while ( v3 < *(_DWORD *)v38 );
      }
      else
      {
        v5 = v39;
      }
      if ( v5 != 0 )
      {
        sub_1025BFD0(LibraryA, v5);
        v2 = v38;
        v39 = 0;
      }
      if ( v2 != 0 )
      {
        sub_1025BFD0(LibraryA, v2);
        v38 = 0;
      }
    }
    sub_1025BF70(LibraryA, v40);
  }
  FreeLibrary(LibraryA);
  return v0;
}
