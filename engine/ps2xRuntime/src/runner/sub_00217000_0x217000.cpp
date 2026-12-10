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

// Function: sub_00217000
// Address: 0x217000 - 0x2170c0
void sub_00217000_0x217000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217000_0x217000");
#endif

    switch (ctx->pc) {
        case 0x217010u: goto label_217010;
        case 0x217018u: goto label_217018;
        case 0x217020u: goto label_217020;
        case 0x217028u: goto label_217028;
        case 0x217030u: goto label_217030;
        case 0x217044u: goto label_217044;
        case 0x217060u: goto label_217060;
        case 0x217068u: goto label_217068;
        case 0x217070u: goto label_217070;
        case 0x217090u: goto label_217090;
        case 0x217098u: goto label_217098;
        case 0x2170a4u: goto label_2170a4;
        default: break;
    }

    ctx->pc = 0x217000u;

    // 0x217000: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x217000u;
    {
        const bool branch_taken_0x217000 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x217000) {
            ctx->pc = 0x217028u;
            goto label_217028;
        }
    }
    ctx->pc = 0x217008u;
    // 0x217008: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x217008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21700c: 0xa2230038  sb          $v1, 0x38($s1)
    ctx->pc = 0x21700cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 56), (uint8_t)GPR_U32(ctx, 3));
label_217010:
    // 0x217010: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x217010u;
    {
        const bool branch_taken_0x217010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217010u;
        // 0x217014: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217010) {
            ctx->pc = 0x2170A8u;
            goto label_2170a8;
        }
    }
    ctx->pc = 0x217018u;
label_217018:
    // 0x217018: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x217018u;
    SET_GPR_U32(ctx, 31, 0x217020u);
    ctx->pc = 0x21701Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217018u;
    // 0x21701c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x217018u, 0x217020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217020u;
label_217020:
    // 0x217020: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x217020u;
    {
        const bool branch_taken_0x217020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217020u;
        // 0x217024: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217020) {
            ctx->pc = 0x216FF0u;
            return;
        }
    }
    ctx->pc = 0x217028u;
label_217028:
    // 0x217028: 0xa2200038  sb          $zero, 0x38($s1)
    ctx->pc = 0x217028u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 56), (uint8_t)GPR_U32(ctx, 0));
    // 0x21702c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21702cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_217030:
    // 0x217030: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x217030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217034: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x217034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217038: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x217038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21703c: 0xc08581c  jal         func_216070
    ctx->pc = 0x21703Cu;
    SET_GPR_U32(ctx, 31, 0x217044u);
    ctx->pc = 0x217040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21703Cu;
    // 0x217040: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x216070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216070u, 0x21703Cu, 0x217044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217044u;
label_217044:
    // 0x217044: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x217044u;
    {
        const bool branch_taken_0x217044 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x217044) {
            ctx->pc = 0x217090u;
            goto label_217090;
        }
    }
    ctx->pc = 0x21704Cu;
    // 0x21704c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21704cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217050: 0x12030003  beq         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x217050u;
    {
        const bool branch_taken_0x217050 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x217050) {
            ctx->pc = 0x217060u;
            goto label_217060;
        }
    }
    ctx->pc = 0x217058u;
    // 0x217058: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x217058u;
    {
        const bool branch_taken_0x217058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217058u;
        // 0x21705c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217058) {
            ctx->pc = 0x217068u;
            goto label_217068;
        }
    }
    ctx->pc = 0x217060u;
label_217060:
    // 0x217060: 0x26250031  addiu       $a1, $s1, 0x31
    ctx->pc = 0x217060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 49));
    // 0x217064: 0x0  nop
    ctx->pc = 0x217064u;
    // NOP
label_217068:
    // 0x217068: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x217068u;
    SET_GPR_U32(ctx, 31, 0x217070u);
    ctx->pc = 0x21706Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217068u;
    // 0x21706c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x217068u, 0x217070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217070u;
label_217070:
    // 0x217070: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x217070u;
    {
        const bool branch_taken_0x217070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x217070) {
            ctx->pc = 0x217098u;
            goto label_217098;
        }
    }
    ctx->pc = 0x217078u;
    // 0x217078: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x217078u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21707c: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x21707cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x217080: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x217080u;
    {
        const bool branch_taken_0x217080 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x217080) {
            ctx->pc = 0x217030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217030;
        }
    }
    ctx->pc = 0x217088u;
    // 0x217088: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x217088u;
    {
        const bool branch_taken_0x217088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217088) {
            ctx->pc = 0x217010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217010;
        }
    }
    ctx->pc = 0x217090u;
label_217090:
    // 0x217090: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x217090u;
    {
        const bool branch_taken_0x217090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217090u;
        // 0x217094: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217090) {
            ctx->pc = 0x217068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217068;
        }
    }
    ctx->pc = 0x217098u;
label_217098:
    // 0x217098: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x217098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21709c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x21709Cu;
    {
        const bool branch_taken_0x21709c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2170A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21709Cu;
        // 0x2170a0: 0xa2230038  sb          $v1, 0x38($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 56), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21709c) {
            ctx->pc = 0x217010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217010;
        }
    }
    ctx->pc = 0x2170A4u;
label_2170a4:
    // 0x2170a4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2170a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2170a8:
    // 0x2170a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2170a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2170ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2170acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2170b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2170b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2170b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2170B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2170B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2170B4u;
        // 0x2170b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2170B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2170BCu;
    // 0x2170bc: 0x0  nop
    ctx->pc = 0x2170bcu;
    // NOP
    ctx->pc = 0x2170c0u;
}
