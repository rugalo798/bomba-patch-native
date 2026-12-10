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

// Function: sub_002E7310
// Address: 0x2e7310 - 0x2e73a0
void sub_002E7310_0x2e7310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7310_0x2e7310");
#endif

    switch (ctx->pc) {
        case 0x2e7324u: goto label_2e7324;
        case 0x2e733cu: goto label_2e733c;
        case 0x2e7354u: goto label_2e7354;
        case 0x2e735cu: goto label_2e735c;
        case 0x2e7364u: goto label_2e7364;
        case 0x2e7374u: goto label_2e7374;
        case 0x2e737cu: goto label_2e737c;
        case 0x2e738cu: goto label_2e738c;
        default: break;
    }

    ctx->pc = 0x2e7310u;

    // 0x2e7310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e7310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e7314: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e7314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e7318: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e7318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e731c: 0xc08c3f4  jal         func_230FD0
    ctx->pc = 0x2E731Cu;
    SET_GPR_U32(ctx, 31, 0x2E7324u);
    ctx->pc = 0x2E7320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E731Cu;
    // 0x2e7320: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230FD0u, 0x2E731Cu, 0x2E7324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7324u;
label_2e7324:
    // 0x2e7324: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e7324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e7328: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e732c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2E732Cu;
    {
        const bool branch_taken_0x2e732c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e732c) {
            ctx->pc = 0x2E735Cu;
            goto label_2e735c;
        }
    }
    ctx->pc = 0x2E7334u;
    // 0x2e7334: 0xc08c40c  jal         func_231030
    ctx->pc = 0x2E7334u;
    SET_GPR_U32(ctx, 31, 0x2E733Cu);
    ctx->pc = 0x231030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231030u, 0x2E7334u, 0x2E733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E733Cu;
label_2e733c:
    // 0x2e733c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e733cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e7340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e7344: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E7344u;
    {
        const bool branch_taken_0x2e7344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e7344) {
            ctx->pc = 0x2E735Cu;
            goto label_2e735c;
        }
    }
    ctx->pc = 0x2E734Cu;
    // 0x2e734c: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E734Cu;
    SET_GPR_U32(ctx, 31, 0x2E7354u);
    ctx->pc = 0x2E7350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E734Cu;
    // 0x2e7350: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E734Cu, 0x2E7354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7354u;
label_2e7354:
    // 0x2e7354: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2E7354u;
    {
        const bool branch_taken_0x2e7354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7354u;
        // 0x2e7358: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7354) {
            ctx->pc = 0x2E7390u;
            goto label_2e7390;
        }
    }
    ctx->pc = 0x2E735Cu;
label_2e735c:
    // 0x2e735c: 0xc2352f0  jal         func_8D4BC0
    ctx->pc = 0x2E735Cu;
    SET_GPR_U32(ctx, 31, 0x2E7364u);
    ctx->pc = 0x8D4BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4BC0u, 0x2E735Cu, 0x2E7364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7364u;
label_2e7364:
    // 0x2e7364: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E7364u;
    {
        const bool branch_taken_0x2e7364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e7364) {
            ctx->pc = 0x2E7368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7364u;
            // 0x2e7368: 0x2404001d  addiu       $a0, $zero, 0x1D (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7374u;
            goto label_2e7374;
        }
    }
    ctx->pc = 0x2E736Cu;
    // 0x2e736c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2E736Cu;
    {
        const bool branch_taken_0x2e736c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E736Cu;
        // 0x2e7370: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e736c) {
            ctx->pc = 0x2E7390u;
            goto label_2e7390;
        }
    }
    ctx->pc = 0x2E7374u;
label_2e7374:
    // 0x2e7374: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E7374u;
    SET_GPR_U32(ctx, 31, 0x2E737Cu);
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E7374u, 0x2E737Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E737Cu;
label_2e737c:
    // 0x2e737c: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e737cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e7380: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e7380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e7384: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E7384u;
    SET_GPR_U32(ctx, 31, 0x2E738Cu);
    ctx->pc = 0x2E7388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7384u;
    // 0x2e7388: 0x24a57280  addiu       $a1, $a1, 0x7280 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E7384u, 0x2E738Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E738Cu;
label_2e738c:
    // 0x2e738c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e738cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e7390:
    // 0x2e7390: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e7390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e7394: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e7394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e7398: 0x3e00008  jr          $ra
    ctx->pc = 0x2E7398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7398u;
        // 0x2e739c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E73A0u;
}
