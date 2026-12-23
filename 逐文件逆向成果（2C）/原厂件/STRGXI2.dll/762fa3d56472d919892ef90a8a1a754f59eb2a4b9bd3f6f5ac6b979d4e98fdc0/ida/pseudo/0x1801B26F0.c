__int64 __fastcall sub_1801B26F0(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  int v7; // edi
  FILE *Stream; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+20h] BYREF

  result = sub_1801ED590(a1, &Stream);
  if ( (_DWORD)result == 0 )
  {
    result = sub_1801ED5F0(a1, &v9);
    if ( (_DWORD)result == 0 )
    {
      v7 = sub_1801EC620(v9);
      if ( fseek(Stream, a2, a3) == -1 )
      {
        sub_1801EBB00(v7, (int)&off_1804DED60, 817, 2, (char)Stream);
        return 817;
      }
      else
      {
        return sub_1801ED710(a1, Stream);
      }
    }
  }
  return result;
}
