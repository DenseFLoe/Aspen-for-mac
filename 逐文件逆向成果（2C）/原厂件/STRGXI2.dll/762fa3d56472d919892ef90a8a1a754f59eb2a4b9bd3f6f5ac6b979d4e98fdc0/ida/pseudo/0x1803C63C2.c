__int64 _FrameUnwindToState$fin$1()
{
  __int64 result; // rax

  result = getptd();
  if ( *(int *)(result + 256) > 0 )
  {
    result = getptd();
    --*(_DWORD *)(result + 256);
  }
  return result;
}
