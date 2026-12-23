__int64 __fastcall sub_1801B30D0(__int64 a1, _off_t *a2)
{
  __int64 result; // rax
  int v5; // esi
  unsigned int v6; // [rsp+20h] [rbp-468h] BYREF
  struct _stat64i32 Stat; // [rsp+28h] [rbp-460h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+60h] [rbp-428h] BYREF

  result = sub_1801ED5F0(a1, &v6);
  if ( (_DWORD)result == 0 )
  {
    v5 = sub_1801EC620(v6);
    if ( (unsigned int)sub_1801ED560(a1, MultiByteStr) != 0 || (unsigned int)sub_1801496A0(MultiByteStr, &Stat) == -1 )
    {
      sub_1801EBB00(v5, (int)&off_1804DED60, 817, 2, v6);
      *a2 = -1;
      return 817;
    }
    else
    {
      *a2 = Stat.st_size;
      return 0;
    }
  }
  return result;
}
