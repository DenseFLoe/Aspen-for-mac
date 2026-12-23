__int64 __fastcall sub_18020B300(char *a1, unsigned int a2, void *a3, unsigned int a4)
{
  unsigned int v4; // ebx
  _DWORD v9[76]; // [rsp+20h] [rbp-178h] BYREF
  _QWORD Src[4]; // [rsp+150h] [rbp-48h] BYREF

  v4 = a4;
  if ( a1 == nullptr || a2 == 0 || a3 == nullptr || a4 == 0 )
    return 4294967294LL;
  sub_1801EFB60((__int64)v9);
  sub_1801EFBB0(v9, a1, a2);
  sub_1801EFCD0((__int64)v9, Src);
  if ( v4 > 0x20 )
    v4 = 32;
  memmove(a3, Src, v4);
  return 0;
}
