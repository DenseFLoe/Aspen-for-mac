const char **__fastcall sub_18004EE50(char *String2)
{
  const char **v3; // rbx

  if ( String2 == nullptr )
    return nullptr;
  v3 = (const char **)qword_1804FA608;
  if ( qword_1804FA608 == nullptr )
    return nullptr;
  while ( *v3 == nullptr || stricmp(*v3, String2) != 0 )
  {
    v3 = (const char **)v3[4];
    if ( v3 == nullptr )
      return nullptr;
  }
  return v3;
}
