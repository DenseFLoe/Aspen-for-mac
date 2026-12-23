__int64 __fastcall sub_18016F280(const CHAR *a1, char a2, char *a3, int a4)
{
  __int64 v4; // rbx
  size_t v6; // r14
  HANDLE FileA; // rdi
  DWORD v9; // eax
  DWORD BytesReturned[4]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v12[256]; // [rsp+50h] [rbp-B0h] BYREF
  char Source; // [rsp+450h] [rbp+350h] BYREF
  __int64 v14; // [rsp+451h] [rbp+351h]
  __int64 v15; // [rsp+459h] [rbp+359h]
  __int64 v16; // [rsp+461h] [rbp+361h]
  __int64 v17; // [rsp+469h] [rbp+369h]
  __int64 v18; // [rsp+471h] [rbp+371h]
  __int64 v19; // [rsp+479h] [rbp+379h]
  __int64 v20; // [rsp+481h] [rbp+381h]
  int v21; // [rsp+489h] [rbp+389h]
  __int16 v22; // [rsp+48Dh] [rbp+38Dh]
  char v23; // [rsp+48Fh] [rbp+38Fh]
  _DWORD OutBuffer[140]; // [rsp+490h] [rbp+390h] BYREF

  v4 = 0;
  v6 = a4;
  Source = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  FileA = CreateFileA(a1, 0xC0000000, 3u, nullptr, 3u, 0, nullptr);
  if ( FileA != (HANDLE)-1LL )
  {
    memset(OutBuffer, 0, 0x22Du);
    OutBuffer[0] = 28;
    OutBuffer[3] = 10000;
    OutBuffer[6] = 529;
    OutBuffer[4] = 1770753;
    strncpy((char *)&OutBuffer[1], aScsidisk_0, 8u);
    BYTE2(OutBuffer[9]) = -20;
    LOBYTE(OutBuffer[10]) = a2;
    if ( DeviceIoControl(FileA, 0x4D008u, OutBuffer, 0x3Cu, OutBuffer, 0x22Du, BytesReturned, nullptr)
      && BYTE2(OutBuffer[24]) != 0 )
    {
      do
      {
        v9 = *((unsigned __int16 *)&OutBuffer[11] + v4);
        v4 += 2;
        BytesReturned[v4 + 2] = v9;
        BytesReturned[v4 + 3] = *((unsigned __int16 *)&OutBuffer[10] + v4 + 1);
      }
      while ( v4 < 256 );
      sub_18016F0C0(v12, (__int64)&Source);
      sub_18014B330(&Source);
      strncpy(a3, &Source, v6);
      a3[v6 - 1] = 0;
      LODWORD(v4) = 1;
    }
    CloseHandle(FileA);
  }
  return (unsigned int)v4;
}
