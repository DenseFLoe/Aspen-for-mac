LSTATUS __cdecl sub_1001426F(void *a1, int Size, DWORD dwIndex)
{
  LSTATUS result; // eax
  int v4; // esi
  BYTE Data[1040]; // [esp+0h] [ebp-418h] BYREF
  _BYTE Src[8]; // [esp+410h] [ebp-8h] BYREF

  result = sub_10014134(Data, dwIndex);
  if ( result == 0 )
  {
    v4 = sub_10014346((LPCSTR)Data);
    if ( v4 == 0 && Size > 0 )
      memmove(a1, Src, Size);
    return v4;
  }
  return result;
}
