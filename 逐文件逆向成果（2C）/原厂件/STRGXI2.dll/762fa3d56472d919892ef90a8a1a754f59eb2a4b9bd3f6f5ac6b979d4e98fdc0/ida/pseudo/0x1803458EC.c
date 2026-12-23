unsigned __int64 __fastcall Stollx(unsigned __int8 *a1, unsigned __int8 **a2, unsigned int a3, _DWORD *a4)
{
  unsigned __int8 **v4; // rsi
  char *v6; // rdi
  int v7; // ecx
  char v10; // bl
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = (unsigned __int8 **)&v14;
  v6 = (char *)a1;
  v7 = *a1;
  if ( a2 != nullptr )
    v4 = a2;
  while ( isspace(v7) != 0 )
    v7 = (unsigned __int8)*++v6;
  v10 = *v6;
  if ( ((*v6 - 43) & 0xFD) != 0 )
    v10 = 43;
  else
    ++v6;
  v11 = Stoullx(v6, v4, a3, a4);
  v12 = v11;
  if ( v6 == (char *)*v4 )
    *v4 = a1;
  if ( a1 == *v4 && v11 != 0 || v10 == 43 && v11 > 0x7FFFFFFFFFFFFFFFLL || v10 == 45 && v11 > 0x8000000000000000uLL )
  {
    *errno() = 34;
    if ( a4 != nullptr )
      *a4 = 1;
    return 0x8000000000000000uLL - (v10 != 45);
  }
  else
  {
    if ( v10 == 45 )
      return -(__int64)v11;
    return v12;
  }
}
