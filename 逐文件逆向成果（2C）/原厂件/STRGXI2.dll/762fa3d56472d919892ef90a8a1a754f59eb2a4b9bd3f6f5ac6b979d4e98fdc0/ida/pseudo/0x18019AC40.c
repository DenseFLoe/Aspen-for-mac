__int64 __fastcall sub_18019AC40(LPCSTR lpFileName, int a2)
{
  HANDLE v5; // rbx
  DWORD LastError; // edi
  int v7; // eax
  int v8; // [rsp+40h] [rbp-C0h] BYREF
  __time64_t Time; // [rsp+48h] [rbp-B8h] BYREF
  char v10[8]; // [rsp+50h] [rbp-B0h] BYREF
  char v11[8]; // [rsp+58h] [rbp-A8h] BYREF
  char v12; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+61h] [rbp-9Fh]
  __int64 v14; // [rsp+69h] [rbp-97h]
  __int64 v15; // [rsp+71h] [rbp-8Fh]
  __int64 v16; // [rsp+79h] [rbp-87h]
  __int64 v17; // [rsp+81h] [rbp-7Fh]
  __int64 v18; // [rsp+89h] [rbp-77h]
  __int64 v19; // [rsp+91h] [rbp-6Fh]
  int v20; // [rsp+99h] [rbp-67h]
  __int16 v21; // [rsp+9Dh] [rbp-63h]
  char v22; // [rsp+9Fh] [rbp-61h]
  char Buffer[512]; // [rsp+A0h] [rbp-60h] BYREF
  char v24[512]; // [rsp+2A0h] [rbp+1A0h] BYREF

  Buffer[0] = byte_180553AD6;
  memset(&Buffer[1], 0, 0x1F3u);
  v12 = byte_180553AD7;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v24[0] = byte_180553ADA;
  memset(&v24[1], 0, 0x1F3u);
  v8 = 500;
  strcpy(v10, ".dll");
  v10[5] = 0;
  strcpy(v11, ".tgz");
  v11[5] = 0;
  if ( (unsigned int)sub_180194FE0(v24, &v8, 1) != 0 )
    return 0x80000;
  if ( a2 == 1 )
    snprintf(Buffer, 0x1F3u, "%s%s%s", v24, lpFileName, v11);
  else
    snprintf(Buffer, 0x1F3u, "%s%s%s", v24, lpFileName, v10);
  v5 = sub_180149EC0(Buffer, 0xC0000000, 0, nullptr, 4u, 0x2000080u, nullptr);
  if ( v5 == (HANDLE)-1LL )
    return 1024;
  LastError = GetLastError();
  if ( LastError == 183 )
  {
    CloseHandle(v5);
    return 0x8000;
  }
  else
  {
    CloseHandle(v5);
    if ( a2 != 0 )
    {
      v7 = *(_DWORD *)&Data;
    }
    else
    {
      j__time64_1(&Time);
      v7 = sub_1801E9A50((unsigned int)Time);
      *(_DWORD *)&Data = v7;
    }
    snprintf(&v12, 0x3Fu, "%lu", v7);
    sub_18019AAC0(&v12, Buffer);
    SetFileAttributesA(lpFileName, 2u);
    return LastError;
  }
}
