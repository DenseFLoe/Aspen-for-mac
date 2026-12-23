void __fastcall std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getvals<wchar_t>(
        _Cvtvec *this,
        __int64 a2,
        const std::_Locinfo *a3)
{
  wchar_t *v5; // rax
  wchar_t *v6; // rbx
  const wchar_t *v7; // rbp
  unsigned __int64 v8; // rdi
  void *v9; // rbx
  wchar_t *v10; // rax
  wchar_t *v11; // rbx
  const wchar_t *v12; // rbp
  unsigned __int64 v13; // rdi
  void *v14; // rbx
  unsigned __int64 v15; // rdi
  void *v16; // rbx
  _Cvtvec v17; // [rsp+20h] [rbp-48h] BYREF

  *(this + 1) = *Getcvt(&v17);
  v5 = W_Getdays();
  v6 = v5;
  if ( v5 != nullptr )
  {
    std::_Yarn<wchar_t>::operator=((const std::_Locinfo *)((char *)a3 + 40), v5);
    free(v6);
  }
  if ( *((_QWORD *)a3 + 5) != 0 )
  {
    v7 = *((const wchar_t **)a3 + 5);
    if ( v7 == nullptr )
      v7 = (const wchar_t *)((char *)a3 + 48);
  }
  else
  {
    v7 = L":Sun:Sunday:Mon:Monday:Tue:Tuesday:Wed:Wednesday:Thu:Thursday:Fri:Friday:Sat:Saturday";
  }
  v8 = wcslen(v7) + 1;
  v9 = operator new(saturated_mul(v8, 2u));
  memmove(v9, v7, 2 * v8);
  *(_QWORD *)&this->_Isleadbyte[4] = v9;
  v10 = W_Getmonths();
  v11 = v10;
  if ( v10 != nullptr )
  {
    std::_Yarn<wchar_t>::operator=((const std::_Locinfo *)((char *)a3 + 56), v10);
    free(v11);
  }
  if ( *((_QWORD *)a3 + 7) != 0 )
  {
    v12 = *((const wchar_t **)a3 + 7);
    if ( v12 == nullptr )
      v12 = (const wchar_t *)((char *)a3 + 64);
  }
  else
  {
    v12 = L":Jan:January:Feb:February:Mar:March:Apr:April:May:May:Jun:June:Jul:July:Aug:August:Sep:September:Oct:October:N"
           "ov:November:Dec:December";
  }
  v13 = wcslen(v12) + 1;
  v14 = operator new(saturated_mul(v13, 2u));
  memmove(v14, v12, 2 * v13);
  *(_QWORD *)&this->_Isleadbyte[12] = v14;
  v15 = wcslen(L":AM:am:PM:pm") + 1;
  v16 = operator new(saturated_mul(v15, 2u));
  memmove(v16, L":AM:am:PM:pm", 2 * v15);
  *(_QWORD *)&this->_Isleadbyte[20] = v16;
}
