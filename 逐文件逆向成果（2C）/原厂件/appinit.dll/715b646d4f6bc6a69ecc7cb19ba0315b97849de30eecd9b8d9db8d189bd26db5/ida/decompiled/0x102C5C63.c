int __usercall __crt_mbstring::__c32rtomb_utf8@<eax>(
        _Mbstatet *a1@<esi>,
        __crt_mbstring *this,
        unsigned int a3,
        __crt_mbstring *a4)
{
  unsigned int v5; // ecx
  char v6; // bl
  int v7; // esi
  int i; // edi
  char v9; // al
  int v10; // [esp-Ch] [ebp-Ch]

  if ( this == nullptr )
    goto LABEL_2;
  v5 = a3;
  if ( a3 == 0 )
  {
    *(_BYTE *)this = 0;
LABEL_2:
    *(_DWORD *)a4 = 0;
    *((_DWORD *)a4 + 1) = 0;
    return 1;
  }
  if ( (a3 & 0xFFFFFF80) == 0 )
  {
    *(_BYTE *)this = a3;
    return 1;
  }
  if ( (a3 & 0xFFFFF800) == 0 )
  {
    v6 = -64;
    v7 = 1;
    goto LABEL_18;
  }
  if ( (a3 & 0xFFFF0000) != 0 )
  {
    if ( (a3 & 0xFFE00000) == 0 && a3 <= 0x10FFFF )
    {
      v10 = 3;
      v6 = -16;
      goto LABEL_17;
    }
    return __crt_mbstring::return_illegal_sequence(a4, a1);
  }
  if ( a3 >= 0xD800 && a3 <= 0xDFFF )
    return __crt_mbstring::return_illegal_sequence(a4, a1);
  v10 = 2;
  v6 = -32;
LABEL_17:
  v7 = v10;
LABEL_18:
  for ( i = v7; i != 0; --i )
  {
    v9 = v5;
    v5 >>= 6;
    *((_BYTE *)this + i) = v9 & 0x3F | 0x80;
  }
  *(_BYTE *)this = v6 | v5;
  *(_DWORD *)a4 = 0;
  *((_DWORD *)a4 + 1) = 0;
  return v7 + 1;
}
