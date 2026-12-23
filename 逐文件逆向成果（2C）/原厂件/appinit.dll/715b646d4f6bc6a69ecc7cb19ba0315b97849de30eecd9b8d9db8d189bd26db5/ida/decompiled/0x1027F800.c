wchar_t *sub_1027F800()
{
  int v0; // ecx
  int v1; // esi
  int v2; // ebx
  int v3; // edi
  int v5; // edx
  int v6; // ebx
  int v7; // eax
  int v8; // ecx
  _BYTE *v9; // edi
  unsigned int v10; // kr00_4
  int v11; // ecx
  int v12; // eax
  unsigned int v13; // edi
  wchar_t *v14; // esi
  wchar_t *v15; // ebx
  int v16; // eax
  unsigned int v17; // edi
  wchar_t *v18; // esi
  int v19; // edi
  int v20; // edx
  int *v21; // eax
  int v22; // [esp+10h] [ebp-424h]
  int v23; // [esp+14h] [ebp-420h]
  int v24; // [esp+18h] [ebp-41Ch]
  int v25; // [esp+1Ch] [ebp-418h]
  wchar_t String1[258]; // [esp+20h] [ebp-414h] BYREF
  wchar_t Destination[258]; // [esp+224h] [ebp-210h] BYREF
  _DWORD v28[2]; // [esp+428h] [ebp-Ch] BYREF

  v0 = dword_104DACEC;
  v1 = 0;
  v2 = 0;
  v3 = 0;
  v25 = 0;
  v24 = 0;
  v23 = 0;
  if ( dword_104DACEC == 0 )
    return nullptr;
  if ( dword_104DACEC > 32 )
    v0 = 32;
  v5 = 0;
  dword_104DACEC = v0;
  v22 = 0;
  if ( v0 > 0 )
  {
    while ( 1 )
    {
      v6 = 524 * v5;
      v7 = dword_1053F708[131 * v5];
      if ( v7 >= v3 )
      {
        v8 = v24 + 1;
        v23 = dword_1053F708[131 * v5];
        if ( v7 != v3 )
        {
          v8 = 1;
          v1 = v5;
        }
        v24 = v8;
        v25 = v1;
      }
      v28[0] = -481111581;
      v28[1] = 1011281902;
      if ( sub_1026E130(0x1000000) && (unsigned int)dword_104DACF4 < 0xA )
      {
        v9 = sub_1027C230((int)v28, nullptr, nullptr, 0);
        memset(Destination, 0, 0x202u);
        memset(String1, 0, 0x202u);
        sub_1027ACC0(Destination, 0x100u, (wchar_t *)((char *)&word_1053F500 + v6));
        v10 = wcslen(Destination);
        v11 = 0;
        if ( v10 != 0 )
        {
          while ( Destination[v11] != *(_WORD *)v9 )
          {
            if ( ++v11 >= v10 )
              goto LABEL_19;
          }
          sub_1027ACC0(String1, 0x100u, &Destination[v11 + 1]);
        }
LABEL_19:
        sub_1027BC80(v9);
        v12 = dword_104DACF4;
        v13 = 0;
        if ( dword_104DACF4 != 0 )
        {
          v14 = word_104DAD00;
          while ( !sub_1027A510(String1, v14) )
          {
            v12 = dword_104DACF4;
            ++v13;
            v14 += 257;
            if ( v13 >= dword_104DACF4 )
              goto LABEL_23;
          }
        }
        else
        {
LABEL_23:
          if ( sub_1027ACC0(&word_104DAD00[257 * v12], 0x101u, String1) )
            ++dword_104DACF4;
        }
      }
      v15 = (wchar_t *)((char *)&word_1053F500 + v6);
      if ( sub_1026E130(0x4000000) )
      {
        v16 = dword_104DACF0;
        if ( (unsigned int)dword_104DACF0 < 0xA )
        {
          v17 = 0;
          if ( dword_104DACF0 != 0 )
          {
            v18 = word_104DC118;
            while ( !sub_1027A510(v15, v18) )
            {
              v16 = dword_104DACF0;
              ++v17;
              v18 += 257;
              if ( v17 >= dword_104DACF0 )
                goto LABEL_31;
            }
          }
          else
          {
LABEL_31:
            if ( sub_1027ACC0(&word_104DC118[257 * v16], 0x101u, v15) )
              ++dword_104DACF0;
          }
        }
      }
      v0 = dword_104DACEC;
      v5 = v22 + 1;
      v1 = v25;
      v22 = v5;
      if ( v5 >= dword_104DACEC )
        break;
      v3 = v23;
    }
    v2 = v24;
  }
  v19 = dword_1053F704[131 * v1];
  if ( v2 > 1 )
  {
    v20 = v1 + 1;
    if ( v1 + 1 < v0 )
    {
      v21 = &dword_1053F704[131 * v20];
      do
      {
        if ( v21[1] == v23 )
        {
          if ( *v21 <= v19 )
          {
            v1 = v25;
          }
          else
          {
            v19 = *v21;
            v1 = v20;
            v25 = v20;
          }
        }
        ++v20;
        v21 += 131;
      }
      while ( v20 < v0 );
    }
  }
  dword_104DACF8 = dword_1053F708[131 * v1];
  return &word_1053F500 + 262 * v1;
}
