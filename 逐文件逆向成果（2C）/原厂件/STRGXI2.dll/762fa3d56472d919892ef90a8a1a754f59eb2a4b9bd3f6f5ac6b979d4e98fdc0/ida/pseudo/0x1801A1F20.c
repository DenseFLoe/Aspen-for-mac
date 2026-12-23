__int64 sub_1801A1F20()
{
  __int64 result; // rax
  UUID Uuid; // [rsp+20h] [rbp-28h] BYREF

  Uuid.Data1 = 0u;
  Uuid.Data2 = 0u;
  Uuid.Data3 = 0u;
  *(_QWORD *)Uuid.Data4 = 0;
  if ( UuidCreate(&Uuid) != 0 )
    return 0;
  result = *(unsigned int *)&Uuid.Data4[4];
  if ( *(_DWORD *)&Uuid.Data4[4] < 0x8000u )
    return 0;
  return result;
}
