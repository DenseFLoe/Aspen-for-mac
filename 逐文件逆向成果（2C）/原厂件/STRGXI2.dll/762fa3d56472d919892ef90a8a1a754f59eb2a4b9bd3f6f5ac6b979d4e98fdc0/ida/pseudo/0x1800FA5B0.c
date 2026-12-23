__int64 __fastcall sub_1800FA5B0(void *a1, int a2)
{
  unsigned __int64 v2; // rdi
  __int64 v4; // rax
  _QWORD *v5; // rdx
  _QWORD Src[5]; // [rsp+20h] [rbp-E8h] BYREF
  _QWORD v8[5]; // [rsp+48h] [rbp-C0h] BYREF
  char v9[112]; // [rsp+70h] [rbp-98h] BYREF

  v2 = a2;
  if ( a1 == nullptr || a2 < 10 )
    return 805;
  memset(a1, 0, a2);
  memset(Src, 0, sizeof(Src));
  memset(v8, 0, sizeof(v8));
  sub_1800EA3F0(v9, 100);
  sub_1800FA3B0((__int64)v9, (char *)Src, 40);
  sub_1800EA620(v9, 100);
  sub_1800FA3B0((__int64)v9, (char *)v8, 40);
  if ( v2 > 0x28 )
    LODWORD(v2) = 40;
  if ( (unsigned __int64)(int)v2 > 0x28 )
    LODWORD(v2) = 40;
  v4 = (int)v2;
  while ( 1 )
  {
    --v4;
    if ( *((_BYTE *)Src + v4) != 0 )
      break;
    if ( v4 <= 0 )
    {
      v5 = v8;
      goto LABEL_12;
    }
  }
  v5 = Src;
LABEL_12:
  memmove(a1, v5, (int)v2);
  return 0;
}
