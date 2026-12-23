void sub_1028A340()
{
  wchar_t *v0; // esi
  int v1; // eax
  int v2; // esi
  int v3; // ebx
  int v4; // ecx
  int v5; // eax
  int *v6; // edi
  char *v7; // esi
  int v8; // ebx
  int v9; // eax
  wchar_t *v10; // edi
  int v11; // [esp+0h] [ebp-A4h]
  int v12; // [esp+4h] [ebp-A0h]
  int v13; // [esp+8h] [ebp-9Ch]
  int v14; // [esp+Ch] [ebp-98h]
  int *v15; // [esp+10h] [ebp-94h]
  wchar_t Destination[62]; // [esp+14h] [ebp-90h] BYREF
  CHAR LibFileName[4]; // [esp+90h] [ebp-14h] BYREF
  int v18; // [esp+94h] [ebp-10h]
  int v19; // [esp+98h] [ebp-Ch]
  int v20; // [esp+9Ch] [ebp-8h]

  if ( (sub_1026E130(2) || sub_1026E130(4)) && (dword_104E4E2C == 0 || sub_1026E130(0x80000)) )
  {
    dword_104E4E30 = 0;
    dword_104E4E34 = 0;
    dword_104E4E38 = 0;
    dword_104E4E3C = 0;
    memset(word_104E4410, 0, sizeof(word_104E4410));
    if ( sub_10260290() )
    {
      v0 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(word_104E4410, 0x80u, v0);
      sub_1027BC80(v0);
      word_104E4E28 = 1;
      dword_104E4E2C = 1;
      dword_104E4E24 = 1;
    }
    else
    {
      xmmword_104E4400 = 0;
      word_104E4E28 = 0;
      dword_104E4E2C = 0;
      dword_104E4E24 = 0;
      if ( dword_104E4E40 == 0 )
      {
        *(_DWORD *)LibFileName = -1973761564;
        v18 = 591801680;
        v19 = 2021959094;
        v20 = 2027487965;
        dword_104E4E40 = (int)sub_1027A4E0(LibFileName);
      }
      v1 = sub_102897E0();
      if ( v1 != -1 && dword_104E4E30 > 0 )
      {
        sub_10289C20(v1);
        v2 = dword_104E4E34;
        v11 = dword_104E4E34;
        if ( dword_104E4E34 > 0 )
        {
          memset(Destination, 0, sizeof(Destination));
          v3 = 1;
          v4 = dword_104E4E34;
          while ( v3 != 0 || v4 > 1 )
          {
            v3 = 0;
            v14 = 0;
            v4 = (v4 + 1) / 2;
            v5 = v2 - v4;
            v12 = v4;
            v13 = v2 - v4;
            if ( v2 - v4 > 0 )
            {
              v6 = dword_104E4EC0;
              v15 = dword_104E4EC0;
              v7 = (char *)&unk_104E4E98 + 124 * v4;
              do
              {
                v8 = *((_DWORD *)v7 + 10);
                if ( v8 <= *v6 )
                {
                  v3 = v14;
                }
                else
                {
                  memset(Destination, 0, 0x78u);
                  *(_DWORD *)&Destination[60] = v8;
                  wcscpy_s(Destination, 0x28u, (const wchar_t *)v7 - 40);
                  wcscpy_s(&Destination[40], 0x14u, (const wchar_t *)v7);
                  v9 = *v6;
                  v10 = (wchar_t *)(v6 - 30);
                  *((_DWORD *)v7 + 10) = v9;
                  wcscpy_s((wchar_t *)v7 - 40, 0x28u, v10);
                  wcscpy_s((wchar_t *)v7, 0x14u, (const wchar_t *)v15 - 20);
                  *v15 = *(_DWORD *)&Destination[60];
                  wcscpy_s(v10, 0x28u, Destination);
                  wcscpy_s((wchar_t *)v15 - 20, 0x14u, &Destination[40]);
                  v6 = v15;
                  v3 = 1;
                  v5 = v13;
                  v14 = 1;
                }
                v6 += 31;
                v7 += 124;
                --v5;
                v15 = v6;
                v13 = v5;
              }
              while ( v5 != 0 );
              v4 = v12;
              v2 = v11;
            }
          }
          sub_10289A90();
        }
      }
      dword_104E4E2C = 1;
    }
  }
}
