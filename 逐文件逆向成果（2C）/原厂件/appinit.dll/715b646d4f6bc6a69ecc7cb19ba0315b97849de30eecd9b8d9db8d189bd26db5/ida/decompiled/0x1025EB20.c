void __cdecl sub_1025EB20(HANDLE hFile, DWORD nNumberOfBytesToRead, int a3, _DWORD *a4, int a5, int a6)
{
  unsigned __int8 *v6; // esi
  _DWORD *v7; // eax
  _DWORD *v8; // edi
  HANDLE v9; // ebx
  unsigned __int8 *v10; // eax
  int v11; // ebx
  _DWORD *v12; // edx
  bool v13; // zf
  int v14; // ebx
  _DWORD *v15; // eax
  int v16; // eax
  int v17; // edx
  int v18; // edx
  unsigned __int8 *v19; // ebx
  unsigned int v20; // ecx
  unsigned int i; // esi
  DWORD NumberOfBytesRead; // [esp+8h] [ebp-Ch] BYREF
  int v23; // [esp+Ch] [ebp-8h]
  unsigned __int8 *v24; // [esp+10h] [ebp-4h]

  v6 = (unsigned __int8 *)malloc(nNumberOfBytesToRead);
  if ( v6 == nullptr )
    return;
  v7 = malloc(0x10u);
  v8 = v7;
  if ( v7 == nullptr || sub_10235970(v7) == 0 )
  {
    free(v6);
    return;
  }
  SetFilePointer(hFile, nNumberOfBytesToRead * (a3 - 1), nullptr, 0);
  v9 = hFile;
  if ( ReadFile(hFile, v6, nNumberOfBytesToRead, &NumberOfBytesRead, nullptr) )
  {
    if ( *v6 == 5 )
    {
      v23 = v6[4] + (v6[3] << 8);
      if ( v23 != 0 )
      {
        v10 = v6 + 13;
        v24 = v6 + 13;
        do
        {
          v11 = *v10 + (*(v10 - 1) << 8);
          v12 = calloc(1u, 0xCu);
          if ( v12 != nullptr && nNumberOfBytesToRead > v11 + 3 )
          {
            *v12 = v6[v11 + 3] + ((v6[v11 + 2] + (((v6[v11] << 8) + v6[v11 + 1]) << 8)) << 8);
            sub_102353C0((int)v8, (int)v12);
          }
          v10 = v24 + 2;
          v13 = v23-- == 1;
          v24 += 2;
        }
        while ( !v13 );
      }
      v14 = v6[11] + ((v6[10] + ((v6[9] + (v6[8] << 8)) << 8)) << 8);
      if ( v14 != 0 )
      {
        v15 = calloc(1u, 0xCu);
        if ( v15 != nullptr )
        {
          *v15 = v14;
          sub_102353C0((int)v8, (int)v15);
        }
      }
    }
    else
    {
      if ( *v6 != 13 )
        goto LABEL_22;
      v16 = v6[4];
      v17 = v6[3] << 8;
      v13 = v16 + v17 == 0;
      v18 = v16 + v17;
      v23 = v18;
      if ( v13 )
        goto LABEL_22;
      v19 = v6 + 9;
      do
      {
        v20 = *v19 + (*(v19 - 1) << 8);
        if ( nNumberOfBytesToRead > v20 )
        {
          sub_1025E240(&v6[v20], *v6, nNumberOfBytesToRead, a4, a5, a6);
          v18 = v23;
        }
        v19 += 2;
        v23 = --v18;
      }
      while ( v18 != 0 );
    }
    v9 = hFile;
  }
LABEL_22:
  free(v6);
  for ( i = 0; i < v8[1]; ++i )
  {
    sub_1025EB20(v9, nNumberOfBytesToRead, **(_DWORD **)(*v8 + 4 * i), (int)a4, a5, a6);
    if ( *(_DWORD *)(*v8 + 4 * i) != 0 )
    {
      free(*(void **)(*v8 + 4 * i));
      *(_DWORD *)(*v8 + 4 * i) = 0;
    }
  }
  sub_10235710((int)v8, 0);
  free(v8);
}
