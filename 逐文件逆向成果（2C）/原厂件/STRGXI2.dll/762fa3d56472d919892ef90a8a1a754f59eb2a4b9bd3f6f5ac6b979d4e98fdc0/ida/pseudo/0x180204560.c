__int64 __fastcall sub_180204560(
        _BYTE *a1,
        const void *a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 result; // rax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  FILE *v14; // rcx
  _QWORD DstBuf[3]; // [rsp+30h] [rbp-68h] BYREF
  int v16; // [rsp+48h] [rbp-50h]
  int v17; // [rsp+50h] [rbp-48h]
  int v18; // [rsp+54h] [rbp-44h]

  if ( a1 == nullptr || *a1 == 0 || a2 == nullptr || a7 == 0 )
    return 3501;
  if ( (int)sub_18020ADC0(a4) > a3 || (int)sub_18020ADC0(a4) > 16 )
    return 3508;
  *(_QWORD *)a7 = 0;
  *(_QWORD *)(a7 + 8) = 0;
  *(_QWORD *)(a7 + 16) = 0;
  *(_QWORD *)(a7 + 24) = 0;
  *(_QWORD *)(a7 + 32) = 0;
  *(_QWORD *)(a7 + 40) = 0;
  *(_QWORD *)(a7 + 48) = 0;
  *(_QWORD *)(a7 + 56) = 0;
  result = sub_180205C40(a1, a5, a7);
  if ( (_DWORD)result == 0 )
  {
    if ( a6 <= 1 && (_DWORD)(result = sub_180206730(*(FILE **)a7, 1, DstBuf)) != 0 && a6 == 0 || a6 == 2 )
      result = sub_180206730(*(FILE **)a7, 0, DstBuf);
    if ( (_DWORD)result == 0 )
    {
      v11 = v16;
      *(_DWORD *)(a7 + 48) = a4;
      *(_DWORD *)(a7 + 44) = v11;
      v12 = v17;
      *(_DWORD *)(a7 + 8) = a5;
      *(_DWORD *)(a7 + 52) = v12;
      *(_DWORD *)(a7 + 56) = v18;
      v13 = sub_18020ADC0(a4);
      memmove((void *)(a7 + 20), a2, v13);
      v14 = *(FILE **)a7;
      *(_QWORD *)(a7 + 36) = DstBuf[0];
      *(_DWORD *)(a7 + 16) = 40;
      *(_DWORD *)(a7 + 12) = ((unsigned int)sub_180205B50(v14) - 2 * *(_DWORD *)(a7 + 16))
                           / ((unsigned __int64)*(unsigned int *)(a7 + 56) + 40);
      return 0;
    }
  }
  return result;
}
