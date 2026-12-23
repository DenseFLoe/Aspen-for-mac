signed __int32 __thiscall sub_101F4800(volatile signed __int32 *this)
{
  signed __int32 v1; // edx
  int v2; // eax
  volatile signed __int32 *v3; // edx
  signed __int32 v4; // edi
  signed __int32 result; // eax

  v1 = *((_DWORD *)this + 1);
  if ( v1 < 0 )
  {
LABEL_4:
    v3 = (volatile signed __int32 *)(2 * v1);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      sub_101F4F60((void *)v3);
  }
  else
  {
    while ( 1 )
    {
      v2 = _InterlockedCompareExchange(this + 1, v1 - 1, v1);
      if ( v2 == v1 )
        break;
      v1 = v2;
      if ( v2 < 0 )
        goto LABEL_4;
    }
  }
  v4 = _InterlockedExchangeAdd((volatile signed __int32 *)&unk_1053F370, 0xFFFFFFFF);
  result = v4 - 1;
  if ( v4 != 1 && v4 - 1 < 0 )
    abort();
  return result;
}
