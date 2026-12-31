
/* ==== FUN_1060_1513 @ 1060:1513 ==== 
 * signature: undefined __stdcall16far FUN_1060_1513(int param_1, int param_2)
 * body: 1060:1513-1060:155a
 */

void __stdcall16far FUN_1060_1513(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  
  if (param_1 != 0 || param_2 != 0) {
    iVar3 = param_2;
    uVar2 = ALLOCCSTODSALIAS();
    iVar1 = DAT_1078_1146;
    *(int *)(param_1 + 3) = DAT_1078_1144;
    *(int *)(param_1 + 5) = iVar1;
    FREESELECTOR((undefined2 *)&DAT_1078_13b0,uVar2,iVar3);
    DAT_1078_1144 = param_1;
    DAT_1078_1146 = param_2;
  }
  return;
}


