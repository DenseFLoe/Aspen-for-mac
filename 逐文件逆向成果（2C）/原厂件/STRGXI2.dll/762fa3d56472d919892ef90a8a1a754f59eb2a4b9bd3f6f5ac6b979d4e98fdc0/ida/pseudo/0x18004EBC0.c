int __fastcall sub_18004EBC0(char *String2, _DWORD *a2)
{
  int result; // eax

  if ( qword_1804FA608 == nullptr || a2 == nullptr )
    return 901;
  if ( String2 == nullptr )
    return 923;
  if ( *(_QWORD *)qword_1804FA608 == 0 )
    return 923;
  result = stricmp(*(const char **)qword_1804FA608, String2);
  if ( result != 0 )
    return 923;
  *a2 = 0;
  return result;
}
