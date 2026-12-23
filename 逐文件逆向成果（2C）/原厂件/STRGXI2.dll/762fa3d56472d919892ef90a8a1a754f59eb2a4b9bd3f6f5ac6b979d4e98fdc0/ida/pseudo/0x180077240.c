__int64 __fastcall sub_180077240(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // edi
  void *Block; // [rsp+78h] [rbp+10h] BYREF

  result = sub_1800772D0(a1, &Block);
  if ( (_DWORD)result == 0 )
  {
    v2 = sub_18005D060(Block, 0, 0, 0, 0, -1, -1, 0, 0, 0, nullptr);
    free(Block);
    if ( v2 != 0 )
      return v2;
    else
      return 0;
  }
  return result;
}
