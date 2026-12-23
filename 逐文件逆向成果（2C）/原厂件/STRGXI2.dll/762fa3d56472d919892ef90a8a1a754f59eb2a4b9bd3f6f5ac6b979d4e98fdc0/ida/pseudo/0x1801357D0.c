__int64 __fastcall sub_1801357D0(FILE *Stream, int a2, __int64 a3, int a4, int a5, _QWORD *DstBuf)
{
  int v7; // esi
  int v10; // ecx
  int v11; // r8d
  int v12; // edx
  __int64 result; // rax
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF

  v7 = a3;
  if ( Stream == nullptr || a3 == 0 || DstBuf == nullptr )
    return 3501;
  memset(DstBuf, 0, 0x28u);
  v10 = fileno(Stream);
  if ( a5 == 1 )
  {
    v11 = 0;
    v12 = 0;
  }
  else
  {
    v12 = -40;
    v11 = 2;
  }
  if ( lseek(v10, v12, v11) < 0 )
    return 3503;
  v14 = fileno(Stream);
  if ( read(v14, DstBuf, 0x28u) != 40 )
    return 3503;
  result = sub_180134E30(a2, v7, a4, DstBuf);
  if ( (_DWORD)result == 0 )
  {
    v15 = DstBuf[1];
    DstBuf[1] = 0;
    if ( (unsigned int)sub_180139FB0(a2, (_DWORD)DstBuf, 40, (unsigned int)&v16, 8) != 0 || v15 != v16 )
    {
      return 3508;
    }
    else
    {
      DstBuf[1] = v15;
      return 0;
    }
  }
  return result;
}
