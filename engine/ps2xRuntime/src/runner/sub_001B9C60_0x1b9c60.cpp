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

// Function: sub_001B9C60
// Address: 0x1b9c60 - 0x1b9d40
void sub_001B9C60_0x1b9c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9C60_0x1b9c60");
#endif

    switch (ctx->pc) {
        case 0x1b9c7cu: goto label_1b9c7c;
        case 0x1b9c8cu: goto label_1b9c8c;
        case 0x1b9c94u: goto label_1b9c94;
        case 0x1b9ca8u: goto label_1b9ca8;
        case 0x1b9cc8u: goto label_1b9cc8;
        case 0x1b9ce0u: goto label_1b9ce0;
        case 0x1b9cfcu: goto label_1b9cfc;
        case 0x1b9d04u: goto label_1b9d04;
        case 0x1b9d0cu: goto label_1b9d0c;
        case 0x1b9d1cu: goto label_1b9d1c;
        case 0x1b9d24u: goto label_1b9d24;
        default: break;
    }

    ctx->pc = 0x1b9c60u;

    // 0x1b9c60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b9c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b9c64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b9c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b9c68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b9c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b9c6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b9c6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9c70: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b9c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b9c74: 0xc06e7fc  jal         func_1B9FF0
    ctx->pc = 0x1B9C74u;
    SET_GPR_U32(ctx, 31, 0x1B9C7Cu);
    ctx->pc = 0x1B9C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9C74u;
    // 0x1b9c78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9FF0u, 0x1B9C74u, 0x1B9C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9C7Cu;
label_1b9c7c:
    // 0x1b9c7c: 0x1a200003  blez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B9C7Cu;
    {
        const bool branch_taken_0x1b9c7c = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x1b9c7c) {
            ctx->pc = 0x1B9C8Cu;
            goto label_1b9c8c;
        }
    }
    ctx->pc = 0x1B9C84u;
    // 0x1b9c84: 0xc06e7f4  jal         func_1B9FD0
    ctx->pc = 0x1B9C84u;
    SET_GPR_U32(ctx, 31, 0x1B9C8Cu);
    ctx->pc = 0x1B9C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9C84u;
    // 0x1b9c88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9FD0u, 0x1B9C84u, 0x1B9C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9C8Cu;
label_1b9c8c:
    // 0x1b9c8c: 0xc06e7d8  jal         func_1B9F60
    ctx->pc = 0x1B9C8Cu;
    SET_GPR_U32(ctx, 31, 0x1B9C94u);
    ctx->pc = 0x1B9F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9F60u, 0x1B9C8Cu, 0x1B9C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9C94u;
label_1b9c94:
    // 0x1b9c94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b9c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b9c98: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1B9C98u;
    {
        const bool branch_taken_0x1b9c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1B9C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9C98u;
        // 0x1b9c9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9c98) {
            ctx->pc = 0x1B9CC8u;
            goto label_1b9cc8;
        }
    }
    ctx->pc = 0x1B9CA0u;
    // 0x1b9ca0: 0xc04dac8  jal         func_136B20
    ctx->pc = 0x1B9CA0u;
    SET_GPR_U32(ctx, 31, 0x1B9CA8u);
    ctx->pc = 0x136B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136B20u, 0x1B9CA0u, 0x1B9CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9CA8u;
label_1b9ca8:
    // 0x1b9ca8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B9CA8u;
    {
        const bool branch_taken_0x1b9ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9ca8) {
            ctx->pc = 0x1B9CC8u;
            goto label_1b9cc8;
        }
    }
    ctx->pc = 0x1B9CB0u;
    // 0x1b9cb0: 0x16200002  bnez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B9CB0u;
    {
        const bool branch_taken_0x1b9cb0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9CB0u;
        // 0x1b9cb4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9cb0) {
            ctx->pc = 0x1B9CBCu;
            goto label_1b9cbc;
        }
    }
    ctx->pc = 0x1B9CB8u;
    // 0x1b9cb8: 0x24110025  addiu       $s1, $zero, 0x25
    ctx->pc = 0x1b9cb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_1b9cbc:
    // 0x1b9cbc: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1b9cbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1b9cc0: 0xc05356c  jal         func_14D5B0
    ctx->pc = 0x1B9CC0u;
    SET_GPR_U32(ctx, 31, 0x1B9CC8u);
    ctx->pc = 0x1B9CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9CC0u;
    // 0x1b9cc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D5B0u, 0x1B9CC0u, 0x1B9CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9CC8u;
label_1b9cc8:
    // 0x1b9cc8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b9cc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9ccc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b9cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9cd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b9cd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9cd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b9cd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9CD8u;
        // 0x1b9cdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9CE0u;
label_1b9ce0:
    // 0x1b9ce0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b9ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b9ce4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b9ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b9ce8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b9ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b9cec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b9cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b9cf0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b9cf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9cf4: 0xc06e870  jal         func_1BA1C0
    ctx->pc = 0x1B9CF4u;
    SET_GPR_U32(ctx, 31, 0x1B9CFCu);
    ctx->pc = 0x1B9CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9CF4u;
    // 0x1b9cf8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA1C0u, 0x1B9CF4u, 0x1B9CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9CFCu;
label_1b9cfc:
    // 0x1b9cfc: 0xc06e7fc  jal         func_1B9FF0
    ctx->pc = 0x1B9CFCu;
    SET_GPR_U32(ctx, 31, 0x1B9D04u);
    ctx->pc = 0x1B9D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9CFCu;
    // 0x1b9d00: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9FF0u, 0x1B9CFCu, 0x1B9D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9D04u;
label_1b9d04:
    // 0x1b9d04: 0xc06e820  jal         func_1BA080
    ctx->pc = 0x1B9D04u;
    SET_GPR_U32(ctx, 31, 0x1B9D0Cu);
    ctx->pc = 0x1B9D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9D04u;
    // 0x1b9d08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA080u, 0x1B9D04u, 0x1B9D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9D0Cu;
label_1b9d0c:
    // 0x1b9d0c: 0x1a200003  blez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B9D0Cu;
    {
        const bool branch_taken_0x1b9d0c = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x1b9d0c) {
            ctx->pc = 0x1B9D1Cu;
            goto label_1b9d1c;
        }
    }
    ctx->pc = 0x1B9D14u;
    // 0x1b9d14: 0xc06e7f4  jal         func_1B9FD0
    ctx->pc = 0x1B9D14u;
    SET_GPR_U32(ctx, 31, 0x1B9D1Cu);
    ctx->pc = 0x1B9D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9D14u;
    // 0x1b9d18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9FD0u, 0x1B9D14u, 0x1B9D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9D1Cu;
label_1b9d1c:
    // 0x1b9d1c: 0xc06e7e8  jal         func_1B9FA0
    ctx->pc = 0x1B9D1Cu;
    SET_GPR_U32(ctx, 31, 0x1B9D24u);
    ctx->pc = 0x1B9FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9FA0u, 0x1B9D1Cu, 0x1B9D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9D24u;
label_1b9d24:
    // 0x1b9d24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b9d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9d28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b9d28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9d2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b9d2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9d30: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9D30u;
        // 0x1b9d34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9D38u;
    // 0x1b9d38: 0x0  nop
    ctx->pc = 0x1b9d38u;
    // NOP
    // 0x1b9d3c: 0x0  nop
    ctx->pc = 0x1b9d3cu;
    // NOP
    ctx->pc = 0x1b9d40u;
}
