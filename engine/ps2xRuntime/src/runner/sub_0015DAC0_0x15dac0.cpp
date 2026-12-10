#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0015DAC0
// Address: 0x15dac0 - 0x15dc00
void sub_0015DAC0_0x15dac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DAC0_0x15dac0");
#endif

    switch (ctx->pc) {
        case 0x15dac0u: goto label_15dac0;
        case 0x15dac4u: goto label_15dac4;
        case 0x15dac8u: goto label_15dac8;
        case 0x15daccu: goto label_15dacc;
        case 0x15dad0u: goto label_15dad0;
        case 0x15dad4u: goto label_15dad4;
        case 0x15dad8u: goto label_15dad8;
        case 0x15dadcu: goto label_15dadc;
        case 0x15dae0u: goto label_15dae0;
        case 0x15dae4u: goto label_15dae4;
        case 0x15dae8u: goto label_15dae8;
        case 0x15daecu: goto label_15daec;
        case 0x15daf0u: goto label_15daf0;
        case 0x15daf4u: goto label_15daf4;
        case 0x15daf8u: goto label_15daf8;
        case 0x15dafcu: goto label_15dafc;
        case 0x15db00u: goto label_15db00;
        case 0x15db04u: goto label_15db04;
        case 0x15db08u: goto label_15db08;
        case 0x15db0cu: goto label_15db0c;
        case 0x15db10u: goto label_15db10;
        case 0x15db14u: goto label_15db14;
        case 0x15db18u: goto label_15db18;
        case 0x15db1cu: goto label_15db1c;
        case 0x15db20u: goto label_15db20;
        case 0x15db24u: goto label_15db24;
        case 0x15db28u: goto label_15db28;
        case 0x15db2cu: goto label_15db2c;
        case 0x15db30u: goto label_15db30;
        case 0x15db34u: goto label_15db34;
        case 0x15db38u: goto label_15db38;
        case 0x15db3cu: goto label_15db3c;
        case 0x15db40u: goto label_15db40;
        case 0x15db44u: goto label_15db44;
        case 0x15db48u: goto label_15db48;
        case 0x15db4cu: goto label_15db4c;
        case 0x15db50u: goto label_15db50;
        case 0x15db54u: goto label_15db54;
        case 0x15db58u: goto label_15db58;
        case 0x15db5cu: goto label_15db5c;
        case 0x15db60u: goto label_15db60;
        case 0x15db64u: goto label_15db64;
        case 0x15db68u: goto label_15db68;
        case 0x15db6cu: goto label_15db6c;
        case 0x15db70u: goto label_15db70;
        case 0x15db74u: goto label_15db74;
        case 0x15db78u: goto label_15db78;
        case 0x15db7cu: goto label_15db7c;
        case 0x15db80u: goto label_15db80;
        case 0x15db84u: goto label_15db84;
        case 0x15db88u: goto label_15db88;
        case 0x15db8cu: goto label_15db8c;
        case 0x15db90u: goto label_15db90;
        case 0x15db94u: goto label_15db94;
        case 0x15db98u: goto label_15db98;
        case 0x15db9cu: goto label_15db9c;
        case 0x15dba0u: goto label_15dba0;
        case 0x15dba4u: goto label_15dba4;
        case 0x15dba8u: goto label_15dba8;
        case 0x15dbacu: goto label_15dbac;
        case 0x15dbb0u: goto label_15dbb0;
        case 0x15dbb4u: goto label_15dbb4;
        case 0x15dbb8u: goto label_15dbb8;
        case 0x15dbbcu: goto label_15dbbc;
        case 0x15dbc0u: goto label_15dbc0;
        case 0x15dbc4u: goto label_15dbc4;
        case 0x15dbc8u: goto label_15dbc8;
        case 0x15dbccu: goto label_15dbcc;
        case 0x15dbd0u: goto label_15dbd0;
        case 0x15dbd4u: goto label_15dbd4;
        case 0x15dbd8u: goto label_15dbd8;
        case 0x15dbdcu: goto label_15dbdc;
        case 0x15dbe0u: goto label_15dbe0;
        case 0x15dbe4u: goto label_15dbe4;
        case 0x15dbe8u: goto label_15dbe8;
        case 0x15dbecu: goto label_15dbec;
        case 0x15dbf0u: goto label_15dbf0;
        case 0x15dbf4u: goto label_15dbf4;
        case 0x15dbf8u: goto label_15dbf8;
        case 0x15dbfcu: goto label_15dbfc;
        default: break;
    }

    ctx->pc = 0x15dac0u;

label_15dac0:
    // 0x15dac0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15dac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_15dac4:
    // 0x15dac4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x15dac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_15dac8:
    // 0x15dac8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x15dac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_15dacc:
    // 0x15dacc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x15daccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15dad0:
    // 0x15dad0: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x15dad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_15dad4:
    // 0x15dad4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x15dad4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15dad8:
    // 0x15dad8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x15dad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_15dadc:
    // 0x15dadc: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x15dadcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_15dae0:
    // 0x15dae0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x15dae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_15dae4:
    // 0x15dae4: 0x8e4200a4  lw          $v0, 0xA4($s2)
    ctx->pc = 0x15dae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 164)));
