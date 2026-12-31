
/* ==== FUN_1060_6ec3 @ 1060:6ec3 ==== 
 * signature: uint __stdcall16far FUN_1060_6ec3(undefined4 param_1)
 * body: 1060:6ec3-1060:6f02
 */

uint __stdcall16far FUN_1060_6ec3(undefined4 param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar2 = 0;
  if (*(int *)(iVar3 + 0x43) != 0 || *(int *)(iVar3 + 0x45) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x43) + 0x84);
    uVar2 = (*(code *)*puVar1)();
    if ((char)uVar2 != '\0') {
      uVar2 = FUN_1060_7646(param_1);
    }
  }
  return uVar2 & 0xff00;
}


