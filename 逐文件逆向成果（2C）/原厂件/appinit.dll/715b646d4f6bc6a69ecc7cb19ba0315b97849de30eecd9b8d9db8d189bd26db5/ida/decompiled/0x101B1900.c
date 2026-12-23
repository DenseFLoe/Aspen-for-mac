_DWORD *__cdecl sub_101B1900(int a1)
{
  _DWORD *result; // eax
  int v2; // eax
  _DWORD *v3; // edi
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  _DWORD v6[5]; // [esp+0h] [ebp-14h] BYREF

  result = dword_1053E480;
  if ( dword_1053E480 != nullptr
    || (result = sub_10147AD0((int)sub_100F64B0), dword_1053E480 = result, result != nullptr) )
  {
    v6[0] = a1;
    if ( result != nullptr && (v2 = sub_101479E0((int)result, (int)v6)) >= 0 )
      result = (_DWORD *)sub_10147D40((int *)dword_1053E480, v2);
    else
      result = (_DWORD *)sub_10142AF0((int)v6, (int)"\r", 27, 20, (int)sub_1015BBE0);
    v3 = result;
    if ( result == nullptr || (result[4] & 1) == 0 )
    {
      v4 = sub_100F4840(0x14u);
      v5 = v4;
      if ( v4 != nullptr )
      {
        if ( sub_10147C10((int *)dword_1053E480, (int)v4) != 0 )
        {
          if ( v3 != nullptr )
          {
            *v5 = *v3;
            v5[1] = v3[1];
            v5[2] = v3[2];
            v5[3] = v3[3];
            v5[4] = v3[4] | 1;
          }
          else
          {
            *v5 = a1;
            v5[1] = -1;
            v5[2] = -1;
            v5[4] = 1;
          }
          return v5;
        }
        else
        {
          sub_100F4610(v5);
          return nullptr;
        }
      }
      else
      {
        sub_100F7360(13, 138, 65, (int)"crypto\\asn1\\a_strnid.c", 160);
        return nullptr;
      }
    }
  }
  return result;
}
