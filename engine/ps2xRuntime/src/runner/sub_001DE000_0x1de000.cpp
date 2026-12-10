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

// Function: sub_001DE000
// Address: 0x1de000 - 0x1de230
void sub_001DE000_0x1de000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE000_0x1de000");
#endif

    switch (ctx->pc) {
        case 0x1de04cu: goto label_1de04c;
        case 0x1de058u: goto label_1de058;
        case 0x1de064u: goto label_1de064;
        case 0x1de078u: goto label_1de078;
        case 0x1de0a8u: goto label_1de0a8;
        case 0x1de0d0u: goto label_1de0d0;
        case 0x1de0e4u: goto label_1de0e4;
        case 0x1de140u: goto label_1de140;
        case 0x1de154u: goto label_1de154;
        case 0x1de164u: goto label_1de164;
        case 0x1de16cu: goto label_1de16c;
        case 0x1de188u: goto label_1de188;
        case 0x1de190u: goto label_1de190;
        case 0x1de198u: goto label_1de198;
        case 0x1de1b4u: goto label_1de1b4;
        case 0x1de1c0u: goto label_1de1c0;
        case 0x1de1e0u: goto label_1de1e0;
        case 0x1de1e8u: goto label_1de1e8;
        case 0x1de1f0u: goto label_1de1f0;
        case 0x1de200u: goto label_1de200;
        default: break;
    }

    ctx->pc = 0x1de000u;

    // 0x1de000: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1de000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1de004: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1de004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1de008: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1de008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1de00c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1de00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1de010: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1de010u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de014: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1de014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1de018: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1de018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1de01c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1de01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1de020: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1de020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1de024: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1de024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1de028: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1de028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1de02c: 0x8c91000c  lw          $s1, 0xC($a0)
    ctx->pc = 0x1de02cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1de030: 0x12200073  beqz        $s1, . + 4 + (0x73 << 2)
    ctx->pc = 0x1DE030u;
    {
        const bool branch_taken_0x1de030 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE030u;
        // 0x1de034: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de030) {
            ctx->pc = 0x1DE200u;
            goto label_1de200;
        }
    }
    ctx->pc = 0x1DE038u;
    // 0x1de038: 0x8ea40010  lw          $a0, 0x10($s5)
    ctx->pc = 0x1de038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1de03c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE03Cu;
    {
        const bool branch_taken_0x1de03c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de03c) {
            ctx->pc = 0x1DE04Cu;
            goto label_1de04c;
        }
    }
    ctx->pc = 0x1DE044u;
    // 0x1de044: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DE044u;
    SET_GPR_U32(ctx, 31, 0x1DE04Cu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DE044u, 0x1DE04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE04Cu;
label_1de04c:
    // 0x1de04c: 0x8ea30010  lw          $v1, 0x10($s5)
    ctx->pc = 0x1de04cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1de050: 0x10600040  beqz        $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x1DE050u;
    {
        const bool branch_taken_0x1de050 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE050u;
        // 0x1de054: 0x92250000  lbu         $a1, 0x0($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de050) {
            ctx->pc = 0x1DE154u;
            goto label_1de154;
        }
    }
    ctx->pc = 0x1DE058u;
label_1de058:
    // 0x1de058: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x1de058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1de05c: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x1DE05Cu;
    {
        const bool branch_taken_0x1de05c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de05c) {
            ctx->pc = 0x1DE16Cu;
            goto label_1de16c;
        }
    }
    ctx->pc = 0x1DE064u;
label_1de064:
    // 0x1de064: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1de064u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1de068: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1de068u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1de06c: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x1DE06Cu;
    {
        const bool branch_taken_0x1de06c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE06Cu;
        // 0x1de070: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de06c) {
            ctx->pc = 0x1DE100u;
            goto label_1de100;
        }
    }
    ctx->pc = 0x1DE074u;
    // 0x1de074: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1de074u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1de078:
    // 0x1de078: 0x141882  srl         $v1, $s4, 2
    ctx->pc = 0x1de078u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 20), 2));
    // 0x1de07c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x1de07cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1de080: 0x38080  sll         $s0, $v1, 2
    ctx->pc = 0x1de080u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1de084: 0x32960003  andi        $s6, $s4, 0x3
    ctx->pc = 0x1de084u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)3);
    // 0x1de088: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x1de088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1de08c: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x1de08cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x1de090: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1de090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1de094: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1de094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1de098: 0x2c31806  srlv        $v1, $v1, $s6
    ctx->pc = 0x1de098u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), GPR_U32(ctx, 22) & 0x1F));
    // 0x1de09c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1de09cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1de0a0: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1DE0A0u;
    {
        const bool branch_taken_0x1de0a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE0A0u;
        // 0x1de0a4: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de0a0) {
            ctx->pc = 0x1DE190u;
            goto label_1de190;
        }
    }
    ctx->pc = 0x1DE0A8u;
