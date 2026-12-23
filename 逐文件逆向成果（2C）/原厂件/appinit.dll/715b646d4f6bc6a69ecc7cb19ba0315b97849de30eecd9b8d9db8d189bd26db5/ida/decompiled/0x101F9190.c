void *__thiscall sub_101F9190(_DWORD *this)
{
  void *result; // eax

  result = (void *)*(this + 1);
  if ( result != nullptr )
    return (void *)operator delete(result);
  return result;
}
