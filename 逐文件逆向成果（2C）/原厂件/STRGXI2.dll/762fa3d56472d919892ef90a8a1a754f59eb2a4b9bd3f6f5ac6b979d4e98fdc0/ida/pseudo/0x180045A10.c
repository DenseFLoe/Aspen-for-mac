BOOL sub_180045A10()
{
  BOOL result; // eax

  if ( uIDEvent != 0 )
    result = KillTimer(nullptr, uIDEvent);
  dword_1804FA598 = 1;
  return result;
}
