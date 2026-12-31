
/* ==== FUN_1060_5e03 @ 1060:5e03 ==== 
 * signature: undefined __stdcall16far FUN_1060_5e03(undefined4 param_1)
 * body: 1060:5e03-1060:5e92
 */

void __stdcall16far FUN_1060_5e03(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined4 local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  local_6 = (undefined2 *)
            CONCAT22(*(undefined2 *)(iVar3 + 0x28),(undefined2 *)*(undefined2 *)(iVar3 + 0x26));
  while ((undefined2 *)local_6 != (undefined2 *)0x0 || local_6._2_2_ != 0) {
    if (((int)((undefined2 *)local_6)[2] < -0xb) || (0 < (int)((undefined2 *)local_6)[2])) {
      DESTROYCURSOR(unaff_CS,((undefined2 *)local_6)[3]);
    }
    puVar1 = (undefined2 *)*local_6;
    uVar5 = ((undefined2 *)local_6)[1];
    unaff_CS = 0x1070;
    FUN_1070_25e6();
    local_6 = (undefined2 *)CONCAT22(uVar5,puVar1);
  }
  uVar5 = 0;
  iVar2 = LOADCURSOR(unaff_CS,0x7f00,0);
  if (iVar2 != *(int *)(iVar3 + 0x2a)) {
    DESTROYCURSOR((undefined2 *)&DAT_1078_13b0,*(undefined2 *)(iVar3 + 0x2a),uVar5);
  }
  return;
}


