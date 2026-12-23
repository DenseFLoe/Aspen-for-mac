void *sub_100F6FE0()
{
  DWORD LastError; // edi
  void *v2; // eax
  void *v3; // esi

  LastError = GetLastError();
  if ( sub_10153F40(0x40000, 0, 0) == 0
    || (sub_10148040(&dword_1053CABC, (int)sub_100F7800) != 0 ? dword_1053CAB8 : 0) == 0 )
  {
    return nullptr;
  }
  v2 = (void *)sub_10147F70(&unk_1053CAD0);
  v3 = v2;
  if ( v2 != (void *)-1 )
  {
    if ( v2 != nullptr )
    {
LABEL_12:
      SetLastError(LastError);
      return v3;
    }
    if ( sub_10148090((int)&unk_1053CAD0, (LPVOID)0xFFFFFFFF) != 0 )
    {
      v3 = sub_100F4840(0x188u);
      if ( v3 == nullptr )
      {
        sub_10148090((int)&unk_1053CAD0, nullptr);
        return nullptr;
      }
      if ( sub_10154520(2) != 0 && sub_10148090((int)&unk_1053CAD0, v3) != 0 )
      {
        sub_10153F40(2, 0, 0);
        goto LABEL_12;
      }
      sub_100F6B00((char *)v3);
      sub_10148090((int)&unk_1053CAD0, nullptr);
    }
  }
  return nullptr;
}
