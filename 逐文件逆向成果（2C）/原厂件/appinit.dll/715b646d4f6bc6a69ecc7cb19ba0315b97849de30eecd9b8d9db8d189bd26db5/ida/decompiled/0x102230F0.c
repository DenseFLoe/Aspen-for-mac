_DWORD *__fastcall sub_102230F0(_DWORD *a1)
{
  _DWORD *result; // eax
  void *v2; // [esp+10h] [ebp-34h]
  _DWORD *v3; // [esp+1Ch] [ebp-28h]
  _DWORD *v4; // [esp+20h] [ebp-24h]
  void *Block[2]; // [esp+24h] [ebp-20h] BYREF
  unsigned int v6[2]; // [esp+2Ch] [ebp-18h] BYREF
  void **v7; // [esp+34h] [ebp-10h]
  int v8; // [esp+40h] [ebp-4h]

  Block[1] = a1;
  v6[1] = (unsigned int)a1;
  v7 = (void **)a1;
  v4 = a1 + 1;
  v3 = a1 + 2;
  result = a1;
  if ( *a1 != 0 )
  {
    v2 = *v7;
    v6[0] = 4 * ((*v3 - (int)*v7) >> 2);
    Block[0] = v2;
    v8 = 0;
    if ( v6[0] >= 0x1000 )
      std::_Adjust_manually_vector_aligned(Block, v6);
    operator delete(Block[0]);
    *v7 = nullptr;
    *v4 = 0;
    *v3 = 0;
    return v3;
  }
  return result;
}
