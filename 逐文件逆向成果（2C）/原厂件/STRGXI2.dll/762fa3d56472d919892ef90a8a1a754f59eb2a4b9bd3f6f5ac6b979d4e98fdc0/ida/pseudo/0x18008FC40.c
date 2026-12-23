__int64 __fastcall sub_18008FC40(int *a1, char *a2, char *a3)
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
  __int64 v22; // [rsp+60h] [rbp+8h] BYREF
  __int64 v23; // [rsp+78h] [rbp+20h] BYREF

  if ( a1 == nullptr )
    return 11;
  v7 = sub_180105590((char *)&unk_180569220 + 64 * (__int64)*a1);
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
      sub_180081F10(v8, (__int64)&off_1804ABC30, 21, 2);
      return 21;
    }
    if ( a1[264] == 0 )
      goto LABEL_12;
    v10 = sub_180106360(v8, (__int64)&v22);
    v11 = v10;
    if ( v10 != 0 )
    {
      sub_180081F10(v8, (__int64)&off_1804ABC30, v10, 2);
      return v11;
    }
    else
    {
      if ( (unsigned int)sub_1800D0BF0(v8, 0, *(_QWORD *)(v22 + 96), &v23) != 0 )
      {
LABEL_12:
        sub_180081F10(v8, (__int64)&off_1804ABC30, 11, 2);
        return 11;
      }
      v12 = v23 + 61;
      do
      {
        v13 = *a3;
        ++v12;
        ++a3;
        *(_BYTE *)(v12 - 1) = v13;
      }
      while ( v13 != 0 );
      v14 = sub_180105470(v8);
      v15 = v14;
      if ( v14 != 0 )
      {
        sub_180081F10(v8, (__int64)&off_1804ABC30, v14, 2);
        return v15;
      }
      else
      {
        v16 = (char *)v22;
        v17 = (char *)v22;
        v18 = &a2[-v22];
        do
        {
          v19 = *v17++;
          v17[(_QWORD)v18 - 1] = v19;
        }
        while ( v19 != 0 );
        v20 = v16 + 72;
        do
        {
          v21 = *v20++;
          v20[a2 - v16 - 1] = v21;
        }
        while ( v21 != 0 );
        *((_DWORD *)a2 + 24) = *((_DWORD *)v16 + 27);
        *((_DWORD *)a2 + 26) = *((_DWORD *)v16 + 28);
        *((_DWORD *)a2 + 25) = *((_DWORD *)v16 + 26);
        *((_DWORD *)a2 + 27) = *((_DWORD *)v16 + 29);
        return 0;
      }
    }
  }
  else
  {
    sub_180081F10(v7, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
}
