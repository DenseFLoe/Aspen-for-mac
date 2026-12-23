int __thiscall sub_101F55E0(signed __int32 *this)
{
  signed __int32 v2; // esi
  unsigned int v4; // edi
  int v5; // eax
  volatile signed __int32 *v6; // edx
  unsigned int v7; // eax
  __int32 v8; // eax
  int v9; // esi
  unsigned int v10; // [esp+10h] [ebp-1Ch] BYREF
  unsigned int i; // [esp+14h] [ebp-18h]
  _DWORD *v12; // [esp+18h] [ebp-14h]
  signed __int32 *v13; // [esp+1Ch] [ebp-10h]

  v13 = this;
  v2 = *(this + 1);
  if ( v2 >= 0 )
  {
    v4 = (unsigned int)operator new(0x14u, (const std::nothrow_t *)&unk_103BF188);
    v12 = (_DWORD *)v4;
    if ( v4 != 0 )
    {
      v5 = (*(int (__thiscall **)(signed __int32 *))(*this + 12))(this);
      _InterlockedExchangeAdd((volatile signed __int32 *)&unk_1053F370, 1u);
      *(_DWORD *)(v4 + 4) = &winrt::impl::weak_source<1,1>::`vftable';
      v6 = (volatile signed __int32 *)(v4 + 12);
      *(_DWORD *)(v4 + 8) = v5;
      *(_DWORD *)v4 = &winrt::impl::weak_ref<1,1>::`vftable';
      v7 = (v4 >> 1) | 0x80000000;
      *(_DWORD *)(v4 + 12) = v2;
      *(_DWORD *)(v4 + 16) = 1;
      v10 = v4;
      for ( i = v7; ; v7 = i )
      {
        v8 = _InterlockedCompareExchange(v13 + 1, v7, v2);
        if ( v8 == v2 )
          break;
        v2 = v8;
        if ( v8 < 0 )
        {
          _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v8 + 12), 1u);
          v9 = 2 * v8 + 4;
          sub_101F5730(&v10);
          return v9;
        }
        v6 = v12 + 3;
        _InterlockedExchange(v12 + 3, v8);
      }
      _InterlockedExchangeAdd(v6, 1u);
      return (int)(v12 + 1);
    }
    else
    {
      return 0;
    }
  }
  else
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v2 + 12), 1u);
    return 2 * v2 + 4;
  }
}
