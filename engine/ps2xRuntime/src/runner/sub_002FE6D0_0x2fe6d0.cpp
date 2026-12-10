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

// Function: sub_002FE6D0
// Address: 0x2fe6d0 - 0x2fe720
void sub_002FE6D0_0x2fe6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FE6D0_0x2fe6d0");
#endif

    switch (ctx->pc) {
        case 0x2fe6e4u: goto label_2fe6e4;
        case 0x2fe6f4u: goto label_2fe6f4;
        case 0x2fe70cu: goto label_2fe70c;
        default: break;
    }

    ctx->pc = 0x2fe6d0u;

    // 0x2fe6d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2fe6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2fe6d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2fe6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2fe6d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2fe6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2fe6dc: 0xc0c5afc  jal         func_316BF0
    ctx->pc = 0x2FE6DCu;
    SET_GPR_U32(ctx, 31, 0x2FE6E4u);
    ctx->pc = 0x2FE6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE6DCu;
    // 0x2fe6e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BF0u, 0x2FE6DCu, 0x2FE6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE6E4u;
label_2fe6e4:
    // 0x2fe6e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FE6E4u;
    {
        const bool branch_taken_0x2fe6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fe6e4) {
            ctx->pc = 0x2FE6F4u;
            goto label_2fe6f4;
        }
    }
    ctx->pc = 0x2FE6ECu;
    // 0x2fe6ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2FE6ECu;
    {
        const bool branch_taken_0x2fe6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE6ECu;
        // 0x2fe6f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe6ec) {
            ctx->pc = 0x2FE710u;
            goto label_2fe710;
        }
    }
    ctx->pc = 0x2FE6F4u;
label_2fe6f4:
    // 0x2fe6f4: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2fe6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2fe6f8: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2fe6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2fe6fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fe6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe700: 0x24a5e910  addiu       $a1, $a1, -0x16F0
    ctx->pc = 0x2fe700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961424));
    // 0x2fe704: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2FE704u;
    SET_GPR_U32(ctx, 31, 0x2FE70Cu);
    ctx->pc = 0x2FE708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE704u;
    // 0x2fe708: 0x24c62570  addiu       $a2, $a2, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2FE704u, 0x2FE70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE70Cu;
label_2fe70c:
    // 0x2fe70c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fe70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fe710:
    // 0x2fe710: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2fe710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fe714: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fe714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fe718: 0x3e00008  jr          $ra
    ctx->pc = 0x2FE718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FE71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE718u;
        // 0x2fe71c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FE718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FE720u;
}
