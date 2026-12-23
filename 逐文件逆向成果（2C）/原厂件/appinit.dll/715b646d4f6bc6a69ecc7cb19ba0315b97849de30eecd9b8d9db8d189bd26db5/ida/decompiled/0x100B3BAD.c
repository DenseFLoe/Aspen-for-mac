int __cdecl sub_100B3BAD(void *a1, LPCCH lpMultiByteStr, LPCCH a3, void *Buf2)
{
  int result; // eax
  _BYTE Buf1[128]; // [esp+8h] [ebp-100h] BYREF
  _BYTE v6[128]; // [esp+88h] [ebp-80h] BYREF

  sub_100B3AE3(a1, (int)lpMultiByteStr, (int)a3, Buf1);
  if ( memcmp(Buf1, Buf2, 0x40u) == 0 || memcmp(v6, Buf2, 0x40u) == 0 )
  {
    result = sub_100B40A0((int)a1, 0, a3, Buf2);
    if ( result == 0 )
      return sub_100B40A0((int)a1, 1, lpMultiByteStr, Buf2);
  }
  else
  {
    result = sub_100B40A0((int)a1, 1, lpMultiByteStr, Buf2);
    if ( result == 0 )
      return sub_100B40A0((int)a1, 0, a3, Buf2);
  }
  return result;
}
