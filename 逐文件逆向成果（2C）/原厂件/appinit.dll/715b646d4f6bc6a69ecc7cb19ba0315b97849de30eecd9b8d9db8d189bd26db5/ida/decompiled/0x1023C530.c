int sub_1023C530()
{
  struct _MEMORYSTATUSEX Buffer; // [esp+0h] [ebp-48h] BYREF
  ULONGLONG TotalMemoryInKilobytes; // [esp+40h] [ebp-8h] BYREF

  if ( GetPhysicallyInstalledSystemMemory(&TotalMemoryInKilobytes) )
    return sub_10252990(TotalMemoryInKilobytes, HIDWORD(TotalMemoryInKilobytes));
  Buffer.dwLength = 64;
  if ( GlobalMemoryStatusEx(&Buffer) )
    return sub_10252990(Buffer.ullTotalPhys >> 10, Buffer.ullTotalPhys >> 10 >> 32);
  else
    return 0;
}
