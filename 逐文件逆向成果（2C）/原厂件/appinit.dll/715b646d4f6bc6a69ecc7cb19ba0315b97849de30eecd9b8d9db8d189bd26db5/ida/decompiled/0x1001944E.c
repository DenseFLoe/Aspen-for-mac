char *sub_1001944E()
{
  char *result; // eax
  char *v1; // esi

  result = sub_1000C803(3);
  v1 = result;
  if ( result != nullptr && *result != 0 )
  {
    result = (char *)sub_100143EA(result);
    if ( result == nullptr )
    {
      memset(byte_104F9DC8, 0, sizeof(byte_104F9DC8));
      return (char *)sub_10002A3F(byte_104F9DC8, v1, 1040);
    }
  }
  return result;
}
