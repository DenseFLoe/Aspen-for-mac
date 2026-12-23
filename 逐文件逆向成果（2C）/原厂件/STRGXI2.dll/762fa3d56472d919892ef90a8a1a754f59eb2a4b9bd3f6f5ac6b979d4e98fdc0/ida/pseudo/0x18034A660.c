void __fastcall std::_Mpunct<unsigned short>::_Getvals<unsigned short>(
        std::_Mpunct<unsigned short> *this,
        __int64 a2,
        const lconv *a3)
{
  char *int_curr_symbol; // rcx
  __int64 v6; // rax
  CHAR *positive_sign; // rcx
  __int64 v8; // rax
  char *negative_sign; // rcx
  char v10; // cl
  char v11; // cl
  char v12; // [rsp+60h] [rbp+30h] BYREF
  wchar_t v13; // [rsp+70h] [rbp+40h] BYREF
  mbstate_t v14; // [rsp+78h] [rbp+48h] BYREF

  if ( *((_BYTE *)this + 68) != 0 )
    int_curr_symbol = a3->int_curr_symbol;
  else
    int_curr_symbol = a3->currency_symbol;
  v6 = unknown_libname_866(int_curr_symbol);
  positive_sign = (CHAR *)&Default;
  *((_QWORD *)this + 4) = v6;
  if ( a3->p_sign_posn <= 4u )
    positive_sign = a3->positive_sign;
  v8 = unknown_libname_866(positive_sign);
  negative_sign = "-";
  *((_QWORD *)this + 5) = v8;
  if ( a3->n_sign_posn <= 4u )
    negative_sign = a3->negative_sign;
  *((_QWORD *)this + 6) = unknown_libname_866(negative_sign);
  v10 = *a3->mon_decimal_point;
  v13 = 0;
  v14._Wchar = 0;
  v12 = v10;
  Mbrtowc(&v13, &v12, 1u, &v14, (const _Cvtvec *)((char *)this + 72));
  *((_WORD *)this + 12) = v13;
  v11 = *a3->mon_thousands_sep;
  v13 = 0;
  v12 = v11;
  v14._Wchar = 0;
  Mbrtowc(&v13, &v12, 1u, &v14, (const _Cvtvec *)((char *)this + 72));
  *((_WORD *)this + 13) = v13;
}
