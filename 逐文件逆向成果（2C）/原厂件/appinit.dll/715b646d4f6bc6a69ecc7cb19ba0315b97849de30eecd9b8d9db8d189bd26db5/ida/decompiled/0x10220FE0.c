char __cdecl sub_10220FE0(int a1, int a2, int a3, int a4, int a5, unsigned int a6, void **a7)
{
  _DWORD v8[9]; // [esp-18h] [ebp-90h] BYREF
  int v9; // [esp+Ch] [ebp-6Ch]
  DWORD BytesReturned[3]; // [esp+14h] [ebp-64h] BYREF
  const CHAR *v12; // [esp+20h] [ebp-58h]
  LPCSTR v13; // [esp+24h] [ebp-54h]
  BOOL v14; // [esp+28h] [ebp-50h]
  HANDLE hDevice; // [esp+2Ch] [ebp-4Ch]
  const CHAR **v16; // [esp+30h] [ebp-48h]
  char v17; // [esp+35h] [ebp-43h]
  bool v18; // [esp+36h] [ebp-42h]
  char v19; // [esp+37h] [ebp-41h]
  int v20[6]; // [esp+38h] [ebp-40h] BYREF
  _BYTE OutBuffer[24]; // [esp+50h] [ebp-28h] BYREF
  int v22; // [esp+74h] [ebp-4h]

  v8[8] = 0;
  v22 = 0;
  v19 = 0;
  v16 = (const CHAR **)&a1;
  v13 = (LPCSTR)&a1;
  v14 = a6 >= 0x10;
  v18 = a6 >= 0x10;
  if ( a6 >= 0x10 )
  {
    v12 = *v16;
    v13 = v12;
  }
  BytesReturned[2] = (DWORD)v13;
  BytesReturned[1] = (DWORD)v13;
  hDevice = CreateFileA(v13, 0, 1u, nullptr, 3u, 0, nullptr);
  if ( hDevice != (HANDLE)-1 )
  {
    memset(OutBuffer, 0, sizeof(OutBuffer));
    BytesReturned[0] = 0;
    if ( DeviceIoControl(hDevice, 0x70000u, nullptr, 0, OutBuffer, 0x18u, BytesReturned, nullptr) )
    {
      v9 = sub_10222D50(v20, OutBuffer, 24);
      sub_10204270((int)a7, v9);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v20);
      v8[7] = v8;
      sub_10203FF0((char *)v8, "SLMLog:GetDiskGeometryHash:", a7);
      sub_10217C80(v8[0], v8[1], v8[2], v8[3], v8[4]);
      v19 = 1;
    }
  }
  CloseHandle(hDevice);
  v17 = v19;
  v22 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(&a1);
  return v17;
}
