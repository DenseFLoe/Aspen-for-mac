struct _RTL_CRITICAL_SECTION *sub_101553A0()
{
  struct _RTL_CRITICAL_SECTION *result; // eax

  result = (struct _RTL_CRITICAL_SECTION *)sub_10153F40(0, 0, 0);
  if ( result != nullptr )
  {
    result = sub_10147FF0();
    dword_1053E148 = result;
    dword_1053E150 = result != nullptr;
  }
  else
  {
    dword_1053E150 = 0;
  }
  return result;
}
