int sub_100F7540()
{
  char *v0; // esi
  unsigned int v1; // edi
  int v2; // ecx
  int *v3; // ebp
  bool v4; // zf
  unsigned int v5; // ecx
  unsigned int v6; // edi
  char *v7; // esi
  char *v8; // ebx
  int v9; // eax
  int *v10; // esi
  int v12; // [esp+8h] [ebp-8h]
  DWORD dwErrCode; // [esp+Ch] [ebp-4h]

  v0 = byte_1053CED8;
  v1 = 0;
  dwErrCode = GetLastError();
  sub_10148030(dword_1053CAD4);
  if ( dword_1040C294 != 0 )
  {
    v2 = 1;
    v12 = 1;
    v3 = &dword_1053CAD8;
    do
    {
      v4 = v3[1] == 0;
      *v3 = v2 & 0xFFF | 0x2000000;
      if ( v4 )
      {
        if ( sub_10152F00(v2, v0, 4096 - v1) != 0 )
        {
          v5 = strlen(v0);
          v6 = v5 + v1;
          v3[1] = (int)v0;
          if ( v6 > 0x1000 )
            v6 = 4096;
          v7 = &v0[v5];
          v8 = v7 - 1;
          if ( sub_10154C50(*(v7 - 1), 8) != 0 )
          {
            do
            {
              v7 = v8;
              v9 = *--v8;
              --v6;
            }
            while ( sub_10154C50(v9, 8) != 0 );
          }
          *v7 = 0;
          v0 = v7 + 1;
          v1 = v6 + 1;
        }
        v2 = v12;
        if ( v3[1] == 0 )
          v3[1] = (int)"unknown";
      }
      ++v2;
      v3 += 2;
      v12 = v2;
    }
    while ( (int)v3 <= (int)dword_1053CEC8 );
    dword_1040C294 = 0;
    sub_101480B0(dword_1053CAD4);
    SetLastError(dwErrCode);
    v10 = &dword_1053CAD8;
    sub_10148030(dword_1053CAD4);
    if ( dword_1053CAD8 != 0 )
    {
      do
      {
        sub_101547B0(dword_1053CAC4, v10);
        v10 += 2;
      }
      while ( *v10 != 0 );
    }
  }
  return sub_101480B0(dword_1053CAD4);
}
