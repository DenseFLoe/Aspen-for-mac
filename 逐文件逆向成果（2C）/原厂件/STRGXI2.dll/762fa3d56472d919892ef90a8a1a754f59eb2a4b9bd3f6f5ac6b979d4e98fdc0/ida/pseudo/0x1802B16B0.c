HRESULT __stdcall DllCanUnloadNow()
{
  return cleanup() != 0 || DNameStatusNode::length((DNameStatusNode *)&unk_1804EE430) != 0;
}
