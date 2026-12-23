int __cdecl sub_1001421D(void *a1, int Size)
{
  int result; // eax
  CHAR DeviceName[1040]; // [esp+0h] [ebp-418h] BYREF
  _BYTE Src[8]; // [esp+410h] [ebp-8h] BYREF

  dword_104F6D84 = 0;
  while ( 1 )
  {
    result = sub_10013DD9((LPBYTE)DeviceName);
    if ( result != 0 )
      break;
    if ( sub_10014346(DeviceName) == 0 )
    {
      if ( Size > 0 )
        memmove(a1, Src, Size);
      return 0;
    }
  }
  return result;
}
