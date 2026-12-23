void sub_180390098()
{
  void (**i)(void); // rbx

  for ( i = qword_18040E180; i < qword_18040E180; ++i )
  {
    if ( *i != nullptr )
      (*i)();
  }
}
