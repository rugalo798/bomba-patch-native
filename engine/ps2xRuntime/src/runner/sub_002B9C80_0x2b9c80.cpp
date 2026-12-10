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

// Function: sub_002B9C80
// Address: 0x2b9c80 - 0x2b9d10
void sub_002B9C80_0x2b9c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9C80_0x2b9c80");
#endif

    switch (ctx->pc) {
        case 0x2b9cc0u: goto label_2b9cc0;
        case 0x2b9cd0u: goto label_2b9cd0;
        case 0x2b9ce0u: goto label_2b9ce0;
        case 0x2b9ce8u: goto label_2b9ce8;
        default: break;
    }

    ctx->pc = 0x2b9c80u;

    // 0x2b9c80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b9c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b9c84: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b9c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b9c88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b9c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b9c8c: 0x24633064  addiu       $v1, $v1, 0x3064
    ctx->pc = 0x2b9c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12388));
    // 0x2b9c90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b9c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b9c94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b9c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b9c98: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2b9c98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9c9c: 0x11863c  dsll32      $s0, $s1, 24
    ctx->pc = 0x2b9c9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) << (32 + 24));
    // 0x2b9ca0: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x2b9ca0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x2b9ca4: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x2b9ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2b9ca8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2b9ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b9cac: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2b9cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b9cb0: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B9CB0u;
    {
        const bool branch_taken_0x2b9cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9cb0) {
            ctx->pc = 0x2B9CF8u;
            goto label_2b9cf8;
        }
    }
    ctx->pc = 0x2B9CB8u;
    // 0x2b9cb8: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x2B9CB8u;
    SET_GPR_U32(ctx, 31, 0x2B9CC0u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x2B9CB8u, 0x2B9CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9CC0u;
label_2b9cc0:
    // 0x2b9cc0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B9CC0u;
    {
        const bool branch_taken_0x2b9cc0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b9cc0) {
            ctx->pc = 0x2B9CD0u;
            goto label_2b9cd0;
        }
    }
    ctx->pc = 0x2B9CC8u;
    // 0x2b9cc8: 0xc053d2c  jal         func_14F4B0
    ctx->pc = 0x2B9CC8u;
    SET_GPR_U32(ctx, 31, 0x2B9CD0u);
    ctx->pc = 0x2B9CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9CC8u;
    // 0x2b9ccc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4B0u, 0x2B9CC8u, 0x2B9CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9CD0u;
label_2b9cd0:
    // 0x2b9cd0: 0x118e3c  dsll32      $s1, $s1, 24
    ctx->pc = 0x2b9cd0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 24));
    // 0x2b9cd4: 0x118e3f  dsra32      $s1, $s1, 24
    ctx->pc = 0x2b9cd4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
    // 0x2b9cd8: 0xc053d1c  jal         func_14F470
    ctx->pc = 0x2B9CD8u;
    SET_GPR_U32(ctx, 31, 0x2B9CE0u);
    ctx->pc = 0x2B9CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9CD8u;
    // 0x2b9cdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F470u, 0x2B9CD8u, 0x2B9CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9CE0u;
label_2b9ce0:
    // 0x2b9ce0: 0xc053d34  jal         func_14F4D0
    ctx->pc = 0x2B9CE0u;
    SET_GPR_U32(ctx, 31, 0x2B9CE8u);
    ctx->pc = 0x2B9CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9CE0u;
    // 0x2b9ce4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4D0u, 0x2B9CE0u, 0x2B9CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9CE8u;
label_2b9ce8:
    // 0x2b9ce8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b9ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b9cec: 0x24633140  addiu       $v1, $v1, 0x3140
    ctx->pc = 0x2b9cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12608));
    // 0x2b9cf0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2b9cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2b9cf4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2b9cf4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_2b9cf8:
    // 0x2b9cf8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b9cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b9cfc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b9cfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b9d00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b9d00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b9d04: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9D04u;
        // 0x2b9d08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9D0Cu;
    // 0x2b9d0c: 0x0  nop
    ctx->pc = 0x2b9d0cu;
    // NOP
    ctx->pc = 0x2b9d10u;
}
