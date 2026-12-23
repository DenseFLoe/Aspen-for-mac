void __cdecl sub_10237090(int a1)
{
  void *v1; // ecx
  void *v2; // esi
  void *Block; // [esp+0h] [ebp-4h] BYREF

  Block = v1;
  if ( byte_103D7430 != 0 )
    sub_1023D330(0, "x", &unk_102D9D9C);
  if ( byte_103D7379 != 0 )
  {
    if ( byte_103D7378 != 0 )
    {
      if ( byte_103D7430 != 0 )
        sub_1023D330(1, "x", &unk_102D9D64);
    }
    else if ( WaitForSingleObject(dword_10412E78, 0) != 258 )
    {
      byte_103D7378 = 1;
      Block = nullptr;
      sub_102371D0(0, &Block);
      v2 = Block;
      if ( Block != nullptr )
      {
        memset(Block, 0, 2 * wcslen((const unsigned __int16 *)Block));
        free(v2);
        Block = nullptr;
      }
      byte_103D7378 = 0;
      ReleaseMutex(dword_10412E78);
    }
    sub_10246E80((int)L"L\\OBVXLYOX[^R]R@LI", DueTime, 0, (int)sub_102375A0);
    sub_10246E80((int)L"L\\OBVHHG_R]R@LI", dword_103D7358, a1, (int)sub_10237680);
  }
}
