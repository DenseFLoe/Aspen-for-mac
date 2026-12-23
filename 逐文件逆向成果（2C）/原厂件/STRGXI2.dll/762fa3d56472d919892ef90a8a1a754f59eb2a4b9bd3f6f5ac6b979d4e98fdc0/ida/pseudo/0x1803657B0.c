void __fastcall std::_Mpunct<char>::_Getvals<char>(std::_Mpunct<char> *this, __int64 a2, const lconv *a3)
{
  char *int_curr_symbol; // rdi
  size_t v6; // rbp
  _BYTE *v7; // rax
  signed __int64 v8; // rdx
  char *positive_sign; // rdi
  size_t v10; // rbp
  _BYTE *v11; // rax
  signed __int64 v12; // rdx
  char *negative_sign; // rdi
  size_t v14; // rbp
  _BYTE *v15; // rax
  signed __int64 v16; // rdx

  if ( *((_BYTE *)this + 68) != 0 )
    int_curr_symbol = a3->int_curr_symbol;
  else
    int_curr_symbol = a3->currency_symbol;
  v6 = strlen(int_curr_symbol) + 1;
  v7 = operator new(v6);
  if ( v6 != 0 )
  {
    v8 = v7 - int_curr_symbol;
    do
    {
      int_curr_symbol[v8] = *int_curr_symbol;
      ++int_curr_symbol;
      --v6;
    }
    while ( v6 != 0 );
  }
  *((_QWORD *)this + 4) = v7;
  positive_sign = (char *)&Default;
  if ( a3->p_sign_posn <= 4u )
    positive_sign = a3->positive_sign;
  v10 = strlen(positive_sign) + 1;
  v11 = operator new(v10);
  if ( v10 != 0 )
  {
    v12 = v11 - positive_sign;
    do
    {
      positive_sign[v12] = *positive_sign;
      ++positive_sign;
      --v10;
    }
    while ( v10 != 0 );
  }
  *((_QWORD *)this + 5) = v11;
  negative_sign = "-";
  if ( a3->n_sign_posn <= 4u )
    negative_sign = a3->negative_sign;
  v14 = strlen(negative_sign) + 1;
  v15 = operator new(v14);
  if ( v14 != 0 )
  {
    v16 = v15 - negative_sign;
    do
    {
      negative_sign[v16] = *negative_sign;
      ++negative_sign;
      --v14;
    }
    while ( v14 != 0 );
  }
  *((_QWORD *)this + 6) = v15;
  *((_BYTE *)this + 24) = *a3->mon_decimal_point;
  *((_BYTE *)this + 25) = *a3->mon_thousands_sep;
}
