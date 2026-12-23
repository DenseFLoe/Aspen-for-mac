__int64 __fastcall sub_1801B5780(int *a1, char *a2, char *a3)
{
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // r15d
  __int64 v12; // rcx
  char v13; // al
  int v14; // eax
  unsigned int v15; // ebx
  char *v16; // rdx
  char *v17; // rcx
  char *v18; // r8
  char v19; // al
  char *v20; // rcx
  char v21; // al
  char ArgList; // [rsp+20h] [rbp-38h]
  __int64 v23; // [rsp+60h] [rbp+8h] BYREF
  __int64 v24; // [rsp+78h] [rbp+20h] BYREF

  if ( a1 == nullptr )
    return 11;
  v7 = sub_1801F7870((char *)&unk_180576120 + 64 * (__int64)*a1);
  v8 = v7;
  if ( v7 == 0 )
    return 9;
  if ( a2 != nullptr && a3 != nullptr )
  {
    v9 = -1;
    do
      ++v9;
    while ( a3[v9] != 0 );
    if ( v9 > 0x9C4 )
    {
      sub_1801EBB00(v8, (int)&off_1804E4690, 21, 2, ArgList);
      return 21;
    }
    if ( a1[264] == 0 )
      goto LABEL_12;
    v10 = sub_1801F8640(v8, (__int64)&v23);
    v11 = v10;
    if ( v10 != 0 )
    {
      sub_1801EBB00(v8, (int)&off_1804E4690, v10, 2, ArgList);
      return v11;
    }
    else
    {
      if ( (unsigned int)sub_1801B0A20(v8, 0, *(_QWORD *)(v23 + 104), &v24) != 0 )
      {
LABEL_12:
        sub_1801EBB00(v8, (int)&off_1804E4690, 11, 2, ArgList);
        return 11;
      }
      v12 = v24 + 61;
      do
      {
        v13 = *a3;
        ++v12;
        ++a3;
        *(_BYTE *)(v12 - 1) = v13;
      }
      while ( v13 != 0 );
      v14 = sub_1801F7750(v8);
      v15 = v14;
      if ( v14 != 0 )
      {
        sub_1801EBB00(v8, (int)&off_1804E4690, v14, 2, ArgList);
        return v15;
      }
      else
      {
        v16 = (char *)v23;
        v17 = (char *)v23;
        v18 = &a2[-v23];
        do
        {
          v19 = *v17++;
          v17[(_QWORD)v18 - 1] = v19;
        }
        while ( v19 != 0 );
        v20 = v16 + 77;
        do
        {
          v21 = *v20++;
          v20[a2 - v16 - 1] = v21;
        }
        while ( v21 != 0 );
        *((_DWORD *)a2 + 25) = *((_DWORD *)v16 + 29);
        *((_DWORD *)a2 + 27) = *((_DWORD *)v16 + 30);
        *((_DWORD *)a2 + 26) = *((_DWORD *)v16 + 28);
        *((_DWORD *)a2 + 28) = *((_DWORD *)v16 + 31);
        return 0;
      }
    }
  }
  else
  {
    sub_1801EBB00(v7, (int)&off_1804E4690, 11, 2, ArgList);
    return 11;
  }
}
