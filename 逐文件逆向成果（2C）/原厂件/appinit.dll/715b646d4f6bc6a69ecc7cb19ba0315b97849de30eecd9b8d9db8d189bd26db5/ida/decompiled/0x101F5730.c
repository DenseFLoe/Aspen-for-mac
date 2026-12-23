int __thiscall sub_101F5730(volatile signed __int32 **this)
{
  volatile signed __int32 *v1; // edx
  signed __int32 v2; // ecx
  int result; // eax

  v1 = *this;
  *this = nullptr;
  v2 = _InterlockedExchangeAdd(v1 + 4, 0xFFFFFFFF);
  result = v2 - 1;
  if ( v2 == 1 && v1 != nullptr )
  {
    if ( _InterlockedDecrement((volatile signed __int32 *)&unk_1053F370) < 0 )
      abort();
    return operator delete((void *)v1);
  }
  return result;
}
