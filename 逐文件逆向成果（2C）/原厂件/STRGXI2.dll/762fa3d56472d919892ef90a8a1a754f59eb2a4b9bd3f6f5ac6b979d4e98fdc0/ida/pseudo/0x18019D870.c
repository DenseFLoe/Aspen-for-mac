__int64 sub_18019D870()
{
  int v0; // ebx
  _QWORD *v1; // rdi
  __int64 v2; // rsi
  void *v3; // rax
  __int64 v4; // rcx
  CHAR v5; // al
  char *v6; // rcx
  bool v7; // zf
  __int64 v8; // rdx
  char v9; // al
  void *v10; // rdi
  __int64 v11; // r8
  char *v12; // rdx
  char v13; // cl
  __int64 i; // rbx
  char *v15; // rax
  __int64 v16; // rdx
  char v17; // cl
  unsigned int v18; // eax
  __int64 j; // rdi
  int v20; // ebx
  __int64 v21; // r8
  __int64 v22; // rcx
  CHAR v23; // al
  char *v24; // rcx
  __int64 v25; // rdx
  char v26; // al
  char *v27; // rcx
  __int64 v28; // rdx
  char v29; // al
  FILE *v30; // rax
  FILE *v31; // rbx
  HANDLE v32; // rax
  void *v33; // rbx
  void **v34; // rbx
  void **v36; // rbx
  DWORD NumberOfBytesWritten; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v38[150]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v39[44]; // [rsp+500h] [rbp+400h] BYREF
  _BYTE v40[1060]; // [rsp+52Ch] [rbp+42Ch] BYREF
  char Buffer; // [rsp+950h] [rbp+850h] BYREF
  __int64 v42; // [rsp+951h] [rbp+851h]
  char v43; // [rsp+959h] [rbp+859h]
  char v44[111]; // [rsp+960h] [rbp+860h] BYREF
  char v45; // [rsp+9CFh] [rbp+8CFh] BYREF
  CHAR MultiByteStr[271]; // [rsp+9D0h] [rbp+8D0h] BYREF
  char v47; // [rsp+ADFh] [rbp+9DFh] BYREF
  CHAR v48[272]; // [rsp+AE0h] [rbp+9E0h] BYREF
  _BYTE v49[272]; // [rsp+BF0h] [rbp+AF0h] BYREF

  memset(v38, 0, sizeof(v38));
  memset(v49, 0, 261);
  memset(v48, 0, 261);
  v0 = 0;
  v1 = v38;
  v2 = 150;
  while ( 1 )
  {
    v3 = malloc(0x105u);
    *v1 = v3;
    if ( v3 == nullptr )
      break;
    ++v0;
    ++v1;
    if ( v0 >= 150 )
    {
      if ( (unsigned int)sub_18014A290((__int64)v49, 0x105u) != 0 )
      {
        v4 = 0;
        do
        {
          v5 = v49[v4++];
          v48[v4 - 1] = v5;
        }
        while ( v5 != 0 );
        v6 = &v47;
        do
          v7 = *++v6 == 0;
        while ( !v7 );
        v8 = 0;
        do
        {
          v9 = aDll[v8++];
          v6[v8 - 1] = v9;
        }
        while ( v9 != 0 );
        v10 = (void *)sub_180149B20(v48, (__int64)v39);
        if ( v10 != (void *)-1LL )
        {
          v11 = v38[0] - (_QWORD)v40;
          v12 = v40;
          do
          {
            v13 = *v12++;
            v12[v11 - 1] = v13;
          }
          while ( v13 != 0 );
          for ( i = 1; i < 150; ++i )
          {
            if ( !sub_180149CE0(v10, (__int64)v39) )
              break;
            v15 = v40;
            v16 = v38[i] - (_QWORD)v40;
            do
            {
              v17 = *v15++;
              v15[v16 - 1] = v17;
            }
            while ( v17 != 0 );
          }
          if ( v10 != nullptr )
            FindClose(v10);
          v18 = j__time64_1(nullptr);
          srand(v18);
          for ( j = 30; j != 0; --j )
          {
            memset(MultiByteStr, 0, 261);
            v20 = rand() % 2;
            v21 = v38[rand() % 150];
            if ( v21 != 0 )
            {
              v22 = 0;
              do
              {
                v23 = v49[v22++];
                MultiByteStr[v22 - 1] = v23;
              }
              while ( v23 != 0 );
              v24 = &v45;
              do
                v7 = *++v24 == 0;
              while ( !v7 );
              v25 = 0;
              do
              {
                v26 = asc_1804DA598[v25++];
                v24[v25 - 1] = v26;
              }
              while ( v26 != 0 );
              v27 = &v45;
              do
                v7 = *++v27 == 0;
              while ( !v7 );
              v28 = 0;
              do
              {
                v29 = *(_BYTE *)(v21 + v28++);
                v27[v28 - 1] = v29;
              }
              while ( v29 != 0 );
              if ( v20 != 0 )
              {
                memset(v44, 0, 100);
                v30 = sub_1801493D0(MultiByteStr, aR_16);
                v31 = v30;
                if ( v30 != nullptr )
                {
                  fgets(v44, 99, v30);
                  fclose(v31);
                }
              }
              else
              {
                Buffer = byte_1805589C8;
                v42 = 0;
                v43 = 0;
                v32 = sub_180149EC0(MultiByteStr, 0x40000000u, 3u, nullptr, 3u, 0x80u, nullptr);
                v33 = v32;
                if ( v32 != (HANDLE)-1LL )
                {
                  WriteFile(v32, &Buffer, 0, &NumberOfBytesWritten, nullptr);
                  CloseHandle(v33);
                }
              }
            }
          }
          v34 = (void **)v38;
          do
          {
            if ( *v34 != nullptr )
              free(*v34);
            ++v34;
            --v2;
          }
          while ( v2 != 0 );
          return 0;
        }
      }
      break;
    }
  }
  v36 = (void **)v38;
  do
  {
    if ( *v36 != nullptr )
      free(*v36);
    ++v36;
    --v2;
  }
  while ( v2 != 0 );
  return 1;
}
