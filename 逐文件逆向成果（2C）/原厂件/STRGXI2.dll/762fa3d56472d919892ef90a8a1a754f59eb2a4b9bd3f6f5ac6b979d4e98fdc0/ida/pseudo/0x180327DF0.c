__int64 __fastcall sub_180327DF0(char a1, char a2, void *a3)
{
  unsigned int v4; // [rsp+20h] [rbp-38h]
  _BYTE v5[12]; // [rsp+24h] [rbp-34h] BYREF

  qmemcpy(v5, unk_1803EC53C, 5);
  v5[2] = a1;
  v5[3] = a2;
  v4 = sub_180327A00(4u, v5, a2, byte_18054D440);
  if ( v4 == 0 && a3 != nullptr )
    memmove(a3, byte_18054D440, a2);
  return v4;
}
