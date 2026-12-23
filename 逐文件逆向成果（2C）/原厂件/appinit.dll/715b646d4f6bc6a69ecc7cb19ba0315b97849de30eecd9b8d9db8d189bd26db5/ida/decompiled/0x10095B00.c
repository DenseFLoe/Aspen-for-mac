int __cdecl sub_10095B00(char *Destination, int a2)
{
  int v2; // ebp
  __int16 *v3; // edi
  int v4; // eax
  int v6; // ebp
  int *v7; // ebx
  unsigned __int16 *v8; // eax
  unsigned __int16 *v9; // ebp
  int v10; // ebx
  _DWORD *v11; // eax
  _DWORD *v12; // edi
  int v13; // edi
  int *v14; // esi
  int v15; // [esp+4h] [ebp-58h]
  int v16; // [esp+8h] [ebp-54h]
  int *v17; // [esp+Ch] [ebp-50h]
  char Source[72]; // [esp+10h] [ebp-4Ch] BYREF

  if ( WaitForSingleObject(hHandle, 0xFFFFFFFF) == 128 )
    return 0;
  memset(Destination, 0, 0x8Cu);
  if ( a2 == 1 )
  {
    v2 = 0;
    v3 = word_1054E28A;
    do
    {
      v4 = *(_DWORD *)(v3 + 7);
      if ( v4 != 0 && v4 != 4 )
      {
        sub_10094D40(Destination, v2);
        memset(Source, 0, 0x46u);
        sub_100A56D0(Source, "%d%s", *(_DWORD *)(v3 + 7), "###");
        strcat_s(Destination, 0x8Cu, Source);
        sub_10095130(Destination, v2);
        if ( *(_DWORD *)(v3 + 1) == 0 )
        {
          *(_DWORD *)(v3 - 5) = 0;
          *(_DWORD *)(v3 - 3) = 0;
          *(_DWORD *)(v3 + 7) = 0;
          *(_DWORD *)(v3 + 5) = 0;
          *(_DWORD *)(v3 + 3) = 0;
          sub_100950C0(v2);
        }
      }
      v3 += 16;
      ++v2;
    }
    while ( (int)v3 < (int)word_1054E3CA );
  }
  else if ( a2 == 2 )
  {
    v6 = 0;
    v7 = dword_1054E290;
    v16 = 0;
    v17 = dword_1054E290;
    do
    {
      if ( *(v7 - 4) == 0 || *(v7 - 1) == 0 )
        goto LABEL_39;
      if ( (int)(strlen(Destination) + 70) >= 140 )
        goto LABEL_46;
      if ( v7[2] != 4 )
      {
        if ( strlen(Destination) != 0 )
        {
          if ( *v7 == 0 )
          {
LABEL_22:
            if ( v7[1] != 0 )
            {
              sub_10094D40(Destination, v6);
              memset(Source, 0, 0x46u);
              sub_100A56D0(Source, "%d%s", 1, "###");
              strcat_s(Destination, 0x8Cu, Source);
              memset(Source, 0, 0x46u);
              sub_100A56D0(Source, "%d%s", dword_10525184, "###");
              strcat_s(Destination, 0x8Cu, Source);
              v7[2] = 4;
              if ( (int)(strlen(Destination) + 70) >= 140 )
                goto LABEL_46;
            }
            goto LABEL_24;
          }
          if ( v7[1] != 0 )
            goto LABEL_46;
        }
        if ( *v7 != 0 )
        {
          sub_10094D40(Destination, v6);
          memset(Source, 0, 0x46u);
          sub_100A56D0(Source, "%d%s", 1, "###");
          strcat_s(Destination, 0x8Cu, Source);
          memset(Source, 0, 0x46u);
          sub_100A56D0(Source, "%d%s", dword_10525184, "###");
          strcat_s(Destination, 0x8Cu, Source);
          v7[2] = 4;
          if ( (int)(strlen(Destination) + 70) >= 140 )
          {
LABEL_46:
            ReleaseMutex(hHandle);
            return -1;
          }
        }
        goto LABEL_22;
      }
LABEL_24:
      v15 = v7[3];
      if ( v15 != 0 )
      {
        do
        {
          v8 = (unsigned __int16 *)sub_100B5ED0(v15);
          v9 = v8;
          if ( v8 != nullptr && *((_DWORD *)v8 + 2) != 0 && *((_DWORD *)v8 + 1) != 4 )
          {
            if ( (int)(strlen(Destination) + 70) >= 140 )
              goto LABEL_46;
            v10 = *((_DWORD *)v9 + 2);
            do
            {
              v11 = (_DWORD *)sub_100B5ED0(v10);
              v12 = v11;
              if ( v11 != nullptr && v11[1] != 0 && v11[2] != 4 )
              {
                if ( (int)(strlen(Destination) + 70) >= 140 )
                  goto LABEL_46;
                sub_10094D40(Destination, v16);
                memset(Source, 0, 0x46u);
                sub_100A56D0(Source, "%d%s", 2, "###");
                strcat_s(Destination, 0x8Cu, Source);
                memset(Source, 0, 0x46u);
                sub_100A56D0(Source, "%d%s", *v9, "###");
                strcat_s(Destination, 0x8Cu, Source);
                memset(Source, 0, 0x46u);
                sub_100A56D0(Source, "%ld%s", *v12, "###");
                strcat_s(Destination, 0x8Cu, Source);
                v12[2] = 4;
              }
              v10 = sub_100B5EE0(v10);
            }
            while ( v10 != 0 );
            v7 = v17;
            *((_DWORD *)v9 + 1) = 4;
          }
          v15 = sub_100B5EE0(v15);
        }
        while ( v15 != 0 );
        v6 = v16;
      }
LABEL_39:
      v7 += 8;
      v16 = ++v6;
      v17 = v7;
    }
    while ( (int)v7 < (int)&unk_1054E3D0 );
    v13 = 0;
    v14 = dword_1054E280;
    do
    {
      if ( v14[6] == -1 && v14[3] == 0 )
      {
        *v14 = 0;
        v14[1] = 0;
        v14[6] = 0;
        v14[5] = 0;
        v14[4] = 0;
        sub_100950C0(v13);
      }
      v14 += 8;
      ++v13;
    }
    while ( (int)v14 < (int)&Src );
    word_105251B4 = 0;
    ReleaseMutex(hHandle);
    return 0;
  }
  ReleaseMutex(hHandle);
  return 0;
}
