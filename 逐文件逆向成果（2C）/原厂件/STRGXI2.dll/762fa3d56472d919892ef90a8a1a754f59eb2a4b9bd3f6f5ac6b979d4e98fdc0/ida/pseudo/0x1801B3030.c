__int64 __fastcall sub_1801B3030(__int64 a1, int *a2)
{
  __int64 result; // rax
  int v5; // esi
  int v6; // eax
  char v7; // [rsp+20h] [rbp-8h]
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF
  FILE *Stream; // [rsp+48h] [rbp+20h] BYREF

  result = sub_1801ED5F0(a1, &v8);
  if ( (_DWORD)result == 0 )
  {
    v5 = sub_1801EC620(v8);
    result = sub_1801ED590(a1, &Stream);
    if ( (_DWORD)result == 0 )
    {
      v6 = ftell(Stream);
      *a2 = v6;
      if ( v6 == -1 )
      {
        sub_1801EBB00(v5, (int)&off_1804DED60, 817, 2, v7);
        return 817;
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}
