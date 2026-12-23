__int64 __fastcall sub_18004EE00(char *String2)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( String2 == nullptr )
    return 0;
  if ( qword_1804FA608 != nullptr && *(_QWORD *)qword_1804FA608 != 0 )
    return stricmp(*(const char **)qword_1804FA608, String2) == 0;
  return v1;
}
