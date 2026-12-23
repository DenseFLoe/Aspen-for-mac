int __cdecl _resetstkoflw()
{
  void *v0; // esp
  DWORD dwPageSize; // ebx
  int v2; // esi
  SIZE_T v3; // esi
  char *v4; // edi
  _BYTE v6[16]; // [esp-4h] [ebp-64h] BYREF
  struct _SYSTEM_INFO SystemInfo; // [esp+Ch] [ebp-54h] BYREF
  struct _MEMORY_BASIC_INFORMATION Buffer; // [esp+30h] [ebp-30h] BYREF
  DWORD flOldProtect; // [esp+4Ch] [ebp-14h] BYREF
  char *AllocationBase; // [esp+50h] [ebp-10h]
  unsigned int v11; // [esp+54h] [ebp-Ch]
  int v12; // [esp+58h] [ebp-8h] BYREF

  v0 = alloca(4);
  v11 = (unsigned int)v6;
  if ( VirtualQuery(v6, &Buffer, 0x1Cu) == 0 )
    return 0;
  AllocationBase = (char *)Buffer.AllocationBase;
  GetSystemInfo(&SystemInfo);
  dwPageSize = SystemInfo.dwPageSize;
  v2 = 0;
  v12 = 0;
  if ( __acrt_SetThreadStackGuarantee(&v12) != 0 && v12 != 0 )
    v2 = v12;
  v3 = -dwPageSize & (dwPageSize + v2 - 1);
  if ( v3 != 0 )
    v3 += dwPageSize;
  if ( v3 < 2 * dwPageSize )
    v3 = 2 * dwPageSize;
  v4 = (char *)((v11 & -dwPageSize) - v3);
  return v4 >= &AllocationBase[dwPageSize]
      && VirtualAlloc((LPVOID)((v11 & -dwPageSize) - v3), v3, 0x1000u, 4u) != nullptr
      && VirtualProtect(v4, v3, 0x104u, &flOldProtect);
}
