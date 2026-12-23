void __cdecl sub_10257480(int a1, int *a2)
{
  int v2; // eax
  _DWORD *v3; // eax
  _DWORD *v4; // ebx
  _DWORD *v5; // eax
  _DWORD *v6; // eax
  int v7; // edi
  int v8; // edi
  const unsigned __int16 *v9; // eax
  int v10; // ebx
  const WCHAR *v11; // esi
  CHAR *v12; // eax
  CHAR *v13; // edi
  CHAR **v14; // esi
  int i; // esi
  char *v16; // eax
  int v17; // [esp-14h] [ebp-6A8h]
  int v18; // [esp-10h] [ebp-6A4h]
  CHAR MultiByteStr[800]; // [esp+0h] [ebp-694h] BYREF
  __int16 v20[400]; // [esp+320h] [ebp-374h] BYREF
  _BYTE pAddr[24]; // [esp+640h] [ebp-54h] BYREF
  _BYTE pAddrBuf[24]; // [esp+658h] [ebp-3Ch] BYREF
  _BYTE v23[24]; // [esp+670h] [ebp-24h] BYREF
  CHAR **v24; // [esp+688h] [ebp-Ch]
  int v25; // [esp+68Ch] [ebp-8h]
  _DWORD *v26; // [esp+690h] [ebp-4h]

  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", aJloGYT);
  v2 = sub_10259F00();
  *(_DWORD *)a1 = v2;
  if ( v2 != 0 && *(_DWORD *)(v2 + 4) != 0 )
  {
    v3 = malloc(0x10u);
    v4 = v3;
    v26 = v3;
    if ( v3 != nullptr && sub_10235970(v3) != 0 )
    {
      v5 = malloc(0x10u);
      *a2 = (int)v5;
      if ( v5 != nullptr && sub_10235970(v5) != 0 )
      {
        v6 = *(_DWORD **)a1;
        v7 = 0;
        v25 = 0;
        if ( (int)v6[1] > 0 )
        {
          do
          {
            v8 = *(_DWORD *)(*v6 + 4 * v7);
            v9 = *(const unsigned __int16 **)(v8 + 4);
            if ( v9 != nullptr && *(_DWORD *)(v8 + 12) != 0 && sub_1023ADD0(v9, "='+#95=") != 0 )
            {
              sub_1023B310((int)v20, 200, aClozfifRc, *(_DWORD *)(v8 + 4), *(_DWORD *)(v8 + 12));
              if ( byte_103D7430 != 0 )
                sub_1023D390(0, "x", v20);
              v10 = (*(_DWORD *)(v8 + 8) != 0)
                  + (*(_DWORD *)(v8 + 20) != 0)
                  + (*(_DWORD *)(v8 + 28) != 0)
                  + (*(_DWORD *)(v8 + 36) != 0)
                  + (*(_DWORD *)(v8 + 40) != 0)
                  + (*(_DWORD *)(v8 + 48) != 0);
              v24 = (CHAR **)malloc(8u);
              if ( v24 != nullptr )
              {
                v11 = *(const WCHAR **)(v8 + 12);
                InetPtonW(2, *(PCWSTR *)(v8 + 4), pAddrBuf);
                InetPtonW(2, v11, v23);
                pAddr[0] = pAddrBuf[0] | ~v23[0];
                pAddr[1] = pAddrBuf[1] | ~v23[1];
                pAddr[2] = pAddrBuf[2] | ~v23[2];
                pAddr[3] = pAddrBuf[3] | ~v23[3];
                v12 = (CHAR *)malloc(0x10u);
                v13 = v12;
                if ( v12 != nullptr )
                  inet_ntop(2, pAddr, v12, 0x10u);
                v14 = v24;
                v18 = (int)v24;
                v24[1] = (CHAR *)v10;
                v4 = v26;
                v17 = (int)v26;
                *v14 = v13;
                sub_102353C0(v17, v18);
                sub_1023AC20((int)MultiByteStr, 200, aClozfif6HHnfih, *v14, v14[1]);
                if ( byte_103D7430 != 0 )
                  sub_1023D4E0(0, "x", MultiByteStr);
              }
              else
              {
                v4 = v26;
              }
            }
            v7 = v25 + 1;
            v25 = v7;
            v6 = *(_DWORD **)a1;
          }
          while ( v7 < *(_DWORD *)(*(_DWORD *)a1 + 4) );
        }
        sub_10235BA0(v4, sub_10257A60);
        for ( i = 0; i < v4[1]; ++i )
        {
          v16 = _strdup(**(const char ***)(*v4 + 4 * i));
          sub_102353C0(*a2, (int)v16);
          if ( **(_DWORD **)(*v4 + 4 * i) != 0 )
          {
            free(**(void ***)(*v4 + 4 * i));
            **(_DWORD **)(*v4 + 4 * i) = 0;
          }
        }
        sub_10235710((int)v4, 1);
        free(v4);
      }
    }
  }
}