label_15dae8:
    // 0x15dae8: 0x82430002  lb          $v1, 0x2($s2)
    ctx->pc = 0x15dae8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_15daec:
    // 0x15daec: 0x28840  sll         $s1, $v0, 1
    ctx->pc = 0x15daecu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15daf0:
    // 0x15daf0: 0x1860001a  blez        $v1, . + 4 + (0x1A << 2)
label_15daf4:
    if (ctx->pc == 0x15DAF4u) {
        ctx->pc = 0x15DAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DAF0u;
        // 0x15daf4: 0x92440002  lbu         $a0, 0x2($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DAF8u;
        goto label_15daf8;
    }
    ctx->pc = 0x15DAF0u;
    {
        const bool branch_taken_0x15daf0 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x15DAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DAF0u;
        // 0x15daf4: 0x92440002  lbu         $a0, 0x2($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15daf0) {
            ctx->pc = 0x15DB5Cu;
            goto label_15db5c;
        }
    }
    ctx->pc = 0x15DAF8u;
label_15daf8:
    // 0x15daf8: 0x2650000c  addiu       $s0, $s2, 0xC
    ctx->pc = 0x15daf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_15dafc:
    // 0x15dafc: 0x0  nop
    ctx->pc = 0x15dafcu;
    // NOP
label_15db00:
    // 0x15db00: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15db00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15db04:
    // 0x15db04: 0x3c067fff  lui         $a2, 0x7FFF
    ctx->pc = 0x15db04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
label_15db08:
    // 0x15db08: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x15db08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15db0c:
    // 0x15db0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15db0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15db10:
    // 0x15db10: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x15db10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_15db14:
    // 0x15db14: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x15db14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_15db18:
    // 0x15db18: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x15db18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_15db1c:
    // 0x15db1c: 0x40f809  jalr        $v0
label_15db20:
    if (ctx->pc == 0x15DB20u) {
        ctx->pc = 0x15DB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DB1Cu;
        // 0x15db20: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DB24u;
        goto label_15db24;
    }
    ctx->pc = 0x15DB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15DB24u);
        ctx->pc = 0x15DB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DB1Cu;
        // 0x15db20: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DB1Cu, 0x15DB24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15DB24u;
label_15db24:
    // 0x15db24: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15db24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15db28:
    // 0x15db28: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x15db28u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_15db2c:
    // 0x15db2c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15db2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15db30:
    // 0x15db30: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x15db30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_15db34:
    // 0x15db34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x15db34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15db38:
    // 0x15db38: 0x228102a  slt         $v0, $s1, $t0
    ctx->pc = 0x15db38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_15db3c:
    // 0x15db3c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x15db3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_15db40:
    // 0x15db40: 0x8ce3001c  lw          $v1, 0x1C($a3)
    ctx->pc = 0x15db40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
label_15db44:
    // 0x15db44: 0x60f809  jalr        $v1
label_15db48:
    if (ctx->pc == 0x15DB48u) {
        ctx->pc = 0x15DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DB44u;
        // 0x15db48: 0x102880a  movz        $s1, $t0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DB4Cu;
        goto label_15db4c;
    }
    ctx->pc = 0x15DB44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x15DB4Cu);
        ctx->pc = 0x15DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DB44u;
        // 0x15db48: 0x102880a  movz        $s1, $t0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DB44u, 0x15DB4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15DB4Cu;
label_15db4c:
    // 0x15db4c: 0x82420002  lb          $v0, 0x2($s2)
    ctx->pc = 0x15db4cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_15db50:
    // 0x15db50: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x15db50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_15db54:
    // 0x15db54: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_15db58:
    if (ctx->pc == 0x15DB58u) {
        ctx->pc = 0x15DB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DB54u;
        // 0x15db58: 0x92440002  lbu         $a0, 0x2($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DB5Cu;
        goto label_15db5c;
    }
    ctx->pc = 0x15DB54u;
    {
        const bool branch_taken_0x15db54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15DB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DB54u;
        // 0x15db58: 0x92440002  lbu         $a0, 0x2($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15db54) {
            ctx->pc = 0x15DB00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15db00;
        }
    }
    ctx->pc = 0x15DB5Cu;
label_15db5c:
    // 0x15db5c: 0x1117c2  srl         $v0, $s1, 31
    ctx->pc = 0x15db5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
label_15db60:
    // 0x15db60: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x15db60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_15db64:
    // 0x15db64: 0x2a043  sra         $s4, $v0, 1
    ctx->pc = 0x15db64u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 1));
label_15db68:
    // 0x15db68: 0x148840  sll         $s1, $s4, 1
    ctx->pc = 0x15db68u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
label_15db6c:
    // 0x15db6c: 0x1a20001c  blez        $s1, . + 4 + (0x1C << 2)
