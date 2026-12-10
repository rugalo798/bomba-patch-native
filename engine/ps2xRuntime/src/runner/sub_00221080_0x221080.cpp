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

// Function: sub_00221080
// Address: 0x221080 - 0x2210f0
void sub_00221080_0x221080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221080_0x221080");
#endif

    switch (ctx->pc) {
        case 0x221090u: goto label_221090;
        case 0x2210a4u: goto label_2210a4;
        case 0x2210b8u: goto label_2210b8;
        case 0x2210ccu: goto label_2210cc;
        default: break;
    }

    ctx->pc = 0x221080u;

    // 0x221080: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x221080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x221084: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x221084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x221088: 0xc08a010  jal         func_228040
    ctx->pc = 0x221088u;
    SET_GPR_U32(ctx, 31, 0x221090u);
    ctx->pc = 0x22108Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221088u;
    // 0x22108c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221088u, 0x221090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221090u;
label_221090:
    // 0x221090: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221094: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x221094u;
    {
        const bool branch_taken_0x221094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x221094) {
            ctx->pc = 0x221098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221094u;
            // 0x221098: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2210A4u;
            goto label_2210a4;
        }
    }
    ctx->pc = 0x22109Cu;
    // 0x22109c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22109Cu;
    {
        const bool branch_taken_0x22109c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2210A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22109Cu;
        // 0x2210a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22109c) {
            ctx->pc = 0x2210B0u;
            goto label_2210b0;
        }
    }
    ctx->pc = 0x2210A4u;
label_2210a4:
    // 0x2210a4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2210A4u;
    {
        const bool branch_taken_0x2210a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2210a4) {
            ctx->pc = 0x2210A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2210A4u;
            // 0x2210a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2210B0u;
            goto label_2210b0;
        }
    }
    ctx->pc = 0x2210ACu;
    // 0x2210ac: 0x24507980  addiu       $s0, $v0, 0x7980
    ctx->pc = 0x2210acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 31104));
label_2210b0:
    // 0x2210b0: 0xc08a010  jal         func_228040
    ctx->pc = 0x2210B0u;
    SET_GPR_U32(ctx, 31, 0x2210B8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2210B0u, 0x2210B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2210B8u;
label_2210b8:
    // 0x2210b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2210b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2210bc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2210BCu;
    {
        const bool branch_taken_0x2210bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2210bc) {
            ctx->pc = 0x2210CCu;
            goto label_2210cc;
        }
    }
    ctx->pc = 0x2210C4u;
    // 0x2210c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2210C4u;
    {
        const bool branch_taken_0x2210c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2210C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2210C4u;
        // 0x2210c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2210c4) {
            ctx->pc = 0x2210D8u;
            goto label_2210d8;
        }
    }
    ctx->pc = 0x2210CCu;
label_2210cc:
    // 0x2210cc: 0x56000002  bnel        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2210CCu;
    {
        const bool branch_taken_0x2210cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2210cc) {
            ctx->pc = 0x2210D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2210CCu;
            // 0x2210d0: 0x2602624e  addiu       $v0, $s0, 0x624E (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 25166));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2210D8u;
            goto label_2210d8;
        }
    }
    ctx->pc = 0x2210D4u;
    // 0x2210d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2210d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2210d8:
    // 0x2210d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2210d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2210dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2210dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2210e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2210E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2210E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2210E0u;
        // 0x2210e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2210E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2210E8u;
    // 0x2210e8: 0x0  nop
    ctx->pc = 0x2210e8u;
    // NOP
    // 0x2210ec: 0x0  nop
    ctx->pc = 0x2210ecu;
    // NOP
    ctx->pc = 0x2210f0u;
}
