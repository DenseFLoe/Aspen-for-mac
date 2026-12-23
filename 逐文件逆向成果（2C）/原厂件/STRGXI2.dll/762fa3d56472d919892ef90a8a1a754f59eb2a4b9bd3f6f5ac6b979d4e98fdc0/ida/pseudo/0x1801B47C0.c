__int64 __fastcall sub_1801B47C0(int *a1, const char *a2, _BYTE *a3, __int64 a4)
{
  __int64 v9; // rax
  __int64 v10; // rsi
  unsigned __int64 v11; // rbx
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  const char *v14; // rax
  int v15; // ecx
  int v16; // edx
  int v17; // eax
  unsigned int v18; // ebx
  char *v19; // rcx
  char v20; // al
  __int64 v21; // rcx
  char v22; // al
  char v23; // [rsp+20h] [rbp-18h]

  if ( a1 == nullptr )
    return 11;
  v9 = sub_1801F7870((char *)&unk_180576120 + 64 * (__int64)*a1);
  v10 = v9;
  if ( v9 == 0 )
    return 9;
  if ( a2 != nullptr && a3 != nullptr && a4 != 0 )
  {
    if ( strstr(a2, asc_1804DBBC4) != nullptr )
      goto LABEL_36;
    if ( strstr(a2, asc_1804DBBC8) != nullptr )
      goto LABEL_36;
    if ( strstr(a2, asc_1804DBBCC) != nullptr )
      goto LABEL_36;
    v11 = -1;
    v12 = -1;
    do
      ++v12;
    while ( a2[v12] != 0 );
    if ( v12 == 0 )
      goto LABEL_36;
    if ( strstr(a2, asc_1804DBBD0) != nullptr )
      goto LABEL_36;
    v13 = -1;
    do
      ++v13;
    while ( a2[v13] != 0 );
    if ( v13 > 0x4C )
    {
LABEL_36:
      sub_1801EBB00(v10, (int)&off_1804E4690, 18, 2, v23);
      return 18;
    }
    else
    {
      do
        ++v11;
      while ( a3[v11] != 0 );
      if ( v11 <= 0x14 )
      {
        if ( (unsigned int)sub_1801B4460(a1, (__int64)a2, (__int64)a3, (char *)a4) != 0 )
        {
          v14 = a2;
          do
          {
            v15 = (unsigned __int8)v14[aVmndist_6 - a2];
            v16 = *(unsigned __int8 *)v14 - v15;
            if ( v16 != 0 )
              break;
            ++v14;
          }
          while ( v15 != 0 );
          if ( v16 == 0 )
            *a3 = byte_180559CF1;
          v17 = sub_1801F6DD0(v10);
          v18 = v17;
          if ( v17 != 0 )
          {
            sub_1801EBB00(v10, (int)&off_1804E4690, v17, 2, v23);
            return v18;
          }
          else
          {
            sub_1801F6D90(v10, 0, 0);
            sub_1801F6C30(v10);
            v19 = nullptr;
            do
            {
              v20 = *v19++;
              v19[a4 - 1] = v20;
            }
            while ( v20 != 0 );
            v21 = 77;
            do
            {
              v22 = *(_BYTE *)v21++;
              *(_BYTE *)(a4 + v21 - 1) = v22;
            }
            while ( v22 != 0 );
            *(_DWORD *)(a4 + 100) = MEMORY[0x74];
            *(_DWORD *)(a4 + 108) = MEMORY[0x78];
            *(_DWORD *)(a4 + 104) = MEMORY[0x70];
            *(_DWORD *)(a4 + 112) = MEMORY[0x7C];
            return 0;
          }
        }
        else
        {
          sub_1801EBB00(v10, (int)&off_1804E4690, 17, 2, v23);
          return 19;
        }
      }
      else
      {
        sub_1801EBB00(v10, (int)&off_1804E4690, 20, 2, v23);
        return 20;
      }
    }
  }
  else
  {
    sub_1801EBB00(v9, (int)&off_1804E4690, 11, 2, v23);
    return 11;
  }
}