label_15db70:
    if (ctx->pc == 0x15DB70u) {
        ctx->pc = 0x15DB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DB6Cu;
        // 0x15db70: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DB74u;
        goto label_15db74;
    }
    ctx->pc = 0x15DB6Cu;
    {
        const bool branch_taken_0x15db6c = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x15DB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DB6Cu;
        // 0x15db70: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15db6c) {
            ctx->pc = 0x15DBE0u;
            goto label_15dbe0;
        }
    }
    ctx->pc = 0x15DB74u;
label_15db74:
    // 0x15db74: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x15db74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_15db78:
    // 0x15db78: 0x18400015  blez        $v0, . + 4 + (0x15 << 2)
label_15db7c:
    if (ctx->pc == 0x15DB7Cu) {
        ctx->pc = 0x15DB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DB78u;
        // 0x15db7c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DB80u;
        goto label_15db80;
    }
    ctx->pc = 0x15DB78u;
    {
        const bool branch_taken_0x15db78 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x15DB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DB78u;
        // 0x15db7c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15db78) {
            ctx->pc = 0x15DBD0u;
            goto label_15dbd0;
        }
    }
    ctx->pc = 0x15DB80u;
label_15db80:
    // 0x15db80: 0x2650000c  addiu       $s0, $s2, 0xC
    ctx->pc = 0x15db80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_15db84:
    // 0x15db84: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15db84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15db88:
    // 0x15db88: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15db88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15db8c:
    // 0x15db8c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x15db8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15db90:
    // 0x15db90: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x15db90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15db94:
    // 0x15db94: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x15db94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_15db98:
    // 0x15db98: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x15db98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_15db9c:
    // 0x15db9c: 0x40f809  jalr        $v0
label_15dba0:
    if (ctx->pc == 0x15DBA0u) {
        ctx->pc = 0x15DBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DB9Cu;
        // 0x15dba0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DBA4u;
        goto label_15dba4;
    }
    ctx->pc = 0x15DB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15DBA4u);
        ctx->pc = 0x15DBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DB9Cu;
        // 0x15dba0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DB9Cu, 0x15DBA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15DBA4u;
label_15dba4:
    // 0x15dba4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15dba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15dba8:
    // 0x15dba8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15dba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15dbac:
    // 0x15dbac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x15dbacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15dbb0:
    // 0x15dbb0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x15dbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_15dbb4:
    // 0x15dbb4: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x15dbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_15dbb8:
    // 0x15dbb8: 0x60f809  jalr        $v1
label_15dbbc:
    if (ctx->pc == 0x15DBBCu) {
        ctx->pc = 0x15DBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DBB8u;
        // 0x15dbbc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DBC0u;
        goto label_15dbc0;
    }
    ctx->pc = 0x15DBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x15DBC0u);
        ctx->pc = 0x15DBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DBB8u;
        // 0x15dbbc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DBB8u, 0x15DBC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15DBC0u;
label_15dbc0:
    // 0x15dbc0: 0x82420002  lb          $v0, 0x2($s2)
    ctx->pc = 0x15dbc0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_15dbc4:
    // 0x15dbc4: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x15dbc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_15dbc8:
    // 0x15dbc8: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
label_15dbcc:
    if (ctx->pc == 0x15DBCCu) {
        ctx->pc = 0x15DBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DBC8u;
        // 0x15dbcc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DBD0u;
        goto label_15dbd0;
    }
    ctx->pc = 0x15DBC8u;
    {
        const bool branch_taken_0x15dbc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15dbc8) {
            ctx->pc = 0x15DBCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15DBC8u;
            // 0x15dbcc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15DB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15db88;
        }
    }
    ctx->pc = 0x15DBD0u;
label_15dbd0:
    // 0x15dbd0: 0x8e4200a4  lw          $v0, 0xA4($s2)
    ctx->pc = 0x15dbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 164)));
label_15dbd4:
    // 0x15dbd4: 0x541023  subu        $v0, $v0, $s4
    ctx->pc = 0x15dbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_15dbd8:
    // 0x15dbd8: 0xae4200a4  sw          $v0, 0xA4($s2)
    ctx->pc = 0x15dbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 164), GPR_U32(ctx, 2));
label_15dbdc:
    // 0x15dbdc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x15dbdcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_15dbe0:
    // 0x15dbe0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x15dbe0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_15dbe4:
    // 0x15dbe4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x15dbe4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_15dbe8:
    // 0x15dbe8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x15dbe8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_15dbec:
    // 0x15dbec: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x15dbecu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_15dbf0:
    // 0x15dbf0: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15dbf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_15dbf4:
    // 0x15dbf4: 0x3e00008  jr          $ra
label_15dbf8:
    if (ctx->pc == 0x15DBF8u) {
        ctx->pc = 0x15DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DBF4u;
        // 0x15dbf8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DBFCu;
        goto label_15dbfc;
    }
    ctx->pc = 0x15DBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DBF4u;
        // 0x15dbf8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DBFCu;
label_15dbfc:
    // 0x15dbfc: 0x0  nop
    ctx->pc = 0x15dbfcu;
    // NOP
    ctx->pc = 0x15dc00u;
}
