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

// Function: sub_00201A00
// Address: 0x201a00 - 0x201a80
void sub_00201A00_0x201a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201A00_0x201a00");
#endif

    switch (ctx->pc) {
        case 0x201a28u: goto label_201a28;
        case 0x201a34u: goto label_201a34;
        case 0x201a50u: goto label_201a50;
        default: break;
    }

    ctx->pc = 0x201a00u;

    // 0x201a00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x201a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x201a04: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x201a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x201a08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x201a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x201a0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x201a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x201a10: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x201a10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201a14: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x201a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x201a18: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x201a18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201a1c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x201a1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201a20: 0xc096a88  jal         func_25AA20
    ctx->pc = 0x201A20u;
    SET_GPR_U32(ctx, 31, 0x201A28u);
    ctx->pc = 0x201A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201A20u;
    // 0x201a24: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA20u, 0x201A20u, 0x201A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201A28u;
label_201a28:
    // 0x201a28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x201a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201a2c: 0xc085e1c  jal         func_217870
    ctx->pc = 0x201A2Cu;
    SET_GPR_U32(ctx, 31, 0x201A34u);
    ctx->pc = 0x201A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201A2Cu;
    // 0x201a30: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217870u, 0x201A2Cu, 0x201A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201A34u;
label_201a34:
    // 0x201a34: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x201a34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x201a38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x201a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201a3c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x201a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201a40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x201a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201a44: 0x24e773d0  addiu       $a3, $a3, 0x73D0
    ctx->pc = 0x201a44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 29648));
    // 0x201a48: 0xc096b00  jal         func_25AC00
    ctx->pc = 0x201A48u;
    SET_GPR_U32(ctx, 31, 0x201A50u);
    ctx->pc = 0x201A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201A48u;
    // 0x201a4c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AC00u, 0x201A48u, 0x201A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201A50u;
label_201a50:
    // 0x201a50: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x201A50u;
    {
        const bool branch_taken_0x201a50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x201a50) {
            ctx->pc = 0x201A64u;
            goto label_201a64;
        }
    }
    ctx->pc = 0x201A58u;
    // 0x201a58: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x201a58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x201a5c: 0x246373d0  addiu       $v1, $v1, 0x73D0
    ctx->pc = 0x201a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29648));
    // 0x201a60: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x201a60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_201a64:
    // 0x201a64: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x201a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x201a68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x201a68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x201a6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x201a6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201a70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x201a70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201a74: 0x3e00008  jr          $ra
    ctx->pc = 0x201A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201A74u;
        // 0x201a78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201A7Cu;
    // 0x201a7c: 0x0  nop
    ctx->pc = 0x201a7cu;
    // NOP
    ctx->pc = 0x201a80u;
}
