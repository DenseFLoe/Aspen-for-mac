__int16 __stdcall sub_1009D6A0(int a1, unsigned __int16 a2, _BYTE *a3, int a4, _DWORD *a5, unsigned __int16 a6)
{
  int v6; // eax
  int v7; // edi
  __int16 result; // ax

  v6 = sub_10097C90(a1);
  v7 = sub_1009F750(v6, dword_1054E268);
  if ( v7 == 0 )
    return 2;
  result = sub_1009C650(a1, a2, a3, a4, a5, a6);
  if ( (result == 0 || result == 4 || result == 21) && a2 >= *(_WORD *)(v7 + 456) )
    return 5;
  return result;
}
