char *__cdecl sub_1003045C(char *Destination, int a2)
{
  DWORD LastError; // eax
  DWORD v3; // eax
  char *v4; // esi
  CHAR Buffer[4]; // [esp+8h] [ebp-4h] BYREF

  *(_DWORD *)Buffer = 0;
  LastError = GetLastError();
  v3 = FormatMessageA(0x3100u, nullptr, LastError, 0, Buffer, 0, nullptr);
  if ( v3 != 0 && a2 >= (int)(v3 + 1) )
  {
    v4 = Destination;
    *(_BYTE *)(strlen(*(const char **)Buffer) + *(_DWORD *)Buffer - 1) = 0;
    strcpy(Destination, *(const char **)Buffer);
  }
  else
  {
    v4 = Destination;
    *Destination = 0;
  }
  if ( *(_DWORD *)Buffer != 0 )
    LocalFree(*(HLOCAL *)Buffer);
  return v4;
}
