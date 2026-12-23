int __cdecl sub_10022621(LPSTR lpBuffer, DWORD pcbBuffer)
{
  strncpy(lpBuffer, "NONAME", pcbBuffer - 1);
  lpBuffer[pcbBuffer - 1] = 0;
  if ( GetUserNameA(lpBuffer, &pcbBuffer) )
    return 0;
  strcpy(lpBuffer, "NONAME");
  return -2;
}
