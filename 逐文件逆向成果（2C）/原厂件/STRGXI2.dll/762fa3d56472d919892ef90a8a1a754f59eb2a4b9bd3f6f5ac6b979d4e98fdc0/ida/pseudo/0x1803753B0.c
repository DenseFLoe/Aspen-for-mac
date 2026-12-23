int __cdecl resetstkoflw()
{
  char *AllocationBase; // r15
  __int64 dwPageSize; // rdi
  int v2; // ebx
  unsigned int v3; // ecx
  unsigned int v4; // esi
  char *v5; // rbx
  _BYTE Address[16]; // [rsp+10h] [rbp-10h] BYREF
  int v8; // [rsp+20h] [rbp+0h] BYREF
  DWORD flOldProtect; // [rsp+24h] [rbp+4h] BYREF
  struct _MEMORY_BASIC_INFORMATION Buffer; // [rsp+28h] [rbp+8h] BYREF
  struct _SYSTEM_INFO SystemInfo; // [rsp+58h] [rbp+38h] BYREF

  if ( VirtualQuery(Address, &Buffer, 0x30u) == 0 )
    return 0;
  AllocationBase = (char *)Buffer.AllocationBase;
  GetSystemInfo(&SystemInfo);
  dwPageSize = SystemInfo.dwPageSize;
  v2 = 0;
  v8 = 0;
  if ( (unsigned int)unknown_libname_1158(&v8) != 0 && v8 != 0 )
    v2 = v8;
  v3 = ~(dwPageSize - 1) & (v2 + dwPageSize - 1);
  if ( v3 != 0 )
    v3 += dwPageSize;
  if ( v3 < 2 * (int)dwPageSize )
    v3 = 2 * dwPageSize;
  v4 = v3;
  v5 = (char *)(((unsigned __int64)Address & ~(unsigned __int64)(unsigned int)(dwPageSize - 1)) - v3);
  return v5 >= &AllocationBase[dwPageSize]
      && VirtualAlloc(v5, v3, 0x1000u, 4u) != nullptr
      && VirtualProtect(v5, v4, 0x104u, &flOldProtect);
}
