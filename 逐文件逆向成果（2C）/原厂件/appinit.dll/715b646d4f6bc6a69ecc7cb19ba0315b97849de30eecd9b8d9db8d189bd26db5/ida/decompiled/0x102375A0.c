void __thiscall sub_102375A0(void *this)
{
  void *v1; // esi
  void *Block; // [esp+0h] [ebp-4h] BYREF

  Block = this;
  if ( byte_103D7430 != 0 )
    sub_1023D330(0, "x", &unk_102D9D50);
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
      sub_102371D0(1, (int *)&Block);
      v1 = Block;
      if ( Block != nullptr )
      {
        memset(Block, 0, 2 * wcslen((const unsigned __int16 *)Block));
        free(v1);
        Block = nullptr;
      }
      byte_103D7378 = 0;
      ReleaseMutex(dword_10412E78);
    }
  }
}
