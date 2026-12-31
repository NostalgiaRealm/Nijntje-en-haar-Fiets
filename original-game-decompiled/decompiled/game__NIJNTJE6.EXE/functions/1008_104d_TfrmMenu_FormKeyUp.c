
/* ==== TfrmMenu_FormKeyUp @ 1008:104d ==== 
 * signature: undefined __stdcall16far TfrmMenu_FormKeyUp(undefined4 * param_1, byte param_2, int * param_3)
 * body: 1008:104d-1008:11e2
 */

void __stdcall16far TfrmMenu_FormKeyUp(undefined4 *param_1,byte param_2,int *param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  FUN_1070_288e();
  if (((*param_3 == 0x70) && ((param_2 & 1) != 0)) && ((param_2 & 2) != 0)) {
    puVar3 = (undefined4 *)
             TForm_virtual_2c((undefined4 *)&UNK_1010_2074,'\x01',(undefined4 *)param_1,
                              param_1._2_2_);
    uVar2 = FUN_1058_64ed(puVar3);
    SETSYSMODALWINDOW(0x58,uVar2);
    FUN_1070_39c4(puVar3);
    FUN_1058_1d24((undefined4 *)((undefined4 *)DAT_1078_0e3e)[99],'\0');
    FUN_1060_58e9(DAT_1078_0e3e);
    FUN_1008_0a66(param_1);
    if (DAT_1078_0fb1 != '\0') {
      uVar2 = FUN_1058_64ed(DAT_1078_0d46);
      SETSYSMODALWINDOW(0x1058,uVar2);
    }
  }
  else if (DAT_1078_0fc1 != '\x03') {
    if (DAT_1078_0fc1 == '\0') {
      if (*(char *)((int)((undefined4 *)param_1)[0x69] + 0x1a) == '\0') {
        FUN_1008_14c1(param_1);
      }
    }
    else if (DAT_1078_0fc1 == '\x01') {
      if ((*param_3 == 0x20) && (*(char *)((int)((undefined4 *)param_1)[0x69] + 0x1a) == '\0')) {
        FUN_1008_14c1(param_1);
      }
    }
    else if (DAT_1078_0fc1 == '\x02') {
      iVar1 = *param_3;
      if (iVar1 == 0x20) {
        if (*(char *)((int)((undefined4 *)param_1)[0x69] + 0x1a) == '\0') {
          FUN_1008_14c1(param_1);
        }
      }
      else if (iVar1 == 0x25) {
        if (DAT_1078_0fc3 != '\0') {
          DAT_1078_0d4a = DAT_1078_0d4a + -1;
        }
        if (DAT_1078_0d4a < 1) {
          DAT_1078_0d4a = 4;
        }
        FUN_1008_155f(param_1);
      }
      else if (iVar1 == 0x27) {
        if (DAT_1078_0fc3 != '\0') {
          DAT_1078_0d4a = DAT_1078_0d4a + 1;
        }
        if (4 < DAT_1078_0d4a) {
          DAT_1078_0d4a = 1;
        }
        FUN_1008_155f(param_1);
      }
      else if (((iVar1 != 0x26) && (iVar1 == 0x28)) && (DAT_1078_0fb0 != '\0')) {
        FUN_1008_1250(param_1);
      }
    }
  }
  return;
}


