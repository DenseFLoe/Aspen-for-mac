CHAR *__fastcall sub_180027CF0(LPCSTR lpName)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  bool v4; // zf
  CHAR *result; // rax
  CHAR *v6; // rdi
  CHAR *v7; // rcx
  CHAR v8; // al
  CHAR Buffer[256]; // [rsp+20h] [rbp-118h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  GetEnvironmentVariableA(lpName, Buffer, 0x100u);
  if ( Buffer[0] == 0 )
    return nullptr;
  v2 = -1;
  v3 = -1;
  do
    v4 = Buffer[++v3] == 0;
  while ( !v4 );
  result = (CHAR *)sub_180025470((unsigned int)(v3 + 1));
  v6 = result;
  if ( result != nullptr )
  {
    if ( (unsigned int)sub_180081720() == 1 )
    {
      do
        v4 = Buffer[++v2] == 0;
      while ( !v4 );
      sub_180027BB0(Buffer, v6);
    }
    else
    {
      v7 = Buffer;
      do
      {
        v8 = *v7++;
        v7[v6 - Buffer - 1] = v8;
      }
      while ( v8 != 0 );
    }
    return v6;
  }
  return result;
}
