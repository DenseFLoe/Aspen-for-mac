__int64 __fastcall sub_180134410(FILE **a1, __int64 a2)
{
  __int64 i; // rbx
  FILE *v5; // rcx
  unsigned int v6; // edx
  _DWORD *v7; // rdi
  int v8; // eax
  int v9; // eax
  unsigned int v10; // ecx
  int v11; // eax
  int v12; // eax
  _QWORD DstBuf[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v15; // [rsp+40h] [rbp-48h]
  __int64 v16; // [rsp+48h] [rbp-40h]
  __int64 v17; // [rsp+50h] [rbp-38h]

  if ( a1 == nullptr || a2 == 0 )
    return 3501;
  for ( i = 0; i < 2; ++i )
  {
    v5 = *a1;
    DstBuf[0] = 0;
    DstBuf[1] = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    if ( (unsigned int)sub_1801357D0(v5, i == 0, DstBuf) != 0 )
    {
      *(_DWORD *)(28 * i + a2 + 8) = 0;
    }
    else
    {
      v6 = HIDWORD(v17);
      v7 = (_DWORD *)(a2 + 28 * i);
      v7[3] = HIDWORD(v15);
      v8 = v16;
      v7[2] = 1;
      v7[4] = v8;
      v9 = HIDWORD(v16);
      v7[7] = v6;
      v7[5] = v9;
      if ( *a1 != nullptr )
      {
        v11 = fileno(*a1);
        v12 = filelength(v11);
        v6 = HIDWORD(v17);
        v10 = 0;
        if ( v12 != -1 )
          v10 = v12;
      }
      else
      {
        v10 = 0;
      }
      v7[8] = ((unsigned __int64)v10 - 80) / ((unsigned __int64)v6 + 40);
    }
  }
  return 0;
}
