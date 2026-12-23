void *sub_10184B00()
{
  void *result; // eax
  _DWORD *v1; // eax
  void *v2; // esi

  result = dword_1053E43C;
  if ( dword_1053E43C == nullptr )
  {
    v1 = sub_101424E0(64, 65);
    v2 = v1;
    if ( v1 == nullptr
      || sub_101425B0((int)v1, 20) == 0
      || sub_10142590((int)v2, 64) == 0
      || sub_10142510((int)v2, 100) == 0
      || sub_10142550((int)v2, 0) == 0
      || sub_10142570((int)v2, (int)sub_100F53F0) == 0
      || sub_101425D0((int)v2, (int)sub_100F5410) == 0
      || sub_10142530((int)v2, (int)sub_100F5430) == 0 )
    {
      sub_101424C0(v2);
      v2 = nullptr;
    }
    dword_1053E43C = v2;
    return v2;
  }
  return result;
}
