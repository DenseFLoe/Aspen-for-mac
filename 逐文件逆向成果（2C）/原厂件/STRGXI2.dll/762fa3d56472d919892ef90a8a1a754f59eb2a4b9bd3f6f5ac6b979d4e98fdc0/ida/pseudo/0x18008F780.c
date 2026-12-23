__int64 __fastcall sub_18008F780(int *a1, char *a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rbx
  unsigned __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // r15d
  int v15; // eax
  unsigned int v16; // ebp
  char *v17; // rcx
  __int64 v18; // rdx
  char v19; // al
  char *v20; // rdx
  char *v21; // rcx
  char *v22; // r8
  char v23; // al
  char *v24; // rcx
  char v25; // al
  __int64 v26; // [rsp+30h] [rbp-38h]
  char *v27; // [rsp+70h] [rbp+8h] BYREF

  if ( a1 == nullptr )
    return 11;
  v9 = sub_180105590((char *)&unk_180569220 + 64 * (__int64)*a1);
  v10 = v9;
  if ( v9 == 0 )
    return 9;
  if ( a2 != nullptr && a3 != 0 && a4 != 0 )
  {
    v11 = -1;
    v12 = -1;
    do
      ++v12;
    while ( *(_BYTE *)(v12 + a3) != 0 );
    if ( v12 > 0x3C )
    {
      sub_180081F10(v10, (__int64)&off_1804ABC30, 16, 2);
      return 16;
    }
    if ( (unsigned int)sub_180106B50(a3) != 0 )
      goto LABEL_13;
    v13 = sub_180106360(v10, (__int64)&v27);
    v14 = v13;
    if ( v13 != 0 )
    {
      sub_180081F10(v10, (__int64)&off_1804ABC30, v13, 2);
      return v14;
    }
    else
    {
      v15 = sub_1801064E0(v10);
      v16 = v15;
      if ( v15 != 0 )
      {
        sub_180081F10(v10, (__int64)&off_1804ABC30, v15, 2);
        return v16;
      }
      else
      {
        v17 = (char *)(v26 + 61);
        do
          ++v11;
        while ( v17[v11] != 0 );
        if ( (int)v11 > a4 - 1 )
        {
LABEL_13:
          sub_180081F10(v10, (__int64)&off_1804ABC30, 11, 2);
          return 11;
        }
        v18 = a5 - (_QWORD)v17;
        do
        {
          v19 = *v17++;
          v17[v18 - 1] = v19;
        }
        while ( v19 != 0 );
        v20 = v27;
        v21 = v27;
        v22 = (char *)(a2 - v27);
        do
        {
          v23 = *v21++;
          v21[(_QWORD)v22 - 1] = v23;
        }
        while ( v23 != 0 );
        v24 = v20 + 72;
        do
        {
          v25 = *v24++;
          v24[a2 - v20 - 1] = v25;
        }
        while ( v25 != 0 );
        *((_DWORD *)a2 + 24) = *((_DWORD *)v20 + 27);
        *((_DWORD *)a2 + 26) = *((_DWORD *)v20 + 28);
        *((_DWORD *)a2 + 25) = *((_DWORD *)v20 + 26);
        *((_DWORD *)a2 + 27) = *((_DWORD *)v20 + 29);
        return 0;
      }
    }
  }
  else
  {
    sub_180081F10(v9, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
}
