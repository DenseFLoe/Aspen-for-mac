__int64 __fastcall isindst(__int64 a1)
{
  lock(6);
  LODWORD(a1) = isindst_nolock(a1);
  unlock(6);
  return (unsigned int)a1;
}