label_1de0a8:
    // 0x1de0a8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1de0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1de0ac: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1DE0ACu;
    {
        const bool branch_taken_0x1de0ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de0ac) {
            ctx->pc = 0x1DE0E8u;
            goto label_1de0e8;
        }
    }
    ctx->pc = 0x1DE0B4u;
    // 0x1de0b4: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x1de0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1de0b8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1de0b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1de0bc: 0x8ea30010  lw          $v1, 0x10($s5)
    ctx->pc = 0x1de0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1de0c0: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x1de0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1de0c4: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x1de0c4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1de0c8: 0xc0772d0  jal         func_1DCB40
    ctx->pc = 0x1DE0C8u;
    SET_GPR_U32(ctx, 31, 0x1DE0D0u);
    ctx->pc = 0x1DE0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE0C8u;
    // 0x1de0cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCB40u, 0x1DE0C8u, 0x1DE0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE0D0u;
label_1de0d0:
    // 0x1de0d0: 0x10530005  beq         $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE0D0u;
    {
        const bool branch_taken_0x1de0d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x1de0d0) {
            ctx->pc = 0x1DE0E8u;
            goto label_1de0e8;
        }
    }
    ctx->pc = 0x1DE0D8u;
    // 0x1de0d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1de0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de0dc: 0xc07737c  jal         func_1DCDF0
    ctx->pc = 0x1DE0DCu;
    SET_GPR_U32(ctx, 31, 0x1DE0E4u);
    ctx->pc = 0x1DE0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE0DCu;
    // 0x1de0e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCDF0u, 0x1DE0DCu, 0x1DE0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE0E4u;
label_1de0e4:
    // 0x1de0e4: 0x0  nop
    ctx->pc = 0x1de0e4u;
    // NOP
label_1de0e8:
    // 0x1de0e8: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1de0e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1de0ec: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1de0ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1de0f0: 0x283182a  slt         $v1, $s4, $v1
    ctx->pc = 0x1de0f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1de0f4: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1DE0F4u;
    {
        const bool branch_taken_0x1de0f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE0F4u;
        // 0x1de0f8: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de0f4) {
            ctx->pc = 0x1DE078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de078;
        }
    }
    ctx->pc = 0x1DE0FCu;
    // 0x1de0fc: 0x0  nop
    ctx->pc = 0x1de0fcu;
    // NOP
label_1de100:
    // 0x1de100: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1de100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1de104: 0x1460003e  bnez        $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x1DE104u;
    {
        const bool branch_taken_0x1de104 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de104) {
            ctx->pc = 0x1DE200u;
            goto label_1de200;
        }
    }
    ctx->pc = 0x1DE10Cu;
    // 0x1de10c: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x1de10cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1de110: 0x1460003b  bnez        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1DE110u;
    {
        const bool branch_taken_0x1de110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de110) {
            ctx->pc = 0x1DE200u;
            goto label_1de200;
        }
    }
    ctx->pc = 0x1DE118u;
    // 0x1de118: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1de118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1de11c: 0x8c63abc0  lw          $v1, -0x5440($v1)
    ctx->pc = 0x1de11cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50ABC0u));
    // 0x1de120: 0x10600033  beqz        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1DE120u;
    {
        const bool branch_taken_0x1de120 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de120) {
            ctx->pc = 0x1DE1F0u;
            goto label_1de1f0;
        }
    }
    ctx->pc = 0x1DE128u;
    // 0x1de128: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1de128u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1de12c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1de12cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1de130: 0x8c84abc4  lw          $a0, -0x543C($a0)
    ctx->pc = 0x1de130u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50ABC4u));
    // 0x1de134: 0xac950004  sw          $s5, 0x4($a0)
    ctx->pc = 0x1de134u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 21));
    // 0x1de138: 0x8c63abc4  lw          $v1, -0x543C($v1)
    ctx->pc = 0x1de138u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50ABC4u));
    // 0x1de13c: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x1de13cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
label_1de140:
    // 0x1de140: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1de140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1de144: 0xac75abc4  sw          $s5, -0x543C($v1)
    ctx->pc = 0x1de144u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 21)); ps2TraceGuestWrite(rdram, 0x50ABC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50ABC4u, _value); } while (0);
    // 0x1de148: 0xaea00004  sw          $zero, 0x4($s5)
    ctx->pc = 0x1de148u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 0));
    // 0x1de14c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1DE14Cu;
    {
        const bool branch_taken_0x1de14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE14Cu;
        // 0x1de150: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de14c) {
            ctx->pc = 0x1DE204u;
            goto label_1de204;
        }
    }
    ctx->pc = 0x1DE154u;
label_1de154:
    // 0x1de154: 0xa2a50018  sb          $a1, 0x18($s5)
    ctx->pc = 0x1de154u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x1de158: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1de158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de15c: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1DE15Cu;
    SET_GPR_U32(ctx, 31, 0x1DE164u);
    ctx->pc = 0x1DE160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE15Cu;
    // 0x1de160: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1DE15Cu, 0x1DE164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE164u;
