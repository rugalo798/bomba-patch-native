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

// Function: sub_0025B410
// Address: 0x25b410 - 0x25b490
void sub_0025B410_0x25b410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B410_0x25b410");
#endif

    switch (ctx->pc) {
        case 0x25b42cu: goto label_25b42c;
        case 0x25b44cu: goto label_25b44c;
        case 0x25b454u: goto label_25b454;
        case 0x25b45cu: goto label_25b45c;
        case 0x25b46cu: goto label_25b46c;
        default: break;
    }

    ctx->pc = 0x25b410u;

    // 0x25b410: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25b410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25b414: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25b414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25b418: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25b418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25b41c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25b41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25b420: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25b420u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b424: 0xc06dae8  jal         func_1B6BA0
    ctx->pc = 0x25B424u;
    SET_GPR_U32(ctx, 31, 0x25B42Cu);
    ctx->pc = 0x25B428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B424u;
    // 0x25b428: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6BA0u, 0x25B424u, 0x25B42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B42Cu;
label_25b42c:
    // 0x25b42c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25b42cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25b430: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x25b430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x25b434: 0x8c70ce18  lw          $s0, -0x31E8($v1)
    ctx->pc = 0x25b434u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x56CE18u));
    // 0x25b438: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25b438u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b43c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25b43cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b440: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25b440u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b444: 0xc096de0  jal         func_25B780
    ctx->pc = 0x25B444u;
    SET_GPR_U32(ctx, 31, 0x25B44Cu);
    ctx->pc = 0x25B448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B444u;
    // 0x25b448: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B780u, 0x25B444u, 0x25B44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B44Cu;
label_25b44c:
    // 0x25b44c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25B44Cu;
    {
        const bool branch_taken_0x25b44c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x25b44c) {
            ctx->pc = 0x25B45Cu;
            goto label_25b45c;
        }
    }
    ctx->pc = 0x25B454u;
label_25b454:
    // 0x25b454: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x25B454u;
    {
        const bool branch_taken_0x25b454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B454u;
        // 0x25b458: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b454) {
            ctx->pc = 0x25B46Cu;
            goto label_25b46c;
        }
    }
    ctx->pc = 0x25B45Cu;
label_25b45c:
    // 0x25b45c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b460: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x25b460u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25b464: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x25B464u;
    {
        const bool branch_taken_0x25b464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B464u;
        // 0x25b468: 0xac51ce1c  sw          $s1, -0x31E4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294954524), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b464) {
            ctx->pc = 0x25B454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b454;
        }
    }
    ctx->pc = 0x25B46Cu;
label_25b46c:
    // 0x25b46c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25b46cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25b470: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25b470u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25b474: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25b474u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b478: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25b478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b47c: 0x3e00008  jr          $ra
    ctx->pc = 0x25B47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B47Cu;
        // 0x25b480: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B484u;
    // 0x25b484: 0x0  nop
    ctx->pc = 0x25b484u;
    // NOP
    // 0x25b488: 0x0  nop
    ctx->pc = 0x25b488u;
    // NOP
    // 0x25b48c: 0x0  nop
    ctx->pc = 0x25b48cu;
    // NOP
    ctx->pc = 0x25b490u;
}
