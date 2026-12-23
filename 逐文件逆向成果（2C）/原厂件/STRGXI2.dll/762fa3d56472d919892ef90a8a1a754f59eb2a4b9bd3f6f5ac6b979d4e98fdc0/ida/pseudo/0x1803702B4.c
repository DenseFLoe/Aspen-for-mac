__int64 GetThrowImageBase()
{
  return *(_QWORD *)(getptd() + 304);
}
