int __cdecl _Toupper(int C, const _Ctypevec *a2)
{
  wchar_t *LocaleName; // edi
  unsigned int Page; // eax
  int result; // eax
  const __int16 **p_Table; // eax
  int v6; // edx
  int v7; // eax
  int v8; // eax
  const unsigned __int16 *v9; // eax
  int v10; // eax
  bool v11; // zf
  UINT CodePage; // [esp+Ch] [ebp-Ch]
  WCHAR DestStr; // [esp+10h] [ebp-8h] BYREF
  CHAR MultiByteStr; // [esp+14h] [ebp-4h] BYREF
  char v15; // [esp+15h] [ebp-3h]
  char v16; // [esp+16h] [ebp-2h]

  if ( a2 != nullptr )
  {
    LocaleName = a2->_LocaleName;
    Page = a2->_Page;
  }
  else
  {
    LocaleName = ___lc_locale_name_func()[2];
    Page = ___lc_codepage_func();
  }
  CodePage = Page;
  if ( LocaleName == nullptr )
  {
    result = C;
    if ( C >= 97 && C <= 122 )
      return C - 32;
    return result;
  }
  if ( (unsigned int)C < 0x100 )
  {
    if ( a2 == nullptr )
    {
      if ( islower(C) != 0 )
        goto LABEL_18;
      return C;
    }
    if ( (a2->_Table[C] & 2) == 0 )
      return C;
    p_Table = &a2->_Table;
LABEL_14:
    v6 = C >> 8;
    v7 = (*p_Table)[BYTE1(C)] < 0;
    goto LABEL_15;
  }
  p_Table = &a2->_Table;
  if ( a2 != nullptr )
    goto LABEL_14;
LABEL_18:
  v9 = __pctype_func();
  v6 = C >> 8;
  v7 = v9[BYTE1(C)] & 0x8000;
LABEL_15:
  if ( v7 != 0 )
  {
    MultiByteStr = v6;
    v15 = C;
    v16 = 0;
    v8 = 2;
  }
  else
  {
    MultiByteStr = C;
    v15 = 0;
    v8 = 1;
  }
  v10 = __crtLCMapStringA(LocaleName, 0x200u, &MultiByteStr, v8, &DestStr, 3, CodePage, 1);
  if ( v10 == 0 )
    return C;
  v11 = v10 == 1;
  result = (unsigned __int8)DestStr;
  if ( !v11 )
    return HIBYTE(DestStr) | ((unsigned __int8)DestStr << 8);
  return result;
}
