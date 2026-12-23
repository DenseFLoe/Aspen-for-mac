_DWORD *__cdecl sub_1016A0A0(void *a1, int a2)
{
  _DWORD *v2; // esi
  int v4; // eax
  unsigned int v5; // eax
  void *v6; // eax

  v2 = (_DWORD *)a2;
  if ( a2 != 0 )
  {
    if ( *(_DWORD *)a2 != 0 )
    {
      if ( *(_DWORD *)a2 == 1 )
      {
        v4 = *(_DWORD *)(a2 + 4);
        if ( v4 != 0 )
          sub_101582E0(v4, (int)&unk_103890E0);
      }
    }
    else
    {
      sub_1015AC20(*(void ***)(a2 + 4));
    }
  }
  else
  {
    v2 = (_DWORD *)sub_10157D30((int)&unk_10389138);
    if ( v2 == nullptr )
    {
      sub_100F7360(16, 262, 65, (int)"crypto\\ec\\ec_asn1.c", 531);
      return nullptr;
    }
  }
  if ( sub_100F6150((int)a1) != 0 )
  {
    v5 = sub_10035C10((int)a1);
    if ( v5 == 0 )
    {
LABEL_14:
      sub_101582E0((char)v2, (int)&unk_10389138);
      return nullptr;
    }
    *v2 = 0;
    v6 = sub_10142E50(v5);
  }
  else
  {
    *v2 = 1;
    v6 = sub_10169ED0(a1, nullptr);
  }
  v2[1] = v6;
  if ( v6 == nullptr )
    goto LABEL_14;
  return v2;
}
