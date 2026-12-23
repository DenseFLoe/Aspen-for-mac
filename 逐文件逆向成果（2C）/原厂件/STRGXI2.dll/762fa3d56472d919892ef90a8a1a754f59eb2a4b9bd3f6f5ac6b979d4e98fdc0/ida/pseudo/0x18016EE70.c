__int64 __fastcall sub_18016EE70(const CHAR *a1, __int64 a2)
{
  unsigned int v4; // esi
  HANDLE FileA; // rbx
  char *v6; // rax
  __int64 v7; // rdi
  char v8; // cl
  int v10; // [rsp+40h] [rbp-C0h] BYREF
  DWORD BytesReturned; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD InBuffer[6]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v13[128]; // [rsp+60h] [rbp-A0h] BYREF
  int OutBuffer[2500]; // [rsp+E0h] [rbp-20h] BYREF

  v4 = 1;
  BytesReturned = 0;
  memset(OutBuffer, 0, sizeof(OutBuffer));
  memset(v13, 0, sizeof(v13));
  v10 = 0;
  sub_18017A9A0(&v10);
  FileA = CreateFileA(a1, 0, 3u, nullptr, 3u, 0, nullptr);
  if ( FileA != (HANDLE)-1LL )
  {
    *(_QWORD *)&InBuffer[1] = 0;
    InBuffer[0] = 0;
    memset(OutBuffer, 0, sizeof(OutBuffer));
    if ( DeviceIoControl(FileA, 0x2D1400u, InBuffer, 0xCu, OutBuffer, 0x2710u, &BytesReturned, nullptr) )
    {
      sub_18016EC70((__int64)OutBuffer, OutBuffer[6], (v10 & 2) == 0, v13);
      sub_18014B330(v13);
      v6 = v13;
      v7 = a2 - (_QWORD)v13;
      do
      {
        v8 = *v6++;
        v6[v7 - 1] = v8;
      }
      while ( v8 != 0 );
      v4 = 0;
    }
    CloseHandle(FileA);
  }
  return v4;
}
