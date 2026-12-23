unsigned __int64 __stdcall sub_1027BA20(_WORD *a1)
{
  int v2; // edi
  unsigned int v3; // edx
  int v4; // eax
  int v5; // ecx
  int v6; // eax
  unsigned int v7; // ecx
  int v8; // eax
  unsigned int v9; // edi
  _WORD *v10; // ebx
  __int16 v11; // ax
  int v12; // eax
  int v13; // ebx
  unsigned int v15; // [esp+Ch] [ebp-Ch]
  __int64 v16; // [esp+10h] [ebp-8h]
  int v17; // [esp+20h] [ebp+8h]

  v2 = 1;
  v16 = 1;
  if ( a1 != nullptr )
  {
    v3 = 0;
    v4 = 0;
    if ( *a1 != 0 )
    {
      do
        ++v4;
      while ( a1[v4] != 0 );
      if ( v4 != 0 )
      {
        v5 = v4 - 1;
        do
        {
          v6 = (unsigned __int16)a1[v5];
          if ( v6 != 32 && v6 != 9 && v6 != 10 && v6 != 13 && v6 != 12 && v6 != 11 )
            break;
          a1[v5--] = 0;
        }
        while ( v5 >= 0 );
      }
    }
    v7 = 0;
    if ( *a1 != 0 )
    {
      do
        ++v7;
      while ( a1[v7] != 0 );
      if ( v7 != 0 )
      {
        do
        {
          v8 = (unsigned __int16)a1[v3];
          if ( v8 != 32 && v8 != 9 && v8 != 10 && v8 != 13 && v8 != 12 && v8 != 11 )
            break;
          ++v3;
        }
        while ( v3 < v7 );
        v9 = v3;
        if ( v3 < v7 )
        {
          v10 = a1;
          do
          {
            v11 = a1[v9];
            ++v10;
            ++v9;
            *(v10 - 1) = v11;
          }
          while ( v9 < v7 );
        }
        a1[v7 - v3] = 0;
        v2 = 1;
      }
    }
    v12 = 0;
    if ( *a1 != 0 )
    {
      do
        ++v12;
      while ( a1[v12] != 0 );
      if ( v12 != 0 )
      {
        v13 = v12 - 1;
        if ( v12 - 1 < 0 )
          return 0;
        while ( (unsigned int)(unsigned __int16)a1[v13] - 48 <= 9 )
        {
          v17 = v13 * v2;
          v15 = (v13-- * __PAIR64__(HIDWORD(v16), v2)) >> 32;
          v16 *= 10;
          v2 = v16;
          if ( v13 < 0 )
            return __PAIR64__(v15, v17);
        }
      }
    }
  }
  return 0;
}
