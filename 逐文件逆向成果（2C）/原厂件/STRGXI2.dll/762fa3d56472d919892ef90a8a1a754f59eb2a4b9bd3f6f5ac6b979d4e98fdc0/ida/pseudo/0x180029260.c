__int64 __fastcall sub_180029260(LPSTR lpBuffer, DWORD a2)
{
  DWORD pcbBuffer; // [rsp+38h] [rbp+10h] BYREF

  pcbBuffer = a2;
  strncpy(lpBuffer, aNoname_0, (int)(a2 - 1));
  lpBuffer[pcbBuffer - 1] = 0;
  if ( GetUserNameA(lpBuffer, &pcbBuffer) )
    return 0;
  strcpy(lpBuffer, "NONAME");
  return 4294967294LL;
}
