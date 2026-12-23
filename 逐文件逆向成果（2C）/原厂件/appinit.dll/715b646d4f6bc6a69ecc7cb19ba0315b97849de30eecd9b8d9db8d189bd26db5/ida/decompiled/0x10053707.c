int __cdecl sub_10053707(_DWORD *a1, char *lpFileName, int a3, char *a4, int a5)
{
  int v5; // edi
  int v7; // esi
  HANDLE FileA; // ebp
  const char *v9; // ebx
  int v10; // edi
  const char *v11; // ebx
  const char *v12; // ebx
  int v13; // esi
  char *v14; // eax
  int v15; // esi
  char *v16; // ebx
  int v17; // esi
  char *v18; // eax
  int v19; // esi
  char *v20; // ebx
  int v21; // esi
  char *v22; // eax
  int v23; // esi
  char *v24; // ebx
  int i; // esi
  int j; // esi
  int k; // esi
  int m; // esi
  int n; // esi
  int ii; // esi
  int v31; // [esp+8h] [ebp-AECh]
  int v32; // [esp+8h] [ebp-AECh]
  int v33; // [esp+8h] [ebp-AECh]
  FILE *Stream; // [esp+10h] [ebp-AE4h]
  char *v35[3]; // [esp+14h] [ebp-AE0h] BYREF
  char *v36[3]; // [esp+20h] [ebp-AD4h] BYREF
  char *v37[3]; // [esp+2Ch] [ebp-AC8h] BYREF
  struct _FILETIME LastWriteTime; // [esp+38h] [ebp-ABCh] BYREF
  int v39; // [esp+40h] [ebp-AB4h] BYREF
  int v40; // [esp+44h] [ebp-AB0h] BYREF
  int v41; // [esp+48h] [ebp-AACh] BYREF
  int v42; // [esp+4Ch] [ebp-AA8h] BYREF
  int v43; // [esp+50h] [ebp-AA4h] BYREF
  struct _FILETIME LastAccessTime; // [esp+54h] [ebp-AA0h] BYREF
  char Source[32]; // [esp+5Ch] [ebp-A98h] BYREF
  char Destination[600]; // [esp+7Ch] [ebp-A78h] BYREF
  char Str[1040]; // [esp+2D4h] [ebp-820h] BYREF
  char v48[1040]; // [esp+6E4h] [ebp-410h] BYREF

  memset(Destination, 0, sizeof(Destination));
  memset(Source, 0, sizeof(Source));
  v5 = sub_10055359(*a1);
  if ( v5 == 0 )
    return 821;
  memset(v35, 0, sizeof(v35));
  memset(v37, 0, sizeof(v37));
  memset(v36, 0, sizeof(v36));
  memset(Destination, 0, sizeof(Destination));
  if ( sub_1001F1A1(lpFileName, 0) == -1 )
  {
    v7 = 813;
    sub_1003063B(v5, (int)off_10408C28, 813, 2, lpFileName);
    return v7;
  }
  if ( sub_100564BB((int)a1, lpFileName, v48, 0x410u) != 0 )
  {
    v7 = 810;
    sub_1003063B(v5, (int)off_10408C28, 810, 2);
    return v7;
  }
  FileA = CreateFileA(lpFileName, 0x80000000, 1u, nullptr, 3u, 0, nullptr);
  if ( FileA == (HANDLE)-1 )
    return 813;
  Stream = (FILE *)sub_10019E86(lpFileName, "rb");
  if ( Stream == nullptr )
  {
    v7 = 813;
    sub_1003063B(v5, (int)off_10408C28, 813, 2, lpFileName);
    CloseHandle(FileA);
    return v7;
  }
  strcpy(Destination, "localhost");
  strcpy(Source, "127.0.0.1");
  if ( a3 != 0 )
  {
    *(_DWORD *)a5 = *(_DWORD *)a3;
    strcpy((char *)(a5 + 8), (const char *)(a3 + 8));
    strcpy((char *)(a5 + 1064), (const char *)(a3 + 1064));
    strcpy((char *)(a5 + 2104), (const char *)(a3 + 2104));
    *(_DWORD *)(a5 + 1056) = *(_DWORD *)(a3 + 1056);
    *(_DWORD *)(a5 + 1060) = *(_DWORD *)(a3 + 1060);
    strcpy((char *)(a5 + 3144), Destination);
    strcpy((char *)(a5 + 4184), Source);
    *(_DWORD *)(a5 + 4) = *(_DWORD *)(a3 + 4) + 1;
    GetFileTime(FileA, nullptr, nullptr, &LastWriteTime);
    sub_100568CB(&LastWriteTime, a5 + 5224);
    *(_DWORD *)(a5 + 1048) = GetFileSize(FileA, nullptr);
    CloseHandle(FileA);
    v31 = 0;
    *(_DWORD *)(a5 + 1052) = sub_10056801((int)a1, Stream);
    *(_DWORD *)(a5 + 5232) = *(_DWORD *)(a3 + 5232);
    v9 = (const char *)(a3 + 5236);
    v10 = a5 - a3;
    do
    {
      if ( *v9 == 0 )
        break;
      strcpy((char *)&v9[v10], v9);
      v9 += 1040;
      ++v31;
    }
    while ( v31 < 3 );
    v32 = 0;
    v11 = (const char *)(a3 + 8356);
    do
    {
      if ( *v11 == 0 )
        break;
      strcpy((char *)&v11[v10], v11);
      v11 += 1040;
      ++v32;
    }
    while ( v32 < 3 );
    v33 = 0;
    v12 = (const char *)(a3 + 11476);
    do
    {
      if ( *v12 == 0 )
        break;
      strcpy((char *)&v12[v10], v12);
      v12 += 1040;
      ++v33;
    }
    while ( v33 < 3 );
    *(_DWORD *)(a5 + 14596) = *(_DWORD *)(a3 + 14596);
    *(_DWORD *)(a5 + 14600) = *(_DWORD *)(a3 + 14600);
    *(_DWORD *)(a5 + 14604) = *(_DWORD *)(a3 + 14604);
    *(_DWORD *)(a5 + 14608) = *(_DWORD *)(a3 + 14608);
    strcpy((char *)(a5 + 14612), (const char *)(a3 + 14612));
    *(_DWORD *)(a5 + 15652) = 0;
LABEL_53:
    fclose(Stream);
    CloseHandle(FileA);
    return 0;
  }
  else
  {
    *(_DWORD *)a5 = 1;
    GetFileTime(FileA, nullptr, &LastAccessTime, &LastWriteTime);
    sub_100568CB(&LastAccessTime, a5 + 1056);
    sub_100568CB(&LastWriteTime, a5 + 5224);
    *(_DWORD *)(a5 + 1048) = GetFileSize(FileA, nullptr);
    *(_DWORD *)(a5 + 1052) = sub_10056801((int)a1, Stream);
    strcpy((char *)(a5 + 8), v48);
    strcpy((char *)(a5 + 1064), Destination);
    strcpy((char *)(a5 + 2104), Source);
    strcpy((char *)(a5 + 3144), Destination);
    strcpy((char *)(a5 + 4184), Source);
    *(_DWORD *)(a5 + 4) = 1;
    sub_10055559(a1, &v41);
    *(_DWORD *)(a5 + 5232) = v41;
    v13 = 0;
    while ( 1 )
    {
      v14 = (char *)sub_10014645(0x410u);
      v35[v13] = v14;
      if ( v14 == nullptr )
        break;
      memset(v14, 0, 0x410u);
      if ( ++v13 >= 3 )
      {
        sub_1005559D(a1, v35);
        v15 = 0;
        v16 = (char *)(a5 + 5236);
        do
        {
          if ( v35[v15] == nullptr )
            break;
          strcpy(v16, v35[v15++]);
          v16 += 1040;
        }
        while ( v15 < 3 );
        v17 = 0;
        while ( 1 )
        {
          v18 = (char *)sub_10014645(0x410u);
          v37[v17] = v18;
          if ( v18 == nullptr )
            goto LABEL_54;
          memset(v18, 0, 0x410u);
          if ( ++v17 >= 3 )
          {
            sub_100552F4(a1, v37);
            v19 = 0;
            v20 = (char *)(a5 + 8356);
            do
            {
              if ( v37[v19] == nullptr )
                break;
              strcpy(v20, v37[v19++]);
              v20 += 1040;
            }
            while ( v19 < 3 );
            v21 = 0;
            while ( 1 )
            {
              v22 = (char *)sub_10014645(0x410u);
              v36[v21] = v22;
              if ( v22 == nullptr )
                goto LABEL_54;
              memset(v22, 0, 0x410u);
              if ( ++v21 >= 3 )
              {
                sub_100556F2(a1, v36);
                v23 = 0;
                v24 = (char *)(a5 + 11476);
                do
                {
                  if ( v36[v23] == nullptr )
                    break;
                  strcpy(v24, v36[v23++]);
                  v24 += 1040;
                }
                while ( v23 < 3 );
                sub_10055337(a1, &v43);
                *(_DWORD *)(a5 + 14596) = v43;
                sub_100555E0(a1, &v39);
                *(_DWORD *)(a5 + 14600) = v39;
                sub_1005557B(a1, &v40);
                *(_DWORD *)(a5 + 14604) = v40;
                sub_100558BD(a1, &v42);
                *(_DWORD *)(a5 + 14608) = v42;
                if ( a4 != nullptr && *a4 != 0 )
                {
                  strcpy((char *)(a5 + 14612), a4);
                  if ( *(_BYTE *)(strlen((const char *)(a5 + 14612)) + a5 + 14611) != 92 )
                    strcat((char *)(a5 + 14612), "\\");
                  sub_10088A67(v48, Str, 0x410u, 1);
                  sub_1005677A(Str);
                  strcat((char *)(a5 + 14612), Str);
                  strcat((char *)(a5 + 14612), ".tgz");
                }
                else
                {
                  strcpy(Str, v48);
                  sub_1005677A(Str);
                  strcpy((char *)(a5 + 14612), Str);
                  strncat((char *)(a5 + 14612), ".tgz", 0x40Fu);
                  *(_BYTE *)(a5 + 15651) = 0;
                }
                *(_DWORD *)(a5 + 15652) = 0;
                for ( i = 0; i < 3; ++i )
                {
                  free(v35[i]);
                  v35[i] = nullptr;
                }
                for ( j = 0; j < 3; ++j )
                {
                  free(v37[j]);
                  v37[j] = nullptr;
                }
                for ( k = 0; k < 3; ++k )
                {
                  free(v36[k]);
                  v36[k] = nullptr;
                }
                goto LABEL_53;
              }
            }
          }
        }
      }
    }
LABEL_54:
    for ( m = 0; m < 3; ++m )
    {
      free(v35[m]);
      v35[m] = nullptr;
    }
    for ( n = 0; n < 3; ++n )
    {
      free(v37[n]);
      v37[n] = nullptr;
    }
    for ( ii = 0; ii < 3; ++ii )
    {
      free(v36[ii]);
      v36[ii] = nullptr;
    }
    fclose(Stream);
    CloseHandle(FileA);
    return 818;
  }
}
