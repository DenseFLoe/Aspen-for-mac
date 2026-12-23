void __fastcall std::_Mpunct<wchar_t>::_Getvals<wchar_t>(std::_Mpunct<wchar_t> *this, __int64 a2, const lconv *a3)
{
  wchar_t *W_int_curr_symbol; // r14
  unsigned __int64 v6; // rdi
  void *v7; // rbx
  wchar_t *W_positive_sign; // r14
  unsigned __int64 v9; // rdi
  void *v10; // rbx
  wchar_t *W_negative_sign; // r14
  unsigned __int64 v12; // rdi
  void *v13; // rbx

  if ( *((_BYTE *)this + 68) != 0 )
    W_int_curr_symbol = a3->_W_int_curr_symbol;
  else
    W_int_curr_symbol = a3->_W_currency_symbol;
  v6 = wcslen(W_int_curr_symbol) + 1;
  v7 = operator new(saturated_mul(v6, 2u));
  memmove(v7, W_int_curr_symbol, 2 * v6);
  *((_QWORD *)this + 4) = v7;
  W_positive_sign = (wchar_t *)&word_1803DDC04;
  if ( a3->p_sign_posn <= 4u )
    W_positive_sign = a3->_W_positive_sign;
  v9 = wcslen(W_positive_sign) + 1;
  v10 = operator new(saturated_mul(v9, 2u));
  memmove(v10, W_positive_sign, 2 * v9);
  *((_QWORD *)this + 5) = v10;
  W_negative_sign = (wchar_t *)"-";
  if ( a3->n_sign_posn <= 4u )
    W_negative_sign = a3->_W_negative_sign;
  v12 = wcslen(W_negative_sign) + 1;
  v13 = operator new(saturated_mul(v12, 2u));
  memmove(v13, W_negative_sign, 2 * v12);
  *((_QWORD *)this + 6) = v13;
  *((_WORD *)this + 12) = *a3->_W_mon_decimal_point;
  *((_WORD *)this + 13) = *a3->_W_mon_thousands_sep;
}
