int __cdecl sub_10029019(char *Str)
{
  int v1; // edi
  int v3; // esi
  int v4; // eax
  int v5; // esi
  _BYTE v6[4360]; // [esp+4h] [ebp-1110h] BYREF
  void *Src; // [esp+110Ch] [ebp-8h] BYREF
  int v8; // [esp+1110h] [ebp-4h] BYREF

  v1 = 0;
  v8 = sub_100468D0();
  if ( v8 == -1 )
  {
    if ( sub_1002772B(&v8) != 0 )
      return 1;
    v1 = 1;
  }
  v3 = strlen(Str) + 1;
  v4 = sub_1000FAC2();
  v5 = sub_10027D38(v8, Str, nullptr, v3, v4, &Src);
  if ( v5 != 0 || (memmove(v6, Src, 0x1108u), free(Src), Src = nullptr, sub_10042FFC(Str), (v5 = sub_1002AB51(v6)) != 0) )
  {
    if ( v1 == 1 )
      sub_10027726(&v8);
    return v5;
  }
  else
  {
    if ( v1 == 1 )
      sub_10027726(&v8);
    return 0;
  }
}
