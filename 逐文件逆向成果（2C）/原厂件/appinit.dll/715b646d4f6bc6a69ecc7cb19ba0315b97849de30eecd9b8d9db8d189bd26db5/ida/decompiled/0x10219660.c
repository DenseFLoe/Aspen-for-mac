int __stdcall sub_10219660(__int16 a1, _DWORD *a2)
{
  int v3; // [esp+0h] [ebp-8h]

  while ( a2 != nullptr )
  {
    v3 = sub_1021A210(2, a2[3], a1, *(_DWORD *)(a2[6] + 4));
    if ( v3 == 0 )
      break;
    *(_DWORD *)(v3 + 28) = a2[7];
    a2[7] = v3;
    a2 = *(_DWORD **)(v3 + 28);
  }
  if ( a2 != nullptr )
    return 8;
  else
    return 0;
}
