bool __stdcall sub_1021AE70(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v3; // [esp+8h] [ebp-20h]
  _DWORD *v4; // [esp+18h] [ebp-10h]

  v3 = sub_102189E0(a2);
  v4 = a1;
  if ( a1[5] >= 0x10u )
    v4 = (_DWORD *)*a1;
  return (int)sub_1021BC70(v4, v3) < 0;
}
