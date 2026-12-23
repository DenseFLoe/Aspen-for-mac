struct _RTL_CRITICAL_SECTION *sub_1015C210()
{
  struct _RTL_CRITICAL_SECTION *result; // eax

  result = (struct _RTL_CRITICAL_SECTION *)sub_10153F40(0, 0, 0);
  if ( result != nullptr )
  {
    result = sub_10147FF0();
    dword_1054E134 = result;
    dword_1053E1AC = result != nullptr;
  }
  else
  {
    dword_1053E1AC = 0;
  }
  return result;
}
