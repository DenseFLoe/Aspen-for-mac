void __fastcall std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getvals<unsigned short>(
        _Cvtvec *this,
        __int64 a2,
        void **a3)
{
  char *v5; // rax
  char *v6; // rdi
  char *v7; // rcx
  char *v8; // rax
  char *v9; // rdi
  char *v10; // rcx
  _Cvtvec v11; // [rsp+20h] [rbp-38h] BYREF

  *(this + 1) = *Getcvt(&v11);
  v5 = Getdays();
  v6 = v5;
  if ( v5 != nullptr )
  {
    std::_Yarn<char>::operator=(a3 + 1, v5);
    free(v6);
  }
  if ( a3[1] != nullptr )
  {
    v7 = (char *)a3[1];
    if ( v7 == nullptr )
      v7 = (char *)(a3 + 2);
  }
  else
  {
    v7 = ":Sun:Sunday:Mon:Monday:Tue:Tuesday:Wed:Wednesday:Thu:Thursday:Fri:Friday:Sat:Saturday";
  }
  *(_QWORD *)&this->_Isleadbyte[4] = unknown_libname_866(v7);
  v8 = Getmonths();
  v9 = v8;
  if ( v8 != nullptr )
  {
    std::_Yarn<char>::operator=(a3 + 3, v8);
    free(v9);
  }
  if ( a3[3] != nullptr )
  {
    v10 = (char *)a3[3];
    if ( v10 == nullptr )
      v10 = (char *)(a3 + 4);
  }
  else
  {
    v10 = ":Jan:January:Feb:February:Mar:March:Apr:April:May:May:Jun:June:Jul:July:Aug:August:Sep:September:Oct:October:N"
          "ov:November:Dec:December";
  }
  *(_QWORD *)&this->_Isleadbyte[12] = unknown_libname_866(v10);
  *(_QWORD *)&this->_Isleadbyte[20] = unknown_libname_866(":AM:am:PM:pm");
}
