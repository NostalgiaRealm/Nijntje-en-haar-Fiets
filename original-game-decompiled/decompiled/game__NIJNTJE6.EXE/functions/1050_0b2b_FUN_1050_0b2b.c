
/* ==== FUN_1050_0b2b @ 1050:0b2b ==== 
 * signature: undefined __stdcall16far FUN_1050_0b2b(undefined4 param_1, undefined2 * param_2)
 * body: 1050:0b2b-1050:0bf2
 */

void __stdcall16far FUN_1050_0b2b(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 *unaff_CS;
  undefined4 local_6;
  
  if ((param_2 != (undefined2 *)0x0) &&
     (((undefined2 *)param_2)[2] = ((undefined2 *)param_2)[2] + -1, ((undefined2 *)param_2)[2] == 0)
     ) {
    if (((undefined2 *)param_2)[3] != 0) {
      unaff_CS = (undefined2 *)&DAT_1078_13b0;
      DELETEOBJECT();
    }
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar2 = (int)param_1;
    if ((param_2._2_2_ == *(int *)(iVar2 + 6)) &&
       ((undefined2 *)param_2 == (undefined2 *)*(int *)(iVar2 + 4))) {
      uVar5 = ((undefined2 *)param_2)[1];
      *(undefined2 *)(iVar2 + 4) = *param_2;
      *(undefined2 *)(iVar2 + 6) = uVar5;
    }
    else {
      local_6 = (undefined2 *)
                CONCAT22(*(undefined2 *)(iVar2 + 6),(undefined2 *)*(undefined2 *)(iVar2 + 4));
      while( true ) {
        uVar5 = (undefined2)((ulong)local_6 >> 0x10);
        puVar3 = (undefined2 *)local_6;
        if (param_2 == (undefined2 *)CONCAT22(puVar3[1],(undefined2 *)*local_6)) break;
        local_6 = (undefined2 *)CONCAT22(puVar3[1],(undefined2 *)*local_6);
      }
      uVar1 = ((undefined2 *)param_2)[1];
      *local_6 = *param_2;
      puVar3[1] = uVar1;
    }
    if (0xfff5 < *(uint *)(iVar2 + 8)) {
      FUN_1070_2888((int)unaff_CS);
    }
    FUN_1070_25e6();
  }
  return;
}


