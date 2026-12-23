int __usercall sub_1013C000@<eax>(_BYTE *a1@<eax>, int a2@<ecx>, _DWORD *a3@<esi>)
{
  int v3; // edx
  int v4; // ecx
  _BYTE *v6; // eax
  int v7; // ecx
  _BYTE *v8; // eax
  int v9; // eax

  v3 = 0;
  *a3 = 11;
  if ( a2 - (_DWORD)a1 == 6 && *a1 == 0 )
  {
    v4 = (char)a1[1];
    if ( v4 == 88 )
    {
      v3 = 1;
    }
    else if ( v4 != 120 )
    {
      return 1;
    }
    v6 = a1 + 2;
    if ( *v6 == 0 )
    {
      v7 = (char)v6[1];
      if ( v7 == 77 )
      {
        v3 = 1;
      }
      else if ( v7 != 109 )
      {
        return 1;
      }
      v8 = v6 + 2;
      if ( *v8 == 0 )
      {
        v9 = (char)v8[1];
        if ( v9 == 76 )
          return 0;
        if ( v9 == 108 )
        {
          if ( v3 != 0 )
            return 0;
          *a3 = 12;
        }
      }
    }
  }
  return 1;
}
