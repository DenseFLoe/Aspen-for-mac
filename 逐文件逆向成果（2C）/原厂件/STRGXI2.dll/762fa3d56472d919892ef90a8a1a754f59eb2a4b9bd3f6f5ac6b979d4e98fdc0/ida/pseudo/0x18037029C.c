__int64 GetImageBase()
{
  return *(_QWORD *)(getptd() + 296);
}
