__int64 __fastcall sub_180206AD0(__int64 a1, int a2)
{
  FILE *v4; // rcx
  __int64 result; // rax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // edi
  int v10; // eax
  int v11; // eax
  _BYTE DstBuf[40]; // [rsp+40h] [rbp-48h] BYREF

  if ( a1 == 0 )
    return 3501;
  v4 = *(FILE **)a1;
  if ( v4 == nullptr || a2 < 0 )
    return 3501;
  if ( a2 == 0 )
    return 0;
  v6 = fileno(v4);
  if ( lseek(v6, -40, 2) < 0 )
    return 3503;
  v7 = fileno(*(FILE **)a1);
  if ( read(v7, DstBuf, 0x28u) != 40 )
    return 3503;
  v8 = fileno(*(FILE **)a1);
  if ( lseek(v8, -40, 2) < 0 )
    return 3504;
  v9 = 0;
  if ( a2 <= 0 )
  {
LABEL_14:
    v10 = fileno(*(FILE **)a1);
    if ( write(v10, DstBuf, 0x28u) == 40 )
    {
      v11 = fileno(*(FILE **)a1);
      lseek(v11, 0, 1);
      *(_DWORD *)(a1 + 12) += a2;
      return 0;
    }
    else
    {
      return 3504;
    }
  }
  else
  {
    while ( 1 )
    {
      result = sub_180206380(
                 *(FILE **)a1,
                 (int)a1 + 20,
                 16,
                 (const void *)(a1 + 36),
                 8,
                 *(_DWORD *)(a1 + 48),
                 *(_DWORD *)(a1 + 56));
      if ( (_DWORD)result != 0 )
        break;
      if ( ++v9 >= a2 )
        goto LABEL_14;
    }
  }
  return result;
}
