int __fastcall sub_18010ED60(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rcx
  char *v7; // rax
  __int64 v8; // rax

  if ( a2 == 0 || a3 == nullptr )
  {
    LODWORD(v8) = 30;
    return v8;
  }
  if ( (unsigned int)sub_1800284E0(a3) != 0 )
  {
    v6 = sub_1800AA550(a1);
    v7 = aLicenseTypeInf;
  }
  else
  {
    LODWORD(v8) = atoi(a3);
    if ( (_DWORD)v8 == 0 )
    {
      *(_QWORD *)(a2 + 4708) = v8;
      *(_QWORD *)(a2 + 4840) = v8;
      return v8;
    }
    if ( (_DWORD)v8 == 1 )
    {
      *(_DWORD *)(a2 + 4708) = 1;
      *(_DWORD *)(a2 + 4712) = 30;
      *(_QWORD *)(a2 + 4840) = 0;
      LODWORD(v8) = 0;
      return v8;
    }
    v6 = sub_1800AA550(a1);
    v7 = aLicenseTypeInf_0;
  }
  sub_180081F10(v6, (__int64)&off_18049F1E0, 52, 2, v7, a3);
  LODWORD(v8) = 52;
  return v8;
}
