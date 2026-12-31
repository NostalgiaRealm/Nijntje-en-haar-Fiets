
/* ==== FUN_1068_5169 @ 1068:5169 ==== 
 * signature: ulong __stdcall16far FUN_1068_5169(undefined4 param_1, int param_2)
 * body: 1068:5169-1068:519f
 */

ulong __stdcall16far FUN_1068_5169(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  ulong uVar3;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x10) == 0 && *(int *)(iVar1 + 0x12) == 0) {
    FUN_1068_0bdd(0xf00b);
    uVar3 = CONCAT22(local_4,local_6);
  }
  else {
    uVar3 = FUN_1068_0de7((undefined4 *)*(undefined4 *)(iVar1 + 0x10),param_2);
  }
  return uVar3;
}


