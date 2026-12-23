void *__stdcall MarkAllocaS(void *Ptr, unsigned int Marker)
{
  if ( Ptr != nullptr )
  {
    *(_DWORD *)Ptr = Marker;
    return (char *)Ptr + 16;
  }
  return Ptr;
}
