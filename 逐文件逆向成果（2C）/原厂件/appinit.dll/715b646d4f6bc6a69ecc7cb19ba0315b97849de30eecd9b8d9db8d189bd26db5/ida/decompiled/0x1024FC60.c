void sub_1024FC60()
{
  void *v0; // esi
  size_t Size; // [esp+0h] [ebp-40h] BYREF
  void *Buffer[8]; // [esp+20h] [ebp-20h] BYREF

  if ( OldFileName != nullptr )
  {
    qmemcpy(Buffer, (const void *)sub_1024EE10((char **)&Size), sizeof(Buffer));
    v0 = Buffer[2];
    if ( Buffer[2] != nullptr )
    {
      memset(Buffer[2], 0, strlen((const char *)Buffer[2]));
      free(v0);
    }
    Buffer[2] = nullptr;
    sub_102526C0(Buffer);
    sub_1024E1A0(Buffer);
  }
}
