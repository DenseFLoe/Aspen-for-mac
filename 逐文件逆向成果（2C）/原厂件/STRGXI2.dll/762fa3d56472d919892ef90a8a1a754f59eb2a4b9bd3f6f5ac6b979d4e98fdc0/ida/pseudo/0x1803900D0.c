void __fastcall sub_1803900D0()
{
  void (**i)(void); // rbx

  for ( i = qword_18040E190; i < qword_18040E190; ++i )
  {
    if ( *i != nullptr )
      (*i)();
  }
}
