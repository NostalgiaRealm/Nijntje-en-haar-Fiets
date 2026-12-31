
/* ==== FUN_1060_0e20 @ 1060:0e20 ==== 
 * signature: undefined2 __stdcall16far FUN_1060_0e20(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1060:0e20-1060:0ea1
 */

undefined2 __stdcall16far FUN_1060_0e20(undefined2 param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 *puVar5;
  
  if (param_3 != *(int *)&DAT_1078_094c) {
    iVar2 = ISWINDOWVISIBLE();
    if (iVar2 != 0) {
      iVar2 = ISWINDOWENABLED((undefined2 *)&DAT_1078_13b0,param_3);
      if (iVar2 != 0) {
        puVar5 = (undefined2 *)FUN_1070_25cc();
        uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
        puVar3 = (undefined2 *)puVar5;
        uVar1 = *(undefined2 *)&DAT_1078_0954;
        *puVar5 = *(undefined2 *)&DAT_1078_0952;
        puVar3[1] = uVar1;
        puVar3[2] = param_3;
        *(undefined2 *)&DAT_1078_0952 = puVar3;
        *(undefined2 *)&DAT_1078_0954 = uVar4;
        ENABLEWINDOW(0x1070,0);
      }
    }
  }
  return 1;
}


