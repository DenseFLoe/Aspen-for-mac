__int64 __fastcall sub_1801A20A0(void *a1, int a2, DWORD a3)
{
  size_t v4; // rdi
  __int64 result; // rax
  unsigned int v6; // ebx
  BYTE Data[1040]; // [rsp+20h] [rbp-438h] BYREF
  _BYTE Src[16]; // [rsp+430h] [rbp-28h] BYREF

  v4 = a2;
  result = sub_1801AA190(Data, a3);
  if ( (_DWORD)result == 0 )
  {
    v6 = sub_1801AA260(Data);
    if ( v6 == 0 && (int)v4 > 0 )
      memmove(a1, Src, v4);
    return v6;
  }
  return result;
}
