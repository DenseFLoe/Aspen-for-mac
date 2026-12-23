int __cdecl sub_1015E240(_DWORD *a1, int a2, int a3)
{
  int v3; // eax
  int result; // eax
  _BYTE *v5; // [esp+0h] [ebp-10h] BYREF
  _BYTE v6[4]; // [esp+4h] [ebp-Ch] BYREF
  int v7; // [esp+8h] [ebp-8h]
  int v8; // [esp+Ch] [ebp-4h]

  v5 = v6;
  v7 = a2;
  v8 = a3;
  if ( dword_1053E1E8 != nullptr && (v3 = sub_101479E0((int)dword_1053E1E8, (int)v6)) >= 0 )
  {
    v5 = (_BYTE *)sub_10147D40((int *)dword_1053E1E8, v3);
    result = (int)&v5;
  }
  else
  {
    result = sub_10142AF0((int)&v5, (int)&off_10382B38, 43, 4, (int)sub_1015E330);
    if ( result == 0 )
      return result;
  }
  if ( a1 != nullptr )
    *a1 = **(_DWORD **)result;
  return 1;
}
