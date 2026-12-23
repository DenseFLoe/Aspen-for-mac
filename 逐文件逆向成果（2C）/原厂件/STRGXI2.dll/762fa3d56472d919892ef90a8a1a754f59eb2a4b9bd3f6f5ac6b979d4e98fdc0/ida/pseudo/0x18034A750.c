__int64 __fastcall std::numpunct<unsigned short>::_Getvals<unsigned short>(
        __int64 a1,
        __int64 a2,
        char **a3,
        const _Cvtvec *a4)
{
  char v7; // cl
  __int64 result; // rax
  char v9[8]; // [rsp+30h] [rbp-10h] BYREF
  wchar_t v10[2]; // [rsp+38h] [rbp-8h] BYREF
  mbstate_t var4; // [rsp+3Ch] [rbp-4h] BYREF

  v9[0] = **a3;
  v10[0] = 0;
  var4._Wchar = 0;
  Mbrtowc(v10, v9, 1u, &var4, a4);
  *(_WORD *)(a1 + 24) = v10[0];
  v7 = *a3[1];
  v10[0] = 0;
  var4._Wchar = 0;
  v9[0] = v7;
  Mbrtowc(v10, v9, 1u, &var4, a4);
  result = v10[0];
  *(_WORD *)(a1 + 26) = v10[0];
  return result;
}
