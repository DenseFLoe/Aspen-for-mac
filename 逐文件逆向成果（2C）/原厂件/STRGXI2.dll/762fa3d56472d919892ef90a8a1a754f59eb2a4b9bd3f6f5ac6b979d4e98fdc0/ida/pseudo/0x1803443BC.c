int __cdecl Toupper(int a1, const _Ctypevec *a2)
{
  __int64 v3; // rbx
  wchar_t *LocaleName; // rsi
  unsigned int Page; // r14d
  int result; // eax
  int v7; // ebp
  int v8; // edx
  int v9; // eax
  bool v10; // zf
  char v11; // [rsp+78h] [rbp+10h] BYREF
  char v12; // [rsp+79h] [rbp+11h]
  char v13; // [rsp+7Ah] [rbp+12h]
  char v14; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int8 v15; // [rsp+81h] [rbp+19h]

  v3 = a1;
  if ( a2 != nullptr )
  {
    LocaleName = a2->_LocaleName;
    Page = a2->_Page;
  }
  else
  {
    LocaleName = __lc_locale_name_func()[2];
    Page = __lc_codepage_func();
  }
  if ( LocaleName == nullptr )
  {
    if ( (unsigned int)(v3 - 97) <= 0x19 )
      LODWORD(v3) = v3 - 32;
    return v3;
  }
  v7 = 2;
  if ( (unsigned int)v3 < 0x100 )
  {
    if ( a2 == nullptr )
    {
      if ( islower(v3) == 0 )
        return v3;
      goto LABEL_14;
    }
    if ( (a2->_Table[v3] & 2) == 0 )
      return v3;
  }
  if ( a2 == nullptr )
  {
LABEL_14:
    v8 = _pctype_func()[BYTE1(v3)] & 0x8000;
    goto LABEL_16;
  }
  v8 = a2->_Table[BYTE1(v3)] < 0;
LABEL_16:
  if ( v8 != 0 )
  {
    v12 = v3;
    v13 = 0;
    v11 = BYTE1(v3);
  }
  else
  {
    v11 = v3;
    v12 = 0;
    v7 = 1;
  }
  v9 = _crtLCMapStringA(nullptr, LocaleName, 0x200u, &v11, v7, &v14, 3, Page, 1);
  if ( v9 == 0 )
    return v3;
  v10 = v9 == 1;
  result = (unsigned __int8)v14;
  if ( !v10 )
    return v15 | ((unsigned __int8)v14 << 8);
  return result;
}
