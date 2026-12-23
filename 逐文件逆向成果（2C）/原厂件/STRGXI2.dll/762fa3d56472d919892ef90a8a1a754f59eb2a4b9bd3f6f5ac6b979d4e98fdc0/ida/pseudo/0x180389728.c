void locterm()
{
  if ( off_1804D7A80 != &unk_1804D7A90 )
  {
    lock(12);
    off_1804D7A80 = (_UNKNOWN *)updatetlocinfoEx_nolock((char **)&off_1804D7A80, (__int64)&unk_1804D7A90);
    unlock(12);
  }
}
