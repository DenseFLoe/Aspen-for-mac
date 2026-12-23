int __cdecl Mbrtowc(wchar_t *a1, const char *a2, size_t a3, mbstate_t *a4, const _Cvtvec *a5)
{
  const _Cvtvec *v5; // rbx
  _Cvtvec *v11; // rax
  __int128 v12; // xmm1
  __int64 v13; // xmm0_8
  size_t Mbcurmax; // rcx
  _Cvtvec v15; // [rsp+30h] [rbp-98h] BYREF
  _OWORD v16[2]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v17; // [rsp+80h] [rbp-48h]
  int v18; // [rsp+88h] [rbp-40h]

  v5 = a5;
  if ( a2 == nullptr || a3 == 0 )
    return 0;
  if ( *a2 == 0 )
  {
    if ( a1 != nullptr )
      *a1 = 0;
    return 0;
  }
  if ( a5 == nullptr )
  {
    v11 = Getcvt(&v15);
    v5 = (const _Cvtvec *)v16;
    v12 = *(_OWORD *)&v11->_Isleadbyte[4];
    v16[0] = *(_OWORD *)&v11->_Page;
    v13 = *(_QWORD *)&v11->_Isleadbyte[20];
    v16[1] = v12;
    v18 = *(_DWORD *)&v11->_Isleadbyte[28];
    v17 = v13;
  }
  if ( v5->_Isclocale != 0 )
  {
    if ( a1 != nullptr )
      *a1 = *(unsigned __int8 *)a2;
    return 1;
  }
  if ( a4->_Wchar != 0 )
  {
    BYTE1(a4->_Wchar) = *a2;
    if ( v5->_Mbcurmax > 1 && MultiByteToWideChar(v5->_Page, 9u, (LPCCH)a4, 2, a1, a1 != nullptr) != 0 )
    {
      a4->_Wchar = 0;
      return v5->_Mbcurmax;
    }
    goto LABEL_18;
  }
  if ( ((unsigned __int8)(1 << (*a2 & 7)) & v5->_Isleadbyte[(unsigned __int64)*(unsigned __int8 *)a2 >> 3]) == 0 )
  {
    if ( MultiByteToWideChar(v5->_Page, 9u, a2, 1, a1, a1 != nullptr) != 0 )
      return 1;
    goto LABEL_19;
  }
  Mbcurmax = v5->_Mbcurmax;
  if ( a3 >= Mbcurmax )
  {
    if ( (unsigned int)Mbcurmax > 1 && MultiByteToWideChar(v5->_Page, 9u, a2, Mbcurmax, a1, a1 != nullptr) != 0
      || a2[1] != 0 )
    {
      return v5->_Mbcurmax;
    }
LABEL_18:
    a4->_Wchar = 0;
LABEL_19:
    *errno() = 42;
    return -1;
  }
  LOBYTE(a4->_Wchar) = *a2;
  return -2;
}
