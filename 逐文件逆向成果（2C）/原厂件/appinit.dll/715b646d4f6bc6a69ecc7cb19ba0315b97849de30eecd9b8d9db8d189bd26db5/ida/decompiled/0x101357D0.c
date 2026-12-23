int __usercall sub_101357D0@<eax>(int a1@<eax>, _BYTE *a2@<ecx>, _DWORD *a3@<esi>)
{
  int v3; // edx
  char v5; // al
  _BYTE *v6; // ecx
  char v7; // cl

  v3 = 0;
  *a3 = 11;
  if ( a1 - (_DWORD)a2 == 3 )
  {
    if ( *a2 == 88 )
    {
      v3 = 1;
    }
    else if ( *a2 != 120 )
    {
      return 1;
    }
    v5 = a2[1];
    v6 = a2 + 1;
    if ( v5 == 77 )
    {
      v3 = 1;
    }
    else if ( v5 != 109 )
    {
      return 1;
    }
    v7 = v6[1];
    if ( v7 == 76 )
      return 0;
    if ( v7 == 108 )
    {
      if ( v3 != 0 )
        return 0;
      *a3 = 12;
    }
  }
  return 1;
}
