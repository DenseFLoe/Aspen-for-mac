int __cdecl sub_1024DE90(int a1, const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // esi
  unsigned int v4; // ecx
  _BYTE *v5; // eax
  int v6; // edi
  int v7; // ecx
  unsigned __int16 v8; // ax
  _BYTE *v9; // eax
  int v10; // edi
  int v11; // ecx
  unsigned __int16 v12; // ax
  _BYTE *v13; // eax
  int v14; // edi
  int v15; // ecx
  unsigned __int16 v16; // ax
  _BYTE *v17; // eax
  int v18; // edi
  int v19; // ecx
  unsigned __int16 v20; // ax
  size_t v21; // [esp-Ch] [ebp-10h]

  v2 = a2;
  if ( a2 == nullptr )
    return 0;
  v4 = wcslen(a2);
  if ( a1 != 0 )
  {
    if ( a1 == 2 )
    {
      v13 = calloc(v4 + 5, 2u);
      v14 = (int)v13;
      if ( v13 == nullptr )
        return 0;
      v15 = v13 - (_BYTE *)a2;
      do
      {
        v16 = *v2++;
        *(const unsigned __int16 *)((char *)v2 + v15 - 2) = v16;
      }
      while ( v16 != 0 );
      sub_1023B370(v14, "\"nw~");
      return v14;
    }
    else
    {
      v21 = v4 + 5;
      if ( a1 != 3 )
      {
        v5 = calloc(v21, 2u);
        v6 = (int)v5;
        if ( v5 != nullptr )
        {
          v7 = v5 - (_BYTE *)a2;
          do
          {
            v8 = *v2++;
            *(const unsigned __int16 *)((char *)v2 + v7 - 2) = v8;
          }
          while ( v8 != 0 );
          sub_1023B370(v6, "\"zxn");
          return v6;
        }
        return 0;
      }
      v9 = calloc(v21, 2u);
      v10 = (int)v9;
      if ( v9 == nullptr )
        return 0;
      v11 = v9 - (_BYTE *)a2;
      do
      {
        v12 = *v2++;
        *(const unsigned __int16 *)((char *)v2 + v11 - 2) = v12;
      }
      while ( v12 != 0 );
      sub_1023B370(v10, "\"nxn");
      return v10;
    }
  }
  else
  {
    v17 = calloc(v4 + 6, 2u);
    v18 = (int)v17;
    if ( v17 == nullptr )
      return 0;
    v19 = v17 - (_BYTE *)a2;
    do
    {
      v20 = *v2++;
      *(const unsigned __int16 *)((char *)v2 + v19 - 2) = v20;
    }
    while ( v20 != 0 );
    sub_1023B370(v18, "\"nx~z");
    return v18;
  }
}
