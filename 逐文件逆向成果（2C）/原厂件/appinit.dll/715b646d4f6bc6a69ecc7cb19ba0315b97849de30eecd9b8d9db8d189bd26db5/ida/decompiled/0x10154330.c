int sub_10154330()
{
  int v1; // [esp+0h] [ebp-4h] BYREF

  if ( !sub_10147FA0((DWORD *)&v1) )
    return 0;
  dword_1053E0FC = sub_10147FF0();
  if ( dword_1053E0FC == nullptr )
  {
    sub_10147FC0(nullptr);
    dword_1053E0FC = nullptr;
    sub_10147F40((DWORD *)&v1);
    return 0;
  }
  nullsub_1();
  dword_1040C370 = v1;
  dword_1053E104 = 1;
  return 1;
}
