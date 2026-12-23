__int64 __fastcall sub_180026480(unsigned int a1, int a2)
{
  char *v4; // rax
  char *v5; // rdi
  size_t Size; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)sub_180008D00() == 1038 )
    sub_180025630(2u, off_180478FB0[0], 178, "Entered , Error Type: %ld", a1);
  if ( a1 == 130
    || a1 == 72
    || a1 - 9 <= 1
    || a1 == 139
    || (unsigned int)sub_18005ABA0(a1, a2, 0, (unsigned int)&Size, 0) != 0 )
  {
    return a1;
  }
  v4 = (char *)sub_180025470((unsigned int)Size);
  v5 = v4;
  if ( v4 != nullptr )
  {
    if ( (unsigned int)sub_18005ABA0(a1, a2, (_DWORD)v4, (unsigned int)&Size, 0) == 0 )
      sub_18001D3F0(nullptr, "\n%s: %s", aSentinelRmsDev_0, v5);
    free(v5);
  }
  return a1;
}
