__int16 *sub_1026DE30()
{
  __int16 *result; // eax
  int v1; // esi
  unsigned int v2; // eax
  void *v3; // edi
  void *v4; // eax
  int v5; // [esp+4h] [ebp-2010h] BYREF
  rsize_t v6; // [esp+8h] [ebp-200Ch] BYREF
  __int16 *Block; // [esp+Ch] [ebp-2008h] BYREF
  wchar_t v8[4096]; // [esp+10h] [ebp-2004h] BYREF

  v6 = 4096;
  result = sub_1025FC90();
  v1 = (int)result;
  v5 = 0;
  Block = nullptr;
  if ( result != nullptr )
  {
    memset(v8, 0, sizeof(v8));
    v2 = sub_1027BCC0();
    if ( sub_10262320(v2, v8, &v6) == 0 || (result = nullptr, v8[0] != 0) )
    {
      v3 = (void *)sub_1028DC50(v8, &v5, &Block, 0);
      if ( v3 != nullptr )
      {
        sub_102614D0();
        v4 = sub_1025FC70();
        sub_1028D430(v1, (int)v8, v3, (int)v4);
      }
      else
      {
        sub_102614E0();
      }
      result = Block;
      if ( Block != nullptr )
        return (__int16 *)sub_1027BC80(Block);
    }
  }
  return result;
}
