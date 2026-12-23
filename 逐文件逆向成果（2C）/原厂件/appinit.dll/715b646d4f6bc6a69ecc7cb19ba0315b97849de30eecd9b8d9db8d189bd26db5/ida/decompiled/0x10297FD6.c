FILE *__cdecl sub_10297FD6(char *FileName, int a2, int ShFlag)
{
  int v3; // eax
  int v4; // ecx
  unsigned int v5; // eax
  int v6; // esi
  FILE *v7; // eax
  FILE *v9; // eax
  FILE *v10; // esi

  v3 = a2;
  if ( (a2 & 0x40) != 0 )
    v3 = a2 | 1;
  if ( (v3 & 8) != 0 )
    v3 |= 2u;
  v4 = dword_1040CBB0[0];
  v5 = v3 & 0xFFFFFF3B;
  v6 = 0;
  while ( v4 != 0 && v4 != v5 )
    v4 = dword_1040CBB4[v6++];
  if ( dword_1040CBB0[v6] == 0 )
    return nullptr;
  if ( (a2 & 0x80) != 0 && (v5 & 0xA) != 0 )
  {
    v7 = (FILE *)sub_10298085(FileName, 0, ShFlag);
    if ( v7 != nullptr )
    {
      fclose(v7);
      return nullptr;
    }
  }
  v9 = (FILE *)sub_10298085(FileName, v6, ShFlag);
  v10 = v9;
  if ( v9 == nullptr )
    return nullptr;
  if ( (a2 & 4) != 0 && fseek(v9, 0, 2) != 0 )
  {
    fclose(v10);
    return nullptr;
  }
  return v10;
}
