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

// Function: sub_002B5D80
// Address: 0x2b5d80 - 0x2b5e00
void sub_002B5D80_0x2b5d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5D80_0x2b5d80");
#endif

    switch (ctx->pc) {
        case 0x2b5d94u: goto label_2b5d94;
        case 0x2b5dc4u: goto label_2b5dc4;
        default: break;
    }

    ctx->pc = 0x2b5d80u;

    // 0x2b5d80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b5d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b5d84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b5d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b5d88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b5d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b5d8c: 0xc09b430  jal         func_26D0C0
    ctx->pc = 0x2B5D8Cu;
    SET_GPR_U32(ctx, 31, 0x2B5D94u);
    ctx->pc = 0x2B5D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5D8Cu;
    // 0x2b5d90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D0C0u, 0x2B5D8Cu, 0x2B5D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5D94u;
label_2b5d94:
    // 0x2b5d94: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2B5D94u;
    {
        const bool branch_taken_0x2b5d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b5d94) {
            ctx->pc = 0x2B5D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B5D94u;
            // 0x2b5d98: 0x102100  sll         $a0, $s0, 4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B5DC4u;
            goto label_2b5dc4;
        }
    }
    ctx->pc = 0x2B5D9Cu;
    // 0x2b5d9c: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x2b5d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x2b5da0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b5da0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b5da4: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x2b5da4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2b5da8: 0x24632ad1  addiu       $v1, $v1, 0x2AD1
    ctx->pc = 0x2b5da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10961));
    // 0x2b5dac: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x2b5dacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b5db0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2b5db0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b5db4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2b5db4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b5db8: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x2b5db8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x2b5dbc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2B5DBCu;
    {
        const bool branch_taken_0x2b5dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5DBCu;
        // 0x2b5dc0: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5dbc) {
            ctx->pc = 0x2B5DE4u;
            goto label_2b5de4;
        }
    }
    ctx->pc = 0x2B5DC4u;
label_2b5dc4:
    // 0x2b5dc4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b5dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b5dc8: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x2b5dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2b5dcc: 0x24632ad1  addiu       $v1, $v1, 0x2AD1
    ctx->pc = 0x2b5dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10961));
    // 0x2b5dd0: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x2b5dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b5dd4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2b5dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b5dd8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2b5dd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b5ddc: 0x306300fe  andi        $v1, $v1, 0xFE
    ctx->pc = 0x2b5ddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
    // 0x2b5de0: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b5de0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_2b5de4:
    // 0x2b5de4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b5de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b5de8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b5de8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b5dec: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5DECu;
        // 0x2b5df0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5DF4u;
    // 0x2b5df4: 0x0  nop
    ctx->pc = 0x2b5df4u;
    // NOP
    // 0x2b5df8: 0x0  nop
    ctx->pc = 0x2b5df8u;
    // NOP
    // 0x2b5dfc: 0x0  nop
    ctx->pc = 0x2b5dfcu;
    // NOP
    ctx->pc = 0x2b5e00u;
}
