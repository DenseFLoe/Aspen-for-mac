int __cdecl sub_1000ECAB(char *Source)
{
  int v1; // ebx
  int v2; // esi
  int v3; // ebp
  char *v5; // edi
  char *v6; // edi
  signed int v7; // edi
  signed int v8; // edx
  int v9; // eax
  char v10; // cl
  char Destination; // [esp+10h] [ebp-110h] BYREF
  int v12; // [esp+11h] [ebp-10Fh]
  char v13; // [esp+18h] [ebp-108h] BYREF
  int v14; // [esp+19h] [ebp-107h]
  char v15[2]; // [esp+1Eh] [ebp-102h]
  char Str; // [esp+20h] [ebp-100h] BYREF
  _BYTE v17[255]; // [esp+21h] [ebp-FFh] BYREF

  v1 = 0;
  Str = 0;
  memset(v17, 0, 0xFEu);
  Destination = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v2 = 0;
  v3 = 0;
  if ( Source == nullptr )
    return -2;
  strncpy(&Str, Source, 0x34u);
  v5 = strchr(&Str, 37);
  if ( v5 == nullptr )
  {
    v6 = strchr(&Str, 47);
    if ( v6 != nullptr )
    {
      strcpy(&v13, v6);
      *v6 = 0;
    }
    v7 = strlen(&Str);
    if ( v7 < 3 )
      return -1;
    v8 = 0;
    v9 = 0;
    do
    {
      v10 = v17[v8 - 1];
      if ( v10 == 58 )
      {
        if ( v17[v8] == 58 )
        {
          if ( v1 != 0 )
            return -1;
          v1 = 1;
        }
        if ( v9 != 0 )
          return -1;
        ++v2;
      }
      if ( v10 == 46 )
      {
        ++v3;
        if ( v17[v8] == 46 || v8 == v7 - 1 )
          return -1;
        v9 = 1;
      }
      if ( (v10 < 48 || v10 > 57) && (v10 < 97 || v10 > 102) && (v10 < 65 || v10 > 70) && v10 != 58 && v10 != 46 )
        return -1;
      ++v8;
    }
    while ( v8 < v7 );
    if ( Str == 58 && v17[0] != 58 || v15[v8 + 1] == 58 && v15[v8] != 58 )
      return -1;
    if ( v3 != 0 )
    {
      if ( v3 != 3 || v2 > 6 || v1 == 0 && v2 != 6 )
        return -1;
    }
    else if ( v2 > 7 || v1 == 0 && v2 != 7 )
    {
      return -1;
    }
    return 0;
  }
  strcpy(&Destination, v5);
  *v5 = 0;
  return -1;
}
