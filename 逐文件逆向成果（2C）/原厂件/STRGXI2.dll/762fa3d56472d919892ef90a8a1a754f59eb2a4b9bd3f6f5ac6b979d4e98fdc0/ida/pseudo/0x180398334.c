Replicator *__fastcall Replicator::Replicator(Replicator *this)
{
  *(_DWORD *)this = -1;
  return this;
}
