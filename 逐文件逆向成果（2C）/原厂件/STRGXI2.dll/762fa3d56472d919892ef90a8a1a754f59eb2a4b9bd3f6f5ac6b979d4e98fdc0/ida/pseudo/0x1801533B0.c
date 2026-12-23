int __fastcall sub_1801533B0(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rcx
  char *v7; // rax
  __int64 v8; // rax

  if ( a2 == 0 || a3 == nullptr )
  {
    LODWORD(v8) = 30;
    return v8;
  }
  if ( (unsigned int)sub_18014B650(a3) != 0 )
  {
    v6 = sub_18013E400(a1);
    v7 = aLicenseTypeInf_1;
  }
  else
  {
    LODWORD(v8) = atoi(a3);
    if ( (_DWORD)v8 == 0 )
    {
      *(_QWORD *)(a2 + 4708) = v8;
      *(_QWORD *)(a2 + 4832) = v8;
      return v8;
    }
    if ( (_DWORD)v8 == 1 )
    {
      *(_DWORD *)(a2 + 4708) = 1;
      *(_DWORD *)(a2 + 4712) = 30;
      *(_QWORD *)(a2 + 4832) = 0;
      LODWORD(v8) = 0;
      return v8;
    }
    v6 = sub_18013E400(a1);
    v7 = aLicenseTypeInf_2;
  }
  sub_180145D00(v6, (__int64)&off_1804B3C20, 52, 2, v7, a3);
  LODWORD(v8) = 52;
  return v8;
}
