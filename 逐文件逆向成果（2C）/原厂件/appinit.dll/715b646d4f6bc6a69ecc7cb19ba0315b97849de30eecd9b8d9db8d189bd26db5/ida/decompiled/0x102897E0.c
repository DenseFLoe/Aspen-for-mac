int sub_102897E0()
{
  int (__stdcall *v0)(int, _DWORD, int *, int *); // edi
  HMODULE v1; // eax
  int (__stdcall *v2)(int, _DWORD, int **); // ebx
  HMODULE v3; // eax
  void (__stdcall *v4)(int, _DWORD); // esi
  HMODULE v5; // eax
  int *v7; // ecx
  int v8; // ebx
  int v9; // edx
  int v10; // edi
  __int128 *v11; // esi
  _DWORD *v12; // ecx
  int v13; // eax
  int v14; // [esp+Ch] [ebp-64h] BYREF
  void (__stdcall *v15)(int *); // [esp+10h] [ebp-60h]
  int v16; // [esp+14h] [ebp-5Ch] BYREF
  int *v17; // [esp+18h] [ebp-58h] BYREF
  _DWORD v18[5]; // [esp+1Ch] [ebp-54h] BYREF
  __int16 v19; // [esp+30h] [ebp-40h]
  char v20; // [esp+32h] [ebp-3Eh]
  _DWORD v21[5]; // [esp+34h] [ebp-3Ch] BYREF
  _DWORD v22[4]; // [esp+48h] [ebp-28h] BYREF
  __int16 v23; // [esp+58h] [ebp-18h]
  char v24; // [esp+5Ah] [ebp-16h]
  CHAR LibFileName[4]; // [esp+5Ch] [ebp-14h] BYREF
  int v26; // [esp+60h] [ebp-10h]
  int v27; // [esp+64h] [ebp-Ch]
  int v28; // [esp+68h] [ebp-8h]

  v0 = (int (__stdcall *)(int, _DWORD, int *, int *))dword_104E4E44;
  v14 = 0;
  v16 = 0;
  v17 = nullptr;
  v22[0] = 458824610;
  v22[1] = 88495184;
  v22[2] = 58762678;
  v22[3] = 469251499;
  v23 = 17817;
  v24 = 0x80;
  if ( dword_104E4E44 == 0 )
  {
    v1 = (HMODULE)dword_104E4E40;
    if ( dword_104E4E40 == 0 )
    {
      *(_DWORD *)LibFileName = -1973761564;
      v26 = 591801680;
      v27 = 2021959094;
      v28 = 2027487965;
      v1 = sub_1027A4E0(LibFileName);
      dword_104E4E40 = (int)v1;
    }
    if ( !sub_102701E0(&dword_104E4E44, (const char *)v22, (int)v1) )
      return -1;
    v0 = (int (__stdcall *)(int, _DWORD, int *, int *))dword_104E4E44;
    if ( dword_104E4E44 == 0 )
      return -1;
  }
  v2 = (int (__stdcall *)(int, _DWORD, int **))dword_104E66F8;
  v18[0] = 457513902;
  v18[1] = 897274960;
  v18[2] = 2113418678;
  v18[3] = -1547790141;
  v18[4] = -1091034708;
  v19 = 14781;
  v20 = -77;
  if ( dword_104E66F8 == 0 )
  {
    v3 = (HMODULE)dword_104E4E40;
    if ( dword_104E4E40 == 0 )
    {
      *(_DWORD *)LibFileName = -1973761564;
      v26 = 591801680;
      v27 = 2021959094;
      v28 = 2027487965;
      v3 = sub_1027A4E0(LibFileName);
      dword_104E4E40 = (int)v3;
    }
    if ( !sub_102701E0(&dword_104E66F8, (const char *)v18, (int)v3) )
      return -1;
    v2 = (int (__stdcall *)(int, _DWORD, int **))dword_104E66F8;
    if ( dword_104E66F8 == 0 )
      return -1;
  }
  v4 = (void (__stdcall *)(int, _DWORD))dword_104E6700;
  v21[0] = -1773746972;
  v21[1] = -537055920;
  v21[2] = -610972234;
  v21[3] = 2088477123;
  v21[4] = 1266695532;
  if ( dword_104E6700 == 0 )
  {
    v5 = (HMODULE)dword_104E4E40;
    if ( dword_104E4E40 == 0 )
    {
      *(_DWORD *)LibFileName = -1973761564;
      v26 = 591801680;
      v27 = 2021959094;
      v28 = 2027487965;
      v5 = sub_1027A4E0(LibFileName);
      dword_104E4E40 = (int)v5;
    }
    if ( !sub_102701E0(&dword_104E6700, (const char *)v21, (int)v5) )
      return -1;
    v4 = (void (__stdcall *)(int, _DWORD))dword_104E6700;
    if ( dword_104E6700 == 0 )
      return -1;
  }
  v15 = (void (__stdcall *)(int *))sub_10289730();
  if ( v15 == nullptr )
    return -1;
  if ( v0(1, 0, &v14, &v16) != 0 )
  {
    if ( v16 != 0 )
      v4(v16, 0);
    return -1;
  }
  if ( v2(v16, 0, &v17) != 0 )
  {
    if ( v17 == nullptr )
      return -1;
    v15(v17);
    return -1;
  }
  else
  {
    v7 = v17;
    v8 = 5;
    if ( (unsigned int)*v17 < 5 )
      v8 = *v17;
    v9 = 0;
    if ( v8 > 0 )
    {
      v10 = dword_104E4E30;
      v11 = &xmmword_104E6684;
      v12 = v17 + 134;
      do
      {
        if ( *v12 == 1 || *v12 == 4 )
        {
          *((_DWORD *)v11 - 1) = v9;
          ++v10;
          *v11 = *((_OWORD *)v12 - 33);
          v13 = *v12;
          *((_DWORD *)v11 + 4) = *v12;
          if ( v13 == 1 )
            break;
        }
        ++v9;
        v12 += 133;
        v11 = (__int128 *)((char *)v11 + 24);
      }
      while ( v9 < v8 );
      v7 = v17;
      dword_104E4E30 = v10;
    }
    v15(v7);
    return v16;
  }
}
