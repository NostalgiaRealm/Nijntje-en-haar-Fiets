
/* ==== FUN_1010_3845 @ 1010:3845 ==== 
 * signature: undefined __stdcall16far FUN_1010_3845(undefined4 * param_1, int param_2)
 * body: 1010:3845-1010:38bd
 */

void __stdcall16far FUN_1010_3845(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (param_2 < *(int *)((int)puVar2 + 0xf7)) {
    param_2 = *(int *)((int)puVar2 + 0xf7);
  }
  else if (*(int *)((int)puVar2 + 0xf9) < param_2) {
    param_2 = *(int *)((int)puVar2 + 0xf9);
  }
  if (param_2 != *(int *)((int)puVar2 + 0xfb)) {
    *(int *)((int)puVar2 + 0xfb) = param_2;
    if (*(int *)((int)puVar2 + 0xff) != 0) {
      (*(code *)*(undefined2 *)((int)puVar2 + 0xfd))
                (0x1070,*(undefined2 *)((int)puVar2 + 0x101),*(undefined2 *)((int)puVar2 + 0x103),
                 param_1);
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x7c);
    (*(code *)*puVar1)(0x1070,param_1);
  }
  return;
}


