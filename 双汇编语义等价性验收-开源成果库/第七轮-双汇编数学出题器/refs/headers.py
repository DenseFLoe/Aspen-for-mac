import tarfile
with tarfile.open('refs/capstone-5.0.6.tar.gz') as f:
 f.extractall('refs',filter='data',members=[m for m in f if '/src/arch/' in m.name and '/X86/' not in m.name and m.name.endswith('.h')])
