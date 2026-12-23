__int64 __fastcall sub_1800142B0(const CHAR *a1, char *a2, int a3)
{
  __int64 v3; // rbx
  __int64 v4; // rbp
  HANDLE FileA; // rsi
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rdi
  int v10; // eax
  DWORD v11; // [rsp+40h] [rbp-498h] BYREF
  DWORD BytesReturned; // [rsp+44h] [rbp-494h] BYREF
  _QWORD OutBuffer[2]; // [rsp+48h] [rbp-490h] BYREF
  __int64 v14; // [rsp+58h] [rbp-480h]
  _DWORD v15[256]; // [rsp+60h] [rbp-478h] BYREF
  char Source[8]; // [rsp+460h] [rbp-78h] BYREF
  __int64 v17; // [rsp+468h] [rbp-70h]
  __int64 v18; // [rsp+470h] [rbp-68h]
  __int64 v19; // [rsp+478h] [rbp-60h]
  __int64 v20; // [rsp+480h] [rbp-58h]
  __int64 v21; // [rsp+488h] [rbp-50h]
  __int64 v22; // [rsp+490h] [rbp-48h]
  __int64 v23; // [rsp+498h] [rbp-40h]

  v3 = 0;
  v4 = a3;
  *a2 = 0;
  v11 = 0;
  BytesReturned = 0;
  FileA = CreateFileA(a1, 0xC0000000, 7u, nullptr, 3u, 0, nullptr);
  if ( FileA != (HANDLE)-1LL )
  {
    OutBuffer[0] = 0;
    OutBuffer[1] = 0;
    v14 = 0;
    if ( DeviceIoControl(FileA, 0x74080u, nullptr, 0, OutBuffer, 0x18u, &BytesReturned, nullptr) )
    {
      v7 = (unsigned __int16 *)malloc(0x221u);
      v8 = v7;
      if ( v7 == nullptr )
      {
        CloseHandle(FileA);
        return 2;
      }
      *((_BYTE *)v7 + 10) = -20;
      v11 = 0;
      if ( DeviceIoControl(FileA, 0x7C088u, v7, 0x21u, v7, 0x221u, &v11, nullptr) )
      {
        do
        {
          v10 = v8[v3 + 8];
          v3 += 2;
          v15[v3 - 2] = v10;
          v15[v3 - 1] = v8[v3 + 7];
        }
        while ( v3 < 256 );
        *(_QWORD *)Source = 0;
        v17 = 0;
        v18 = 0;
        v19 = 0;
        v20 = 0;
        v21 = 0;
        v22 = 0;
        v23 = 0;
        sub_180013EF0(v15, (__int64)Source);
        sub_1800281C0(Source);
        strncpy(a2, Source, (int)v4 - 1);
        a2[v4 - 1] = 0;
      }
      free(v8);
    }
    CloseHandle(FileA);
  }
  return 0;
}
