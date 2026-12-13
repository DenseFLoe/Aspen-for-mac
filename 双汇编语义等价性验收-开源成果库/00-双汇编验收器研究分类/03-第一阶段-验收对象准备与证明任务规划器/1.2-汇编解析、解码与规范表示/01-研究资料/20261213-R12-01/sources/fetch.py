import urllib.request as u,hashlib,concurrent.futures as c,pathlib,json
targets={'conda.json':'https://api.anaconda.org/package/conda-forge/llvm-tools','iced.rs':'https://raw.githubusercontent.com/icedland/iced/v1.21.0/src/rust/iced-x86/src/instruction.rs','ZydisDecoder.c':'https://raw.githubusercontent.com/zyantific/zydis/v4.1.1/src/Decoder.c','llvm-ml.cpp':'https://raw.githubusercontent.com/llvm/llvm-project/llvmorg-20.1.8/llvm/tools/llvm-ml/llvm-ml.cpp','X86DisassemblerDecoder.c':'https://raw.githubusercontent.com/capstone-engine/capstone/5.0.3/arch/X86/X86DisassemblerDecoder.c','clang-as.cpp':'https://raw.githubusercontent.com/llvm/llvm-project/llvmorg-20.1.8/clang/tools/driver/cc1as_main.cpp','PE.html':'https://learn.microsoft.com/en-us/windows/win32/debug/pe-format','ML.html':'https://learn.microsoft.com/en-us/cpp/assembler/masm/ml-and-ml64-command-line-reference?view=msvc-170','llvm-mc.html':'https://llvm.org/docs/CommandGuide/llvm-mc.html','sdm.html':'https://www.intel.com/content/www/us/en/developer/articles/technical/intel-sdm.html','iced.json':'https://pypi.org/pypi/iced-x86/1.22.0/json'}
def get(k):
 try:
  with u.urlopen(targets[k],timeout=38) as r: data=r.read()
  pathlib.Path(k).write_bytes(data)
  return [k,targets[k],len(data),hashlib.sha256(data).hexdigest()]
 except Exception as e:return [k,targets[k],str(e)]
with c.ThreadPoolExecutor(4) as t:
 for r in t.map(get,targets): print(json.dumps(r),flush=True)
