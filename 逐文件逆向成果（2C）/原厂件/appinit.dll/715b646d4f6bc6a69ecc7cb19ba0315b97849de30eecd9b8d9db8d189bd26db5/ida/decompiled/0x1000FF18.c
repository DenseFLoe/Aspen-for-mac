int __cdecl sub_1000FF18(char *a1, char *a2)
{
  int v2; // ebx
  int v3; // ebp
  int v4; // esi
  char *v6; // edi
  char *v7; // edi
  signed int v8; // eax
  signed int i; // edx
  char v10; // cl
  int v11; // edi
  int v12; // esi
  int v13; // esi
  int v14; // ebp
  int v15; // eax
  char v16; // cl
  int j; // ebx
  int v18; // ecx
  int v19; // eax
  int v20; // ebx
  int v21; // eax
  int v22; // ebx
  int v23; // eax
  int v24; // ecx
  int v25; // ebp
  char v26; // dl
  char *v27; // esi
  int v28; // eax
  int v29; // eax
  int v30; // [esp-8h] [ebp-280h]
  char v31[4]; // [esp+Ch] [ebp-26Ch] BYREF
  char Buffer; // [esp+10h] [ebp-268h] BYREF
  int v33; // [esp+11h] [ebp-267h]
  char v34[4]; // [esp+18h] [ebp-260h] BYREF
  char v35; // [esp+1Ch] [ebp-25Ch] BYREF
  int v36; // [esp+1Dh] [ebp-25Bh]
  signed int v37; // [esp+24h] [ebp-254h]
  int v38; // [esp+28h] [ebp-250h]
  signed int v39; // [esp+2Ch] [ebp-24Ch]
  char Destination; // [esp+30h] [ebp-248h] BYREF
  int v41; // [esp+31h] [ebp-247h]
  char v42[64]; // [esp+38h] [ebp-240h] BYREF
  char Source[256]; // [esp+78h] [ebp-200h] BYREF
  char Str; // [esp+178h] [ebp-100h] BYREF
  _BYTE v45[255]; // [esp+179h] [ebp-FFh] BYREF

  v2 = 0;
  Str = 0;
  memset(v45, 0, 0xFEu);
  memset(Source, 0, 255);
  Destination = 0;
  v41 = 0;
  v35 = 0;
  v36 = 0;
  v38 = 0;
  v3 = 0;
  *(_DWORD *)v31 = 0;
  v4 = 0;
  v37 = 0;
  *(_DWORD *)v34 = 0;
  Buffer = 0;
  v33 = 0;
  if ( a1 == nullptr )
    return -2;
  strncpy(&Str, a1, 0x34u);
  v6 = strchr(&Str, 37);
  if ( v6 != nullptr )
  {
    strcpy(&Destination, v6);
    *v6 = 0;
  }
  v7 = strchr(&Str, 47);
  if ( v7 != nullptr )
  {
    v38 = 1;
    strcpy(&v35, v7);
    *v7 = 0;
  }
  v8 = strlen(&Str);
  v39 = v8;
  if ( v8 < 3 )
    return -1;
  for ( i = 0; i < v8; ++i )
  {
    v10 = v45[i - 1];
    if ( v10 == 58 )
    {
      if ( v45[i] == 58 )
      {
        if ( v3 != 0 )
          return -1;
        v3 = 1;
        v37 = i;
      }
      if ( *(_DWORD *)v31 != 0 )
        return -1;
      ++v4;
    }
    if ( v10 == 46 )
    {
      ++v2;
      *(_DWORD *)v31 = 1;
      if ( v45[i] == 46 || i == v8 - 1 )
        return -1;
      v8 = v39;
    }
    if ( (v10 < 48 || v10 > 57) && (v10 < 97 || v10 > 102) && (v10 < 65 || v10 > 70) && v10 != 58 && v10 != 46 )
      return -1;
  }
  if ( Str == 58 && v45[0] != 58 || Source[i + 255] == 58 && Source[i + 254] != 58 )
    return -1;
  if ( v2 != 0 )
  {
    if ( v2 != 3 || v4 > 6 || v3 == 0 && v4 != 6 )
      return -1;
    v30 = 7;
  }
  else
  {
    if ( v4 > 7 || v3 == 0 && v4 != 7 )
      return -1;
    v30 = 8;
  }
  v11 = v30 - v4;
  v12 = 0;
  if ( Str == 58 )
  {
    v13 = v11 + 1;
    if ( v11 + 1 > 0 )
    {
      do
      {
        strcat(Source, "0000:");
        --v13;
      }
      while ( v13 != 0 );
    }
    v12 = 2;
  }
  v14 = v39;
  if ( v12 == v39 )
  {
    strcat(Source, "0000");
    if ( a2 != nullptr )
      strcpy(a2, Source);
    return 0;
  }
  v15 = 0;
  while ( v12 < v14 )
  {
    v16 = v45[v12 - 1];
    if ( v16 == 58 )
    {
      *(&Buffer + v15) = 0;
      sub_1021FEA0(&Buffer, (int)"%x", (char)v34);
      if ( *(int *)v34 > 0xFFFF )
        return -1;
      sprintf_s(&Buffer, 5u, "%04x", *(_DWORD *)v34);
      strcat(Source, &Buffer);
      strcat(Source, ":");
      if ( v12 == v37 )
      {
        if ( v11 > 0 )
        {
          for ( j = v11; j != 0; --j )
            strcat(Source, "0000:");
        }
        v18 = *(_DWORD *)v34;
        if ( ++v12 == v14 - 1 )
          v18 = 0;
        *(_DWORD *)v34 = v18;
      }
    }
    else
    {
      if ( v16 != 46 )
      {
        *(&Buffer + v15++) = v16;
        goto LABEL_65;
      }
      *(&Buffer + v15) = 0;
      v19 = unknown_libname_126(&Buffer);
      *(_DWORD *)v34 = v19;
      if ( v19 > 255 )
        return -1;
      sprintf_s(&Buffer, 5u, "%d", v19);
      strcat(Source, &Buffer);
      strcat(Source, ".");
    }
    v15 = 0;
LABEL_65:
    ++v12;
  }
  v20 = *(_DWORD *)v31;
  *(&Buffer + v15) = 0;
  if ( v20 == 0 )
  {
    sub_1021FEA0(&Buffer, (int)"%x", (char)v34);
    if ( *(int *)v34 <= 0xFFFF )
    {
      sprintf_s(&Buffer, 5u, "%04x", *(_DWORD *)v34);
      goto LABEL_72;
    }
    return -1;
  }
  v21 = unknown_libname_126(&Buffer);
  *(_DWORD *)v34 = v21;
  if ( v21 > 255 )
    return -1;
  sprintf_s(&Buffer, 5u, "%d", v21);
LABEL_72:
  strcat(Source, &Buffer);
  if ( a2 != nullptr )
  {
    if ( v20 != 0 )
    {
      v22 = 0;
      memset(v42, 0, sizeof(v42));
      memset(v31, 0, sizeof(v31));
      v23 = 0;
      v24 = 0;
      v25 = 1;
      do
      {
        v26 = Source[v23];
        if ( v26 == 58 )
          ++v25;
        v42[v23++] = v26;
      }
      while ( v25 < 7 );
      v27 = &Source[v23];
      v42[v23 + 1] = 0;
      while ( *v27 != 0 )
      {
        if ( *v27 == 46 )
        {
          ++v22;
          v31[v24] = 0;
          v28 = unknown_libname_126(v31);
          sprintf_s(v31, 4u, "%02x", v28);
          sub_10002A3F(v42, v31, 64);
          if ( v22 == 2 )
            strcat(v42, ":");
          v24 = 0;
          ++v27;
        }
        else
        {
          v31[v24++] = *v27++;
        }
      }
      v31[v24] = 0;
      v29 = unknown_libname_126(v31);
      sprintf_s(v31, 4u, "%02x", v29);
      sub_10002A3F(v42, v31, 64);
      strcpy(a2, v42);
    }
    else
    {
      strcpy(a2, Source);
    }
    if ( v38 != 0 )
      strcat(a2, &v35);
  }
  return 0;
}
