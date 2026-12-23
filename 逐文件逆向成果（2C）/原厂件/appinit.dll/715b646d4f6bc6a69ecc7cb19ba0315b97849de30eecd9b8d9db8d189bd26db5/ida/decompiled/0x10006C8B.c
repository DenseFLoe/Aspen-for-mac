int __cdecl sub_10006C8B(char *Destination, size_t Size, int a3)
{
  int v3; // edi
  int v4; // esi
  int v6; // eax
  int v7; // ebp
  CHAR *v8; // ebx
  const char *v9; // ebp
  int v10; // ecx
  CHAR *v11; // ebx
  const char *v12; // ebp
  int v13; // ecx
  CHAR *v14; // ebx
  const char *v15; // ebp
  int v16; // [esp+8h] [ebp-310h]
  int v17; // [esp+8h] [ebp-310h]
  int v18; // [esp+8h] [ebp-310h]
  int v19; // [esp+Ch] [ebp-30Ch]
  int v20; // [esp+Ch] [ebp-30Ch]
  int v21; // [esp+Ch] [ebp-30Ch]
  int v22; // [esp+10h] [ebp-308h]
  int v23; // [esp+14h] [ebp-304h]
  CHAR v24[256]; // [esp+18h] [ebp-300h] BYREF
  CHAR FileName[256]; // [esp+118h] [ebp-200h] BYREF
  CHAR v26[256]; // [esp+218h] [ebp-100h] BYREF

  v3 = 0;
  v19 = 0;
  v4 = -1;
  memset(Destination, 0, Size);
  memset(v24, 0, sizeof(v24));
  if ( a3 >= 4 )
    return -1;
  v6 = 0;
  v16 = 0;
  while ( 2 )
  {
    sub_1020DAB0(v26, "\\\\.\\Scsi%d:", v6);
    v7 = 0;
    v22 = 0;
    v8 = &v24[64 * v4 + 64];
    do
    {
      memset(v8, 0, 0x40u);
      sub_10005D69(v26, v7, v8, 0x40u);
      if ( *v8 != 0 )
      {
        v23 = 0;
        if ( v4 >= 0 )
        {
          v9 = v8 - 64;
          while ( strcmp(v8, v9) != 0 )
          {
            v9 -= 64;
            if ( ++v23 > v4 )
              goto LABEL_12;
          }
          v19 = 1;
          memset(v8, 0, 0x40u);
LABEL_12:
          v7 = v22;
        }
        if ( v19 == 0 )
        {
          ++v4;
          v8 += 64;
          if ( v4 == a3 )
          {
            v3 = 1;
            goto LABEL_19;
          }
        }
      }
      v22 = ++v7;
    }
    while ( v7 < 2 );
    v6 = v16 + 1;
    v16 = v6;
    if ( v6 < 2 )
      continue;
    break;
  }
LABEL_19:
  if ( v4 == 3 && v3 != 1 )
    return -1;
  if ( v3 == 0 )
  {
    v10 = 0;
    v20 = 0;
    v11 = &v24[64 * v4 + 64];
    do
    {
      sub_1020DAB0(FileName, "\\\\.\\PhysicalDrive%d", v10);
      if ( v4 >= 3 )
        return -1;
      memset(v11, 0, 0x40u);
      sub_10004DAF(FileName, v11, 64);
      if ( *v11 != 0 )
      {
        v17 = 0;
        if ( v4 < 0 )
        {
LABEL_29:
          ++v4;
          v11 += 64;
          if ( v4 == a3 )
          {
            v3 = 1;
            break;
          }
        }
        else
        {
          v12 = v11 - 64;
          while ( strcmp(v11, v12) != 0 )
          {
            v12 -= 64;
            if ( ++v17 > v4 )
              goto LABEL_29;
          }
          memset(v11, 0, 0x40u);
        }
      }
      v10 = v20 + 1;
      v20 = v10;
    }
    while ( v10 < 4 );
  }
  if ( v4 == 3 && v3 != 1 )
    return -1;
  if ( v3 == 0 )
  {
    v13 = 0;
    v21 = 0;
    v14 = &v24[64 * v4 + 64];
    do
    {
      sub_1020DAB0(FileName, "\\\\.\\PhysicalDrive%d", v13);
      if ( v4 >= 3 )
        return -1;
      memset(v14, 0, 0x40u);
      sub_10004EE2(FileName, v14);
      if ( *v14 != 0 )
      {
        v18 = 0;
        if ( v4 < 0 )
        {
LABEL_44:
          ++v4;
          v14 += 64;
          if ( v4 == a3 )
          {
            v3 = 1;
            break;
          }
        }
        else
        {
          v15 = v14 - 64;
          while ( strcmp(v14, v15) != 0 )
          {
            v15 -= 64;
            if ( ++v18 > v4 )
              goto LABEL_44;
          }
          memset(v14, 0, 0x40u);
        }
      }
      v13 = v21 + 1;
      v21 = v13;
    }
    while ( v13 < 4 );
  }
  if ( v4 == 3 && v3 != 1 )
    return -1;
  if ( v3 != 0 )
  {
    strncpy(Destination, &v24[64 * v4], Size);
    Destination[Size - 1] = 0;
  }
  return v3;
}
