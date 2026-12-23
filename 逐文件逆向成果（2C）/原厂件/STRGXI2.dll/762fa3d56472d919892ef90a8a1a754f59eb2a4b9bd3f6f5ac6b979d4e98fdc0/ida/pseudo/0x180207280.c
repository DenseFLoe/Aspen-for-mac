__int64 __fastcall sub_180207280(__int64 a1, __int64 a2, __int64 a3, const void *a4)
{
  __int64 result; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  _BYTE Buf1[256]; // [rsp+20h] [rbp-128h] BYREF

  if ( a1 != 0 )
  {
    memset(Buf1, 0, sizeof(Buf1));
    if ( (unsigned int)sub_180207C30(a1, 1, a2, Buf1) != 3507 )
      sub_180207C30(a1, 0, a3, Buf1);
  }
  if ( memcmp(Buf1, a4, 0x40u) == 0 || memcmp(&Buf1[128], a4, 0x40u) == 0 )
  {
    result = sub_180207E80(a1, 0, a3);
    if ( (_DWORD)result != 0 )
      return result;
    v9 = a2;
    v10 = 1;
  }
  else
  {
    result = sub_180207E80(a1, 1, a2);
    if ( (_DWORD)result != 0 )
      return result;
    v9 = a3;
    v10 = 0;
  }
  return sub_180207E80(a1, v10, v9);
}