label_1de164:
    // 0x1de164: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x1DE164u;
    {
        const bool branch_taken_0x1de164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE164u;
        // 0x1de168: 0xaea20010  sw          $v0, 0x10($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de164) {
            ctx->pc = 0x1DE058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de058;
        }
    }
    ctx->pc = 0x1DE16Cu;
label_1de16c:
    // 0x1de16c: 0x92a20018  lbu         $v0, 0x18($s5)
    ctx->pc = 0x1de16cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x1de170: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1de170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de174: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1de174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1de178: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1de178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1de17c: 0x228bc  dsll32      $a1, $v0, 2
    ctx->pc = 0x1de17cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 2));
    // 0x1de180: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1DE180u;
    SET_GPR_U32(ctx, 31, 0x1DE188u);
    ctx->pc = 0x1DE184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE180u;
    // 0x1de184: 0x528be  dsrl32      $a1, $a1, 2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1DE180u, 0x1DE188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE188u;
label_1de188:
    // 0x1de188: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x1DE188u;
    {
        const bool branch_taken_0x1de188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE188u;
        // 0x1de18c: 0xaea20014  sw          $v0, 0x14($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de188) {
            ctx->pc = 0x1DE064u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de064;
        }
    }
    ctx->pc = 0x1DE190u;
label_1de190:
    // 0x1de190: 0xc051804  jal         func_146010
    ctx->pc = 0x1DE190u;
    SET_GPR_U32(ctx, 31, 0x1DE198u);
    ctx->pc = 0x1DE194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE190u;
    // 0x1de194: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146010u, 0x1DE190u, 0x1DE198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE198u;
label_1de198:
    // 0x1de198: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x1de198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1de19c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1de19cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de1a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1de1a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de1a4: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x1de1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1de1a8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1de1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1de1ac: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x1DE1ACu;
    SET_GPR_U32(ctx, 31, 0x1DE1B4u);
    ctx->pc = 0x1DE1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE1ACu;
    // 0x1de1b0: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x1DE1ACu, 0x1DE1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE1B4u;
label_1de1b4:
    // 0x1de1b4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1DE1B4u;
    {
        const bool branch_taken_0x1de1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de1b4) {
            ctx->pc = 0x1DE1E0u;
            goto label_1de1e0;
        }
    }
    ctx->pc = 0x1DE1BCu;
    // 0x1de1bc: 0x0  nop
    ctx->pc = 0x1de1bcu;
    // NOP
label_1de1c0:
    // 0x1de1c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1de1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de1c4: 0x2c32804  sllv        $a1, $v1, $s6
    ctx->pc = 0x1de1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 22) & 0x1F));
    // 0x1de1c8: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x1de1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1de1cc: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x1de1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1de1d0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1de1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1de1d4: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1de1d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1de1d8: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x1DE1D8u;
    {
        const bool branch_taken_0x1de1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE1D8u;
        // 0x1de1dc: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de1d8) {
            ctx->pc = 0x1DE0A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de0a8;
        }
    }
    ctx->pc = 0x1DE1E0u;
label_1de1e0:
    // 0x1de1e0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DE1E0u;
    SET_GPR_U32(ctx, 31, 0x1DE1E8u);
    ctx->pc = 0x1DE1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE1E0u;
    // 0x1de1e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DE1E0u, 0x1DE1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE1E8u;
label_1de1e8:
    // 0x1de1e8: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1DE1E8u;
    {
        const bool branch_taken_0x1de1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de1e8) {
            ctx->pc = 0x1DE1C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de1c0;
        }
    }
    ctx->pc = 0x1DE1F0u;
label_1de1f0:
    // 0x1de1f0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1de1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1de1f4: 0xac75abc0  sw          $s5, -0x5440($v1)
    ctx->pc = 0x1de1f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 21)); ps2TraceGuestWrite(rdram, 0x50ABC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50ABC0u, _value); } while (0);
    // 0x1de1f8: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x1DE1F8u;
    {
        const bool branch_taken_0x1de1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE1F8u;
        // 0x1de1fc: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de1f8) {
            ctx->pc = 0x1DE140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de140;
        }
    }
    ctx->pc = 0x1DE200u;
label_1de200:
    // 0x1de200: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1de200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_1de204:
    // 0x1de204: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1de204u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1de208: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1de208u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1de20c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1de20cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1de210: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1de210u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1de214: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1de214u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1de218: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1de218u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1de21c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1de21cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de220: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1de220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de224: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE224u;
        // 0x1de228: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE22Cu;
    // 0x1de22c: 0x0  nop
    ctx->pc = 0x1de22cu;
    // NOP
    ctx->pc = 0x1de230u;
}
