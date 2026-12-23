wchar_t __cdecl Towupper(wchar_t a1, const _Ctypevec *a2)
{
  int v2; // eax
  wchar_t v4; // [rsp+40h] [rbp+8h] BYREF
  wchar_t v5; // [rsp+50h] [rbp+18h] BYREF

  v4 = a1;
  v5 = a1;
  if ( a1 != 0xFFFF )
  {
    if ( a2->_LocaleName != nullptr || a1 >= 0x100u )
    {
      v2 = _crtLCMapStringW(a2->_LocaleName, 512, &v4, 1, &v5, 1);
      a1 = v5;
      if ( v2 == 0 )
        return v4;
    }
    else if ( (unsigned __int16)(a1 - 97) <= 0x19u )
    {
      a1 -= 32;
    }
  }
  return a1;
}
