import sys; sys.path.insert(0, __import__('os').path.dirname(__import__('os').path.abspath(__file__)))
from ungoto import transform_text
def run(name, body, expect_gotos=None, show=True):
    src = 'int f(int a)\n{\n' + body + '\n}'
    out, st = transform_text(src)
    print('==', name, st)
    if show: print(out.split('\n', 2)[2].rsplit('\n', 1)[0])
cases = {
'R1 goto->return': '  if (a == 0) goto LAB_1;\n  a = a + 1;\n  LAB_1:\n  return a;',
'R2 forward skip': '  if (a == 0) goto LAB_1;\n  a = a + 1;\n  a = a * 2;\n  LAB_1:\n  return a;',
'R3 join after else': '  if (a == 0) {\n    a = 1;\n    goto LAB_1;\n  }\n  else {\n    a = 2;\n  }\n  LAB_1:\n  a = a + 3;\n  return a;',
'R4 do-while': '  LAB_1:\n  a = a + 1;\n  if (a < 10) goto LAB_1;\n  return a;',
'R4 while(c){}': '  LAB_1:\n  if (a < 10) {\n    a = a + 1;\n    goto LAB_1;\n  }\n  return a;',
'R4 while(true)': '  LAB_1:\n  a = a + 1;\n  if (a > 5) {\n    return a;\n  }\n  goto LAB_1;',
'R5 break': '  while (a < 100) {\n    a = a + 1;\n    if (a == 7) goto LAB_1;\n  }\n  LAB_1:\n  a = 0;\n  return a;',
'NEG: break inside do-while body (не трогать)': '  while (a < 3) {\n    LAB_1:\n    a = a + 1;\n    if (a == 2) break;\n    if (a < 10) goto LAB_1;\n  }\n  return a;',
'NEG: две ссылки на метку': '  if (a == 0) goto LAB_1;\n  if (a == 1) goto LAB_1;\n  a = 5;\n  LAB_1:\n  a = a + 1;\n  return a;',
'NEG: return со вызовом': '  if (a == 0) goto LAB_1;\n  a = 3;\n  LAB_1:\n  return foo(a);',
'NEG: прыжок внутрь блока извне': '  if (a == 0) goto LAB_2;\n  if (a == 1) {\n    LAB_2:\n    a = 9;\n  }\n  return a;',
}
for k, v in cases.items(): run(k, v)
