__int64 __fastcall sub_1800F5D00(unsigned int *a1, unsigned int a2)
{
  unsigned __int64 v4; // rcx
  int v6; // r8d
  unsigned int v7; // edx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0;
  if ( a1 == nullptr || a2 - 1 > 0xFFFE )
    return 805;
  if ( a2 <= 0x3F && (v4 = 0x800000008000808AuLL, _bittest64((const __int64 *)&v4, (unsigned __int8)a2))
    || a2 == 127
    || a2 == 255 )
  {
    v6 = dword_1804A82B8;
    if ( dword_1804A82B8 >= 1024 )
    {
      if ( (unsigned int)sub_1800F5A40((__int64)byte_180533170, 1024) != 0 )
        sub_1800F5810((__int64)byte_180533170, 1024);
      v6 = 0;
    }
    v7 = a2 & byte_180533170[v6];
    dword_1804A82B8 = v6 + 1;
    *a1 = v7;
    return 0;
  }
  else
  {
    sub_1800F5C70(&v8);
    *a1 = (v8 & 0x7FFFFFFFu) % (__int64)(int)(a2 + 1);
    return 0;
  }
}
