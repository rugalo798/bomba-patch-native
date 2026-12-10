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

// Function: sub_00111050
// Address: 0x111050 - 0x1110b0
void sub_00111050_0x111050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00111050_0x111050");
#endif

    switch (ctx->pc) {
        case 0x111050u: goto label_111050;
        case 0x111054u: goto label_111054;
        case 0x111058u: goto label_111058;
        case 0x11105cu: goto label_11105c;
        case 0x111060u: goto label_111060;
        case 0x111064u: goto label_111064;
        case 0x111068u: goto label_111068;
        case 0x11106cu: goto label_11106c;
        case 0x111070u: goto label_111070;
        case 0x111074u: goto label_111074;
        case 0x111078u: goto label_111078;
        case 0x11107cu: goto label_11107c;
        case 0x111080u: goto label_111080;
        case 0x111084u: goto label_111084;
        case 0x111088u: goto label_111088;
        case 0x11108cu: goto label_11108c;
        case 0x111090u: goto label_111090;
        case 0x111094u: goto label_111094;
        case 0x111098u: goto label_111098;
        case 0x11109cu: goto label_11109c;
        case 0x1110a0u: goto label_1110a0;
        case 0x1110a4u: goto label_1110a4;
        case 0x1110a8u: goto label_1110a8;
        case 0x1110acu: goto label_1110ac;
        default: break;
    }

    ctx->pc = 0x111050u;

label_111050:
    // 0x111050: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x111050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_111054:
    // 0x111054: 0x308400fe  andi        $a0, $a0, 0xFE
    ctx->pc = 0x111054u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)254);
label_111058:
    // 0x111058: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x111058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_11105c:
    // 0x11105c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x11105cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_111060:
    // 0x111060: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x111060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_111064:
    // 0x111064: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x111064u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_111068:
    // 0x111068: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x111068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_11106c:
    // 0x11106c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x11106cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_111070:
    // 0x111070: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x111070u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_111074:
    // 0x111074: 0x40f809  jalr        $v0
label_111078:
    if (ctx->pc == 0x111078u) {
        ctx->pc = 0x111078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111074u;
        // 0x111078: 0x34640001  ori         $a0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x11107Cu;
        goto label_11107c;
    }
    ctx->pc = 0x111074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11107Cu);
        ctx->pc = 0x111078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111074u;
        // 0x111078: 0x34640001  ori         $a0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111074u, 0x11107Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11107Cu;
label_11107c:
    // 0x11107c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_111080:
    if (ctx->pc == 0x111080u) {
        ctx->pc = 0x111080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11107Cu;
        // 0x111080: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111084u;
        goto label_111084;
    }
    ctx->pc = 0x11107Cu;
    {
        const bool branch_taken_0x11107c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x111080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11107Cu;
        // 0x111080: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11107c) {
            ctx->pc = 0x1110A0u;
            goto label_1110a0;
        }
    }
    ctx->pc = 0x111084u;
label_111084:
    // 0x111084: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x111084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
label_111088:
    // 0x111088: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x111088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_11108c:
    // 0x11108c: 0x8c642ac0  lw          $a0, 0x2AC0($v1)
    ctx->pc = 0x11108cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 10944)));
label_111090:
    // 0x111090: 0xac702ac0  sw          $s0, 0x2AC0($v1)
    ctx->pc = 0x111090u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 10944), GPR_U32(ctx, 16));
label_111094:
    // 0x111094: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x111094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_111098:
    // 0x111098: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x111098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_11109c:
    // 0x11109c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11109cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1110a0:
    // 0x1110a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1110a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1110a4:
    // 0x1110a4: 0x3e00008  jr          $ra
label_1110a8:
    if (ctx->pc == 0x1110A8u) {
        ctx->pc = 0x1110A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110A4u;
        // 0x1110a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1110ACu;
        goto label_1110ac;
    }
    ctx->pc = 0x1110A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1110A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110A4u;
        // 0x1110a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1110A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1110ACu;
label_1110ac:
    // 0x1110ac: 0x0  nop
    ctx->pc = 0x1110acu;
    // NOP
    ctx->pc = 0x1110b0u;
}
