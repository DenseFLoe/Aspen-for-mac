int __thiscall sub_102057E0(LPSTR *this, CHAR *a2)
{
  LPCSTR *v2; // edi
  const CHAR *v3; // ebx
  CHAR v4; // al
  CHAR *v5; // esi
  LPSTR (__stdcall *v6)(LPCSTR); // ebx
  LPSTR v7; // eax
  CHAR v8; // cl
  LPCSTR v9; // ebx
  LPSTR v10; // edi
  int v11; // edi
  int v12; // ebx
  LPSTR v14; // edi
  const CHAR **v15; // eax
  int v16; // edi
  int v17; // ecx
  CHAR v18; // al

  v2 = (LPCSTR *)this;
  sub_10206F60(this);
  v3 = *v2;
  v4 = **v2;
  if ( v4 == 0 )
    return -2147352567;
  v5 = a2;
  if ( v4 == 39 )
  {
    v6 = CharNextA;
    v7 = CharNextA(*v2);
    *v2 = v7;
    v8 = *v7;
    if ( *v7 != 0 )
    {
      while ( v8 != 39 || *v6(v7) == 39 )
      {
        if ( **v2 == 39 )
          *v2 = v6(*v2);
        v9 = *v2;
        v10 = CharNextA(*v2);
        *this = v10;
        v11 = v10 - v9;
        if ( &v5[v11 + 1] >= a2 + 4096 )
          return -2147352567;
        if ( v11 > 0 )
        {
          v12 = v9 - v5;
          do
          {
            *v5 = v5[v12];
            ++v5;
            --v11;
          }
          while ( v11 != 0 );
        }
        v2 = (LPCSTR *)this;
        v7 = *this;
        v8 = **this;
        if ( v8 == 0 )
          return -2147352567;
        v6 = CharNextA;
      }
    }
    if ( **v2 != 0 )
    {
      *v5 = 0;
      *v2 = v6(*v2);
      return 0;
    }
    return -2147352567;
  }
  while ( 2 )
  {
    switch ( v4 )
    {
      case 9:
      case 10:
      case 13:
      case 32:
        break;
      default:
        v14 = CharNextA(v3);
        v15 = (const CHAR **)this;
        *this = v14;
        v16 = v14 - v3;
        if ( &v5[v16 + 1] >= a2 + 4096 )
          return -2147352567;
        v17 = 0;
        if ( v16 > 0 )
        {
          do
          {
            v18 = v3[v17++];
            *v5++ = v18;
          }
          while ( v17 < v16 );
          v15 = (const CHAR **)this;
        }
        v3 = *v15;
        v4 = **v15;
        if ( v4 != 0 )
          continue;
        break;
    }
    break;
  }
  *v5 = 0;
  return 0;
}
