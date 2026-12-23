__int64 sub_180045DC0()
{
  __int64 result; // rax

  KillTimer(nullptr, uIDEvent);
  dword_1804FA598 = 1;
  result = sub_180009C40();
  if ( (_DWORD)result != -1 )
    return sub_180009CD0(0);
  return result;
}
