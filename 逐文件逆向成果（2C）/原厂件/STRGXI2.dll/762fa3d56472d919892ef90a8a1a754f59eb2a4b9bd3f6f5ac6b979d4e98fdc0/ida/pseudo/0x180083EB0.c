__int16 __fastcall sub_180083EB0(__int64 a1, _BYTE *a2, _BYTE *a3, _BYTE *a4, char *a5)
{
  __int16 result; // ax
  __int64 v9; // rax
  __int64 v10; // rbx
  char v11; // r13
  char v12; // al

  if ( a1 == 0 )
    return 2;
  v9 = sub_1800FED70(a1);
  v10 = v9;
  if ( *(_WORD *)(v9 + 24) != 29250 )
    return 2;
  if ( a2 != nullptr && a3 != nullptr && a4 != nullptr && a5 != nullptr )
  {
    if ( (*(_BYTE *)(v9 + 42) & 4) != 0 )
    {
      v11 = *(_BYTE *)(v9 + 34);
      *(_BYTE *)(v9 + 34) = 0;
      *(_WORD *)(v9 + 72) = 1;
      if ( (unsigned __int8)sub_1800FEC20((LPVOID)(v9 + 24)) == 0 )
      {
        *a2 = *(_BYTE *)(v10 + 76);
        *a3 = *(_BYTE *)(v10 + 77);
        *a4 = *(_BYTE *)(v10 + 78);
        v12 = *(_BYTE *)(v10 + 79);
        if ( v12 == 10 )
          v12 = 5;
        *a5 = v12;
      }
      result = *(_WORD *)(v10 + 30);
      *(_BYTE *)(v10 + 34) = v11;
      if ( result == 259 )
        return 274;
      else
        return (unsigned __int8)result;
    }
    else
    {
      *(_WORD *)(v9 + 30) = 2873;
      return 57;
    }
  }
  else
  {
    *(_WORD *)(v9 + 30) = 1040;
    return 16;
  }
}
