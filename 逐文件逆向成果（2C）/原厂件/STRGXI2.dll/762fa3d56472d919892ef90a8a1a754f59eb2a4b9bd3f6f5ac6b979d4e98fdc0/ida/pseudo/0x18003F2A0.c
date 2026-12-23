int sub_18003F2A0(const char *a1, ...)
{
  __int64 (__fastcall **Value)(char *); // rax
  __int64 (__fastcall **v2)(char *); // rbx
  __int64 (__fastcall **v3)(char *); // rax
  DWORD v4; // ecx
  FILE *v5; // rax
  char Buffer[1024]; // [rsp+20h] [rbp-418h] BYREF
  va_list ArgList; // [rsp+448h] [rbp+10h] BYREF

  va_start(ArgList, a1);
  Value = (__int64 (__fastcall **)(char *))TlsGetValue(dwTlsIndex);
  v2 = Value;
  if ( Value == nullptr )
  {
    v3 = (__int64 (__fastcall **)(char *))calloc(1u, 0x348u);
    v4 = dwTlsIndex;
    v2 = v3;
    *((_DWORD *)v3 + 2) = 1;
    v3[2] = (__int64 (__fastcall *)(char *))sub_180089130;
    *((_DWORD *)v3 + 204) = 72;
    LODWORD(Value) = TlsSetValue(v4, v3);
  }
  if ( a1 != nullptr )
  {
    vsnprintf(Buffer, 0x400u, a1, ArgList);
    if ( *v2 != nullptr )
    {
      LODWORD(Value) = (*v2)(Buffer);
    }
    else
    {
      v5 = (FILE *)sub_180374DA8();
      LODWORD(Value) = fprintf(v5 + 2, "mxml: %s\n", Buffer);
    }
  }
  return (int)Value;
}
