// Hidden C++ exception states: #wind=1
static unsigned __int64 __fastcall std::codecvt<wchar_t,char,int>::_Getcat(
        const std::locale::facet **a1,
        const std::locale *a2)
{
  char v4; // si
  char *v5; // rbx
  __int64 v6; // rax
  const char *v7; // rdx
  _Cvtvec v9; // [rsp+28h] [rbp-A0h] BYREF
  _BYTE v10[104]; // [rsp+58h] [rbp-70h] BYREF

  v4 = 0;
  if ( a1 != nullptr && *a1 == nullptr )
  {
    v5 = (char *)operator new(0x40u);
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
      std::_Locinfo::_Locinfo((std::_Locinfo *)v10, v7);
      v4 = 1;
      *((_DWORD *)v5 + 2) = 0;
      *(_QWORD *)v5 = &std::codecvt<unsigned short,char,int>::`vftable';
      *(_Cvtvec *)(v5 + 16) = *Getcvt(&v9);
    }
    else
    {
      v5 = nullptr;
    }
    *a1 = (const std::locale::facet *)v5;
    if ( (v4 & 1) != 0 )
      std::_Locinfo::~_Locinfo((std::_Locinfo *)v10);
  }
  return 2;
}
