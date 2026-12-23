// Hidden C++ exception states: #wind=1
static unsigned __int64 __fastcall std::ctype<wchar_t>::_Getcat(const std::locale::facet **a1, const std::locale *a2)
{
  char v4; // si
  char *v5; // rbx
  __int64 v6; // rax
  const char *v7; // rdx
  _Ctypevec v9; // [rsp+28h] [rbp-C0h] BYREF
  _Cvtvec v10; // [rsp+48h] [rbp-A0h] BYREF
  _BYTE v11[104]; // [rsp+78h] [rbp-70h] BYREF

  v4 = 0;
  if ( a1 != nullptr && *a1 == nullptr )
  {
    v5 = (char *)operator new(0x60u);
    if ( v5 != nullptr )
    {
      v6 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 != 0 )
      {
        v7 = *(const char **)(v6 + 40);
        if ( v7 == nullptr )
          v7 = (const char *)(v6 + 48);
      }
      else
      {
        v7 = &Default;
      }
      std::_Locinfo::_Locinfo((std::_Locinfo *)v11, v7);
      v4 = 1;
      *((_DWORD *)v5 + 2) = 0;
      *(_QWORD *)v5 = &std::ctype<unsigned short>::`vftable';
      *(_Ctypevec *)(v5 + 16) = *Getctype(&v9);
      *(_Cvtvec *)(v5 + 48) = *Getcvt(&v10);
    }
    else
    {
      v5 = nullptr;
    }
    *a1 = (const std::locale::facet *)v5;
    if ( (v4 & 1) != 0 )
      std::_Locinfo::~_Locinfo((std::_Locinfo *)v11);
  }
  return 2;
}
