_DWORD *__fastcall sub_10231140(_DWORD *a1)
{
  _DWORD *result; // eax
  _DWORD *v2; // [esp+8h] [ebp-40h]
  _DWORD *v3; // [esp+10h] [ebp-38h]
  _DWORD *v4; // [esp+18h] [ebp-30h]
  _DWORD **v5; // [esp+1Ch] [ebp-2Ch]
  void *v6[3]; // [esp+20h] [ebp-28h] BYREF
  unsigned int v7[2]; // [esp+2Ch] [ebp-1Ch] BYREF
  _DWORD *i; // [esp+34h] [ebp-14h]
  _DWORD **v9; // [esp+38h] [ebp-10h]
  int v10; // [esp+44h] [ebp-4h]

  v6[2] = a1;
  v7[1] = (unsigned int)a1;
  v9 = (_DWORD **)a1;
  v5 = (_DWORD **)(a1 + 1);
  v4 = a1 + 2;
  result = a1;
  if ( *a1 != 0 )
  {
    v3 = *v5;
    for ( i = *v9; i != v3; i += 7 )
    {
      v6[1] = i;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(i);
    }
    v2 = *v9;
    v7[0] = 28 * ((*v4 - (int)*v9) / 28);
    v6[0] = v2;
    v10 = 0;
    if ( v7[0] >= 0x1000 )
      std::_Adjust_manually_vector_aligned(v6, v7);
    operator delete(v6[0]);
    *v9 = nullptr;
    *v5 = nullptr;
    *v4 = 0;
    return v4;
  }
  return result;
}
