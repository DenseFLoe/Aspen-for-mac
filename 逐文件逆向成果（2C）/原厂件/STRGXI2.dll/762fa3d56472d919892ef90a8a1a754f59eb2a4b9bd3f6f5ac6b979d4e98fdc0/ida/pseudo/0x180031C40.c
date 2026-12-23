char *sub_180031C40()
{
  char *result; // rax
  char *v1; // rbx

  result = (char *)sub_18001B7E0(3);
  v1 = result;
  if ( result != nullptr && *result != 0 )
  {
    result = (char *)sub_1800252D0(result);
    if ( (_DWORD)result == 0 )
    {
      memset(byte_1804F6090, 0, sizeof(byte_1804F6090));
      return sub_18002F7A0(byte_1804F6090, v1, 1040);
    }
  }
  return result;
}
