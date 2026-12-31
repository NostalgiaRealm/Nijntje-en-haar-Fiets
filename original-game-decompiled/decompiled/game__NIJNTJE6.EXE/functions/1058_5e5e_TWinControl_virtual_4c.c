
/* ==== TWinControl_virtual_4c @ 1058:5e5e ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_4c(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 1058:5e5e-1058:5f45
 */

void __stdcall16far
TWinControl_virtual_4c(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 *puVar5;
  undefined2 local_20 [4];
  undefined2 local_18 [7];
  undefined1 local_a [8];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if ((((param_5 != *(int *)(iVar3 + 0x1e)) || (param_4 != *(int *)(iVar3 + 0x20))) ||
      (param_3 != *(int *)(iVar3 + 0x22))) || (param_2 != *(int *)(iVar3 + 0x24))) {
    uVar1 = FUN_1058_6737(param_1);
    if (((char)uVar1 == '\0') ||
       (iVar2 = ISICONIC(0x1058,*(undefined2 *)(iVar3 + 0xa2)), iVar2 != 0)) {
      *(int *)(iVar3 + 0x1e) = param_5;
      *(int *)(iVar3 + 0x20) = param_4;
      *(int *)(iVar3 + 0x22) = param_3;
      *(int *)(iVar3 + 0x24) = param_2;
      uVar1 = FUN_1058_6737(param_1);
      if ((char)uVar1 != '\0') {
        local_18[0] = 0x16;
        GETWINDOWPLACEMENT();
        puVar5 = local_20;
        uVar4 = unaff_SS;
        FUN_1058_1831(param_1,(undefined2 *)CONCAT22(unaff_SS,puVar5));
        FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_a),
                      (undefined1 *)CONCAT22(uVar4,puVar5));
        SETWINDOWPLACEMENT(0x1070,local_18,unaff_SS);
      }
    }
    else {
      SETWINDOWPOS((undefined2 *)&DAT_1078_13b0,0x14,param_2,param_3,param_4,param_5,0);
    }
    FUN_1058_15a1(param_1);
  }
  return;
}


