__int16 __cdecl sub_1009D5C0(int a1, char a2, _WORD *a3)
{
  __int16 result; // ax
  int v4; // [esp+Ch] [ebp-2Ch] BYREF
  int v5; // [esp+10h] [ebp-28h] BYREF
  int v6; // [esp+14h] [ebp-24h] BYREF
  _DWORD v7[5]; // [esp+18h] [ebp-20h] BYREF
  int v8; // [esp+2Ch] [ebp-Ch]
  int v9; // [esp+30h] [ebp-8h]

  v8 = 0;
  v9 = 0;
  v6 = 0;
  v5 = 0;
  v4 = 0;
  memset(v7, 0, sizeof(v7));
  result = sub_100BA910(a1, &v6, &v5, &v4);
  if ( result == 0 )
  {
    if ( (_WORD)v6 != 0 )
      return 3;
    if ( a3 != nullptr )
      *a3 = v4;
    if ( (_WORD)v5 != 2 || a2 != 2 )
      return 0;
    result = sub_10099140(a1, (int)v7);
    if ( result != 0 )
      return result;
    if ( HIBYTE(v8) != 1 )
      return 3;
    else
      return 0;
  }
  return result;
}
