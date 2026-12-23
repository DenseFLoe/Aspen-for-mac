void __fastcall std::time_get<char,std::istreambuf_iterator<char>>::_Getvals<char>(
        _Cvtvec *this,
        __int64 a2,
        void **a3)
{
  char *v5; // rax
  char *v6; // rbx
  const char *v7; // rbx
  size_t v8; // rsi
  _BYTE *v9; // rax
  signed __int64 v10; // rdx
  char *v11; // rax
  char *v12; // rbx
  const char *v13; // rbx
  size_t v14; // rdi
  _BYTE *v15; // rax
  signed __int64 v16; // rdx
  const char *v17; // rbx
  size_t v18; // rdi
  _BYTE *i; // rax
  _Cvtvec v20; // [rsp+20h] [rbp-38h] BYREF

  *(this + 1) = *Getcvt(&v20);
  v5 = Getdays();
  v6 = v5;
  if ( v5 != nullptr )
  {
    std::_Yarn<char>::operator=(a3 + 1, v5);
    free(v6);
  }
  if ( a3[1] != nullptr )
  {
    v7 = (const char *)a3[1];
    if ( v7 == nullptr )
      v7 = (const char *)(a3 + 2);
  }
  else
  {
    v7 = ":Sun:Sunday:Mon:Monday:Tue:Tuesday:Wed:Wednesday:Thu:Thursday:Fri:Friday:Sat:Saturday";
  }
  v8 = strlen(v7) + 1;
  v9 = operator new(v8);
  if ( v8 != 0 )
  {
    v10 = v9 - v7;
    do
    {
      v7[v10] = *v7;
      ++v7;
      --v8;
    }
    while ( v8 != 0 );
  }
  *(_QWORD *)&this->_Isleadbyte[4] = v9;
  v11 = Getmonths();
  v12 = v11;
  if ( v11 != nullptr )
  {
    std::_Yarn<char>::operator=(a3 + 3, v11);
    free(v12);
  }
  if ( a3[3] != nullptr )
  {
    v13 = (const char *)a3[3];
    if ( v13 == nullptr )
      v13 = (const char *)(a3 + 4);
  }
  else
  {
    v13 = ":Jan:January:Feb:February:Mar:March:Apr:April:May:May:Jun:June:Jul:July:Aug:August:Sep:September:Oct:October:N"
          "ov:November:Dec:December";
  }
  v14 = strlen(v13) + 1;
  v15 = operator new(v14);
  if ( v14 != 0 )
  {
    v16 = v15 - v13;
    do
    {
      v13[v16] = *v13;
      ++v13;
      --v14;
    }
    while ( v14 != 0 );
  }
  v17 = ":AM:am:PM:pm";
  *(_QWORD *)&this->_Isleadbyte[12] = v15;
  v18 = strlen(":AM:am:PM:pm") + 1;
  for ( i = operator new(v18); v18 != 0; --v18 )
  {
    v17[i - ":AM:am:PM:pm"] = *v17;
    ++v17;
  }
  *(_QWORD *)&this->_Isleadbyte[20] = i;
}
