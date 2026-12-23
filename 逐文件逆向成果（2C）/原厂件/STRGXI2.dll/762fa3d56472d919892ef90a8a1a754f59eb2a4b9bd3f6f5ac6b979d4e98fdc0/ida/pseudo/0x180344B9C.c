static void __fastcall std::ios_base::_Addstd(std::ios_base *a1)
{
  __int64 v2; // rcx
  std::ios_base *v3; // rax
  __int64 v4; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v5, 2);
  *((_QWORD *)a1 + 1) = 1;
  do
  {
    v2 = *((_QWORD *)a1 + 1);
    v3 = (std::ios_base *)qword_18054F220[v2];
    if ( v3 == nullptr )
      break;
    if ( v3 == a1 )
      break;
    *((_QWORD *)a1 + 1) = v2 + 1;
  }
  while ( (unsigned __int64)(v2 + 1) < 8 );
  v4 = *((_QWORD *)a1 + 1);
  ++byte_18054F270[v4];
  qword_18054F220[v4] = (__int64)a1;
  std::_Lockit::~_Lockit((std::_Lockit *)&v5);
}
