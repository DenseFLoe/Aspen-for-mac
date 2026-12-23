_BYTE *__fastcall sub_1801F1050(_BYTE *a1, signed int a2)
{
  DWORD LastError; // eax
  DWORD v5; // eax
  __int64 v6; // rax
  void *v8; // r8
  char *v9; // rax
  _BYTE *v10; // rdx
  char v11; // cl
  _BYTE *Buffer; // [rsp+50h] [rbp+8h] BYREF

  Buffer = nullptr;
  LastError = GetLastError();
  v5 = FormatMessageA(0x3100u, nullptr, LastError, 0, (LPSTR)&Buffer, 0, nullptr);
  if ( v5 != 0 && a2 >= (int)(v5 + 1) )
  {
    v6 = -1;
    while ( Buffer[++v6] != 0 )
      ;
    Buffer[v6 - 1] = 0;
    v8 = Buffer;
    v9 = Buffer;
    v10 = (_BYTE *)(a1 - Buffer);
    do
    {
      v11 = *v9++;
      v9[(_QWORD)v10 - 1] = v11;
    }
    while ( v11 != 0 );
  }
  else
  {
    v8 = Buffer;
    *a1 = 0;
  }
  if ( v8 != nullptr )
    LocalFree(v8);
  return a1;
}
