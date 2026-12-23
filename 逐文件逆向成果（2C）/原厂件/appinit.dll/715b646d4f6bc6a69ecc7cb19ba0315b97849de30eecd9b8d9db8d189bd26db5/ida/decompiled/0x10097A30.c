BOOL __stdcall sub_10097A30(_BYTE *a1)
{
  BOOL result; // eax

  result = (BOOL)a1;
  if ( *a1 == 0xA1 && a1[1] != 11 )
    return SetEvent(dword_1054E260);
  return result;
}
