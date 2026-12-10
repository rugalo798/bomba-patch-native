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

// Function: sub_001E8EC0
// Address: 0x1e8ec0 - 0x1e8f30
void sub_001E8EC0_0x1e8ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8EC0_0x1e8ec0");
#endif

    switch (ctx->pc) {
        case 0x1e8ec0u: goto label_1e8ec0;
        case 0x1e8ec4u: goto label_1e8ec4;
        case 0x1e8ec8u: goto label_1e8ec8;
        case 0x1e8eccu: goto label_1e8ecc;
        case 0x1e8ed0u: goto label_1e8ed0;
        case 0x1e8ed4u: goto label_1e8ed4;
        case 0x1e8ed8u: goto label_1e8ed8;
        case 0x1e8edcu: goto label_1e8edc;
        case 0x1e8ee0u: goto label_1e8ee0;
        case 0x1e8ee4u: goto label_1e8ee4;
        case 0x1e8ee8u: goto label_1e8ee8;
        case 0x1e8eecu: goto label_1e8eec;
        case 0x1e8ef0u: goto label_1e8ef0;
        case 0x1e8ef4u: goto label_1e8ef4;
        case 0x1e8ef8u: goto label_1e8ef8;
        case 0x1e8efcu: goto label_1e8efc;
        case 0x1e8f00u: goto label_1e8f00;
        case 0x1e8f04u: goto label_1e8f04;
        case 0x1e8f08u: goto label_1e8f08;
        case 0x1e8f0cu: goto label_1e8f0c;
        case 0x1e8f10u: goto label_1e8f10;
        case 0x1e8f14u: goto label_1e8f14;
        case 0x1e8f18u: goto label_1e8f18;
        case 0x1e8f1cu: goto label_1e8f1c;
        case 0x1e8f20u: goto label_1e8f20;
        case 0x1e8f24u: goto label_1e8f24;
        case 0x1e8f28u: goto label_1e8f28;
        case 0x1e8f2cu: goto label_1e8f2c;
        default: break;
    }

    ctx->pc = 0x1e8ec0u;

label_1e8ec0:
    // 0x1e8ec0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e8ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1e8ec4:
    // 0x1e8ec4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e8ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1e8ec8:
    // 0x1e8ec8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e8ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e8ecc:
    // 0x1e8ecc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e8eccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e8ed0:
    // 0x1e8ed0: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
label_1e8ed4:
    if (ctx->pc == 0x1E8ED4u) {
        ctx->pc = 0x1E8ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8ED0u;
        // 0x1e8ed4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E8ED8u;
        goto label_1e8ed8;
    }
    ctx->pc = 0x1E8ED0u;
    {
        const bool branch_taken_0x1e8ed0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8ED0u;
        // 0x1e8ed4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8ed0) {
            ctx->pc = 0x1E8F18u;
            goto label_1e8f18;
        }
    }
    ctx->pc = 0x1E8ED8u;
label_1e8ed8:
    // 0x1e8ed8: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x1e8ed8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1e8edc:
    // 0x1e8edc: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1e8edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1e8ee0:
    // 0x1e8ee0: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
label_1e8ee4:
    if (ctx->pc == 0x1E8EE4u) {
        ctx->pc = 0x1E8EE8u;
        goto label_1e8ee8;
    }
    ctx->pc = 0x1E8EE0u;
    {
        const bool branch_taken_0x1e8ee0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e8ee0) {
            ctx->pc = 0x1E8F18u;
            goto label_1e8f18;
        }
    }
    ctx->pc = 0x1E8EE8u;
label_1e8ee8:
    // 0x1e8ee8: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x1e8ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_1e8eec:
    // 0x1e8eec: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_1e8ef0:
    if (ctx->pc == 0x1E8EF0u) {
        ctx->pc = 0x1E8EF4u;
        goto label_1e8ef4;
    }
    ctx->pc = 0x1E8EECu;
    {
        const bool branch_taken_0x1e8eec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8eec) {
            ctx->pc = 0x1E8F10u;
            goto label_1e8f10;
        }
    }
    ctx->pc = 0x1E8EF4u;
label_1e8ef4:
    // 0x1e8ef4: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x1e8ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_1e8ef8:
    // 0x1e8ef8: 0x40f809  jalr        $v0
label_1e8efc:
    if (ctx->pc == 0x1E8EFCu) {
        ctx->pc = 0x1E8EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8EF8u;
        // 0x1e8efc: 0x8c900038  lw          $s0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E8F00u;
        goto label_1e8f00;
    }
    ctx->pc = 0x1E8EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E8F00u);
        ctx->pc = 0x1E8EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8EF8u;
        // 0x1e8efc: 0x8c900038  lw          $s0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8EF8u, 0x1E8F00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E8F00u;
label_1e8f00:
    // 0x1e8f00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e8f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e8f04:
    // 0x1e8f04: 0x0  nop
    ctx->pc = 0x1e8f04u;
    // NOP
label_1e8f08:
    // 0x1e8f08: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
label_1e8f0c:
    if (ctx->pc == 0x1E8F0Cu) {
        ctx->pc = 0x1E8F10u;
        goto label_1e8f10;
    }
    ctx->pc = 0x1E8F08u;
    {
        const bool branch_taken_0x1e8f08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8f08) {
            ctx->pc = 0x1E8EF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8ef4;
        }
    }
    ctx->pc = 0x1E8F10u;
label_1e8f10:
    // 0x1e8f10: 0xc07a9cc  jal         func_1EA730
label_1e8f14:
    if (ctx->pc == 0x1E8F14u) {
        ctx->pc = 0x1E8F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8F10u;
        // 0x1e8f14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E8F18u;
        goto label_1e8f18;
    }
    ctx->pc = 0x1E8F10u;
    SET_GPR_U32(ctx, 31, 0x1E8F18u);
    ctx->pc = 0x1E8F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8F10u;
    // 0x1e8f14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA730u, 0x1E8F10u, 0x1E8F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8F18u;
label_1e8f18:
    // 0x1e8f18: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e8f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e8f1c:
    // 0x1e8f1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e8f1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e8f20:
    // 0x1e8f20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e8f20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e8f24:
    // 0x1e8f24: 0x3e00008  jr          $ra
label_1e8f28:
    if (ctx->pc == 0x1E8F28u) {
        ctx->pc = 0x1E8F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8F24u;
        // 0x1e8f28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E8F2Cu;
        goto label_1e8f2c;
    }
    ctx->pc = 0x1E8F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8F24u;
        // 0x1e8f28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8F2Cu;
label_1e8f2c:
    // 0x1e8f2c: 0x0  nop
    ctx->pc = 0x1e8f2cu;
    // NOP
    ctx->pc = 0x1e8f30u;
}
