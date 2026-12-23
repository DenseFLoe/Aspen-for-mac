signed __int32 __thiscall sub_101F4E20(volatile signed __int32 *this)
{
  volatile signed __int32 *v2; // edi
  signed __int32 v3; // edx
  signed __int32 v4; // esi
  int v5; // eax
  volatile signed __int32 *v6; // edx
  signed __int32 v7; // ecx

  v2 = this + 1;
  v3 = *((_DWORD *)this + 1);
  if ( v3 < 0 )
  {
LABEL_4:
    v6 = (volatile signed __int32 *)(2 * v3);
    v7 = _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF);
    v4 = v7 - 1;
    if ( v7 != 1 )
      return v4;
    sub_101F4F60((void *)v6);
  }
  else
  {
    while ( 1 )
    {
      v4 = v3 - 1;
      v5 = _InterlockedCompareExchange(v2, v3 - 1, v3);
      if ( v5 == v3 )
        break;
      v3 = v5;
      if ( v5 < 0 )
        goto LABEL_4;
    }
  }
  if ( v4 == 0 )
  {
    *v2 = 1;
    if ( this != nullptr )
      (*(void (__thiscall **)(volatile signed __int32 *, int))(*this + 4))(this, 1);
  }
  return v4;
}
