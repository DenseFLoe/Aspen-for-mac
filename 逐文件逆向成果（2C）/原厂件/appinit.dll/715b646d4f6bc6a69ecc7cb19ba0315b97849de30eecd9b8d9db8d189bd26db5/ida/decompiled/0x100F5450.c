int __cdecl sub_100F5450(int a1, int a2, int a3, void *Src)
{
  int result; // eax
  int v5; // eax
  void *v6; // esi
  _BYTE v7[20]; // [esp+0h] [ebp-3Ch] BYREF
  _DWORD v8[10]; // [esp+14h] [ebp-28h] BYREF

  if ( a2 != 29 )
    return -2;
  result = a1;
  if ( a1 != 0 )
  {
    v5 = sub_1001A940(a1);
    v6 = (void *)v5;
    if ( a3 == 48
      && sub_10143B00(v5, Src, 0x30u) > 0
      && (memset(v8, 54, sizeof(v8)), sub_10143B00((int)v6, v8, 0x28u) != 0)
      && sub_10143980(v7, v6) != 0
      && sub_10143AC0(v6) != 0
      && sub_10143B00((int)v6, Src, 0x30u) > 0
      && (memset(v8, 92, sizeof(v8)), sub_10143B00((int)v6, v8, 0x28u) != 0)
      && sub_10143B00((int)v6, v7, 0x14u) != 0 )
    {
      sub_10141B90(v7, 0x14u);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
