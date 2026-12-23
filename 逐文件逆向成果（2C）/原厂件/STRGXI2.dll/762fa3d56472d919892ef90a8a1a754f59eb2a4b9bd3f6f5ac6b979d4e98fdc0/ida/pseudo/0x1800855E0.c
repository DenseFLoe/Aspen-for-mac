__int16 __fastcall sub_1800855E0(__int64 a1, _QWORD *a2)
{
  __int64 i; // rbx
  _BYTE v5[176]; // [rsp+20h] [rbp-D8h] BYREF

  for ( i = sub_1800FED70(a1); dword_18051D088 == 0; dword_18051D088 = sub_1801006E0((unsigned int)dword_18051D08C) )
  {
    dword_18051D094 = sub_1801006E0(0);
    dword_18051D090 = sub_1801006E0((unsigned int)dword_18051D094);
    dword_18051D08C = sub_1801006E0((unsigned int)dword_18051D090);
  }
  sub_1800FFA20(v5, &dword_18051D088);
  *(_QWORD *)(i + 8) = *a2;
  *(_QWORD *)(i + 16) = a2[1];
  sub_1800FFE50(v5, i + 8);
  sub_1800FFA20(v5, i + 24);
  *(_BYTE *)i |= 4u;
  return 0;
}
