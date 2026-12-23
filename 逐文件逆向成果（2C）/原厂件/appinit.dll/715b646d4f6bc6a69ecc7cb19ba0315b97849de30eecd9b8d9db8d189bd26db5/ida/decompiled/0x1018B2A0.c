char *__cdecl sub_1018B2A0(const char *VarName)
{
  if ( sub_101F47F0() != 0 )
    return nullptr;
  else
    return getenv(VarName);
}
