void __fastcall sub_18001B9B0(int a1)
{
  if ( a1 != 0 )
  {
    if ( a1 == 1 )
    {
      if ( qword_1804EFB28 != nullptr )
      {
        free(qword_1804EFB28);
        qword_1804EFB28 = nullptr;
      }
    }
    else if ( a1 == 2 )
    {
      if ( qword_1804EFB30 != nullptr )
      {
        free(qword_1804EFB30);
        qword_1804EFB30 = nullptr;
      }
    }
    else if ( a1 == 3 && qword_1804EFB38 != nullptr )
    {
      free(qword_1804EFB38);
      qword_1804EFB38 = nullptr;
    }
  }
  else if ( Block != nullptr )
  {
    free(Block);
    Block = nullptr;
  }
}
