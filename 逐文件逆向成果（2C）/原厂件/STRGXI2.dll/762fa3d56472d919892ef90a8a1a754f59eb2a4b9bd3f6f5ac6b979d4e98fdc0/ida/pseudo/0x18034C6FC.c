// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18034C6FC(__int64 *a1)
{
  __int64 v2; // rsi
  unsigned __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rax
  _BYTE pExceptionObject[48]; // [rsp+28h] [rbp-30h] BYREF
  char v9; // [rsp+60h] [rbp+8h] BYREF
  char v10; // [rsp+68h] [rbp+10h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v10, 0);
  v2 = qword_18054F3F8;
  v11 = qword_18054F3F8;
  v3 = qword_18054F348;
  if ( qword_18054F348 == 0 )
  {
    std::_Lockit::_Lockit((std::_Lockit *)&v9, 0);
    if ( qword_18054F348 == 0 )
      qword_18054F348 = ++dword_18054F1B0;
    std::_Lockit::~_Lockit((std::_Lockit *)&v9);
    v3 = qword_18054F348;
  }
  v4 = *a1;
  if ( v3 >= *(_QWORD *)(*a1 + 24) )
    v5 = 0;
  else
    v5 = *(_QWORD *)(*(_QWORD *)(v4 + 16) + 8 * v3);
  if ( v5 == 0 )
  {
    if ( *(_BYTE *)(v4 + 36) != 0 )
    {
      v6 = sub_180344820();
      if ( v3 >= *(_QWORD *)(v6 + 24) )
        v5 = 0;
      else
        v5 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 8 * v3);
    }
    if ( v5 == 0 )
    {
      if ( v2 != 0 )
      {
        v5 = v2;
      }
      else
      {
        if ( sub_1803509B8(&v11, a1) == -1 )
        {
          sub_180371148(pExceptionObject, "bad cast");
          throw (std::bad_cast *)pExceptionObject;
        }
        v5 = v11;
        qword_18054F3F8 = v11;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
        unknown_libname_845(v5);
      }
    }
  }
  std::_Lockit::~_Lockit((std::_Lockit *)&v10);
  return v5;
}
