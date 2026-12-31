
/* ==== FUN_1068_067d @ 1068:067d ==== 
 * signature: undefined __stdcall16far FUN_1068_067d(int param_1, int param_2, int param_3, int param_4, int * param_5)
 * body: 1068:067d-1068:06c2
 */

void __stdcall16far FUN_1068_067d(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  int unaff_CS;
  int iVar4;
  
  uVar3 = (undefined2)((ulong)param_5 >> 0x10);
  piVar2 = (int *)param_5;
  *param_5 = param_4;
  piVar2[1] = param_3;
  iVar1 = param_4 + param_2;
  iVar4 = unaff_CS;
  if (SCARRY2(param_4,param_2)) {
    iVar4 = 0x1070;
    iVar1 = FUN_1070_2888(unaff_CS);
  }
  piVar2[2] = iVar1;
  iVar1 = param_3 + param_1;
  if (SCARRY2(param_3,param_1)) {
    iVar1 = FUN_1070_2888(iVar4);
  }
  piVar2[3] = iVar1;
  return;
}


