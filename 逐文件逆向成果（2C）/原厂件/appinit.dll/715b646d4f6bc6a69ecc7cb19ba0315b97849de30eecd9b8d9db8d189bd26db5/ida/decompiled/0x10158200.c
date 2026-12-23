int __cdecl sub_10158200(char *a1, char *a2)
{
  char *v2; // edi
  int v3; // eax
  int v4; // edx
  int v5; // ebx
  int v6; // eax
  char *v7; // esi
  char *v9; // eax
  _DWORD *v10; // eax

  v2 = a2;
  v3 = (*((int (**)(void))a2 + 4))();
  v4 = *(_DWORD *)v2;
  v5 = v3;
  v6 = *(_DWORD *)v2 & 0x1000;
  if ( v6 != 0 )
  {
    a2 = a1;
    v7 = (char *)&a2;
  }
  else
  {
    v7 = a1;
  }
  if ( (v4 & 1) != 0 )
  {
    if ( (v4 & 0x306) != 0 )
    {
      *(_DWORD *)v7 = 0;
    }
    else
    {
      v9 = (char *)(*((int (**)(void))v2 + 4))();
      sub_10157D70(v7, v9);
    }
    return 1;
  }
  else if ( (v4 & 0x300) != 0 )
  {
    *(_DWORD *)v7 = 0;
    return 1;
  }
  else if ( (v4 & 6) != 0 )
  {
    v10 = sub_10147B00();
    if ( v10 != nullptr )
    {
      *(_DWORD *)v7 = v10;
      return 1;
    }
    else
    {
      sub_100F7360(13, 133, 65, (int)"crypto\\asn1\\tasn_new.c", 231);
      return 0;
    }
  }
  else
  {
    return sub_10157E00((void **)v7, v5, v6);
  }
}
