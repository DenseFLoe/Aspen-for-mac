void **__cdecl sub_10199A50(void ***a1, unsigned int a2, int a3, void *Src, size_t Size)
{
  void **v5; // esi
  void ***v7; // eax
  void ***v8; // edi
  void **v9; // eax
  void **v10; // esi

  v5 = (void **)sub_10142E50(a2);
  if ( v5 != nullptr )
  {
    v7 = (void ***)sub_1014B5A0();
    v8 = v7;
    if ( v7 != nullptr )
    {
      sub_1015AC20(*v7);
      v9 = sub_1015DBF0((int)v5);
      *v8 = v9;
      if ( v9 != nullptr && sub_10199880((int)v8, a3, Src, Size) != 0 )
      {
        v10 = sub_101999C0(a1, (int)v8);
        sub_1014B570((char)v8);
        return v10;
      }
      else
      {
        sub_1014B570((char)v8);
        sub_1015AC20(v5);
        return nullptr;
      }
    }
    else
    {
      sub_100F7360(11, 137, 65, (int)"crypto\\x509\\x509_att.c", 196);
      sub_1015AC20(v5);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(11, 136, 109, (int)"crypto\\x509\\x509_att.c", 177);
    return nullptr;
  }
}
