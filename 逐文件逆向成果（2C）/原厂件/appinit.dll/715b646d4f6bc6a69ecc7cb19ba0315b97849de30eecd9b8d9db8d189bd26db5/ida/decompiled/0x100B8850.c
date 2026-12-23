__int16 __stdcall sub_100B8850(int a1)
{
  int v1; // esi
  unsigned __int16 v2; // ax
  __int16 v3; // cx
  int v4; // eax
  char v5; // dl
  __int16 v6; // di
  char v7; // dl
  __int16 result; // ax
  int v9[4]; // [esp+4h] [ebp-10h] BYREF

  v1 = a1;
  if ( (*(_BYTE *)(a1 + 16) & 8) == 0 )
  {
    v2 = *(_WORD *)(a1 + 2);
    v3 = v2 - 24;
    v4 = v2 + a1;
    v5 = *(_BYTE *)(v4 - 3);
    v6 = v3;
    a1 = *(unsigned __int8 *)(v4 - 4);
    LOBYTE(v3) = *(_BYTE *)(v4 - 2);
    BYTE1(a1) = v5;
    v7 = *(_BYTE *)(v4 - 1);
    BYTE2(a1) = v3;
    HIBYTE(a1) = v7;
    sub_100B85C0(&a1, v9);
    *(_DWORD *)(*(unsigned __int16 *)(v1 + 2) + v1 - 4) = a1;
    return sub_100B8790((unsigned int *)(v1 + 20), v9, v6);
  }
  return result;
}
