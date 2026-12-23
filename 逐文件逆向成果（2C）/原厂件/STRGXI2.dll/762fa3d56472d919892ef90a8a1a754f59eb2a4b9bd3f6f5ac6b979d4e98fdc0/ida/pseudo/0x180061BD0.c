__int64 __fastcall sub_180061BD0(int a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rcx

  v1 = &qword_1804FC650[a1];
  v2 = *v1;
  if ( *(_DWORD *)(*v1 + 252LL) == 1 )
  {
    if ( *(_DWORD *)(v2 + 80) == 1
      && *(_DWORD *)(v2 + 256) == 1
      && (unsigned int)sub_180075490(v2 + 168, v2 + 11185) != 0 )
    {
      return 1;
    }
    v3 = *v1;
    if ( *(_DWORD *)(*v1 + 256LL) == 1
      && *(_DWORD *)(v3 + 112) != 600
      && (unsigned int)sub_180075490(v3 + 168, v3 + 11185) != 0 )
    {
      return 1;
    }
  }
  else
  {
    if ( *(_DWORD *)(v2 + 80) == 1 && *(_DWORD *)(v2 + 256) == 1 && (unsigned int)sub_180075400() != 0 )
      return 1;
    if ( *(_DWORD *)(*v1 + 256LL) == 1 && *(_DWORD *)(*v1 + 112LL) != 600 && (unsigned int)sub_180075400() != 0 )
      return 1;
  }
  return 0;
}
