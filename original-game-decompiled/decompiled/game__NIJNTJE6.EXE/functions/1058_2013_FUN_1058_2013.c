
/* ==== FUN_1058_2013 @ 1058:2013 ==== 
 * signature: int __stdcall16far FUN_1058_2013(undefined4 * param_1, int param_2)
 * body: 1058:2013-1058:203c
 */

int __stdcall16far FUN_1058_2013(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = *(int *)((undefined4 *)param_1 + 0xf);
  if (iVar1 != param_2) {
    *(int *)((undefined4 *)param_1 + 0xf) = param_2;
    uVar3 = FUN_1058_2535(param_1);
    iVar1 = (int)uVar3;
  }
  return iVar1;
}


