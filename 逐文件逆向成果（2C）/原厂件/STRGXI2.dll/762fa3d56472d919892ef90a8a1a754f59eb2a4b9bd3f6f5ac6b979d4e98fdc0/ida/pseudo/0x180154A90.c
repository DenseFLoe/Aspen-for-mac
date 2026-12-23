_BYTE *__fastcall sub_180154A90(_BYTE *a1, _BYTE *a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  _BYTE *v4; // r10
  _BYTE *v5; // rax
  _BYTE *v6; // r11
  __int64 v7; // r10
  char v8; // al

  v3 = 0;
  v4 = a2;
  if ( a1 == nullptr || a2 == nullptr )
    return nullptr;
  v5 = a1;
  while ( *a1 != 0 )
  {
    ++a1;
    if ( a3 != 0 )
      --a3;
  }
  while ( *a2 != 0 )
  {
    ++a2;
    if ( v3 < a3 - 1 )
      ++v3;
  }
  v6 = (_BYTE *)(a2 - v4 + a1 - v5);
  if ( a3 != 0 )
  {
    if ( v3 != 0 )
    {
      v7 = v4 - a1;
      do
      {
        v8 = (a1++)[v7];
        *(a1 - 1) = v8;
        --v3;
      }
      while ( v3 != 0 );
    }
    *a1 = 0;
  }
  return v6;
}
