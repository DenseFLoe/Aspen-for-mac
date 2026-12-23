__int64 sub_1802F95F0()
{
  unsigned __int8 v1; // [rsp+20h] [rbp-18h]
  const char *String1; // [rsp+28h] [rbp-10h]

  v1 = 0;
  String1 = getenv("AEATOKENMODE");
  if ( String1 != nullptr && (stricmp(String1, "TRUE") == 0 || stricmp(String1, "1") == 0) )
    return 1;
  return v1;
}
