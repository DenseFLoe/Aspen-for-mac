__int64 __fastcall sub_18005A060(int *a1)
{
  __int64 v1; // r11
  __int64 v2; // r9
  __int64 v4; // r10
  __int64 v5; // rdx
  __int64 v6; // rdx
  int v7; // r8d
  __int64 v8; // rcx
  __int64 v9; // rbx
  BOOL v10; // edx
  __int64 v11; // rcx
  BOOL v12; // edx
  __int64 v13; // r11

  v1 = a1[5];
  v2 = 0;
  v4 = 0;
  if ( v1 <= 100 )
  {
    if ( v1 >= -300 )
      goto LABEL_6;
    v5 = v1 - 100 + ((unsigned __int128)((v1 - 100) * (__int128)(__int64)0xA3D70A3D70A3D70BuLL) >> 64);
  }
  else
  {
    v5 = v1 - 100 + ((unsigned __int128)((v1 - 100) * (__int128)(__int64)0xA3D70A3D70A3D70BuLL) >> 64);
  }
  v6 = ((unsigned __int64)v5 >> 63) + (v5 >> 8);
  v1 -= 400 * (int)v6;
  v4 = 146097LL * (int)v6;
LABEL_6:
  v7 = 1;
  if ( v1 <= 70 )
  {
    if ( v1 < 70 )
    {
      v11 = 1969;
      do
      {
        v12 = v11 == 400 * (v11 / 400)
           || ((((v11 >> 63) & 3) + (_BYTE)v11) & 3) == ((v11 >> 63) & 3) && v11 != 100 * (v11 / 100);
        --v11;
        v4 -= dword_1803E35F0[v12];
      }
      while ( v11 - 1900 >= v1 );
    }
  }
  else
  {
    v8 = 1970;
    v9 = v1 - 70;
    do
    {
      v10 = v8 == 400 * (v8 / 400) || ((((v8 >> 63) & 3) + (_BYTE)v8) & 3) == ((v8 >> 63) & 3) && v8 != 100 * (v8 / 100);
      ++v8;
      v4 += dword_1803E35F0[v10];
      --v9;
    }
    while ( v9 != 0 );
  }
  v13 = v1 + 1900;
  if ( v13 != 400 * (v13 / 400)
    && (((((v13 >> 63) & 3) + (_BYTE)v13) & 3) != ((v13 >> 63) & 3) || v13 == 100 * (v13 / 100)) )
  {
    v7 = 0;
  }
  LOBYTE(v2) = v7 != 0;
  return *a1 + 60 * a1[1] + 3600 * a1[2] + 86400 * (a1[3] - 1 + v4 + dword_1803E3590[12 * v2 + a1[4]]);
}
