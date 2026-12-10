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

// Function: sub_00201AF0
// Address: 0x201af0 - 0x201ba0
void sub_00201AF0_0x201af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201AF0_0x201af0");
#endif

    switch (ctx->pc) {
        case 0x201b1cu: goto label_201b1c;
        case 0x201b28u: goto label_201b28;
        case 0x201b3cu: goto label_201b3c;
        case 0x201b44u: goto label_201b44;
        case 0x201b4cu: goto label_201b4c;
        case 0x201b68u: goto label_201b68;
        default: break;
    }

    ctx->pc = 0x201af0u;

    // 0x201af0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x201af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x201af4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x201af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x201af8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x201af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x201afc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x201afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x201b00: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x201b00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201b04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x201b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x201b08: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x201b08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201b0c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x201b0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201b10: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x201b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201b14: 0xc096a88  jal         func_25AA20
    ctx->pc = 0x201B14u;
    SET_GPR_U32(ctx, 31, 0x201B1Cu);
    ctx->pc = 0x201B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201B14u;
    // 0x201b18: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA20u, 0x201B14u, 0x201B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201B1Cu;
label_201b1c:
    // 0x201b1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x201b1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201b20: 0xc096c64  jal         func_25B190
    ctx->pc = 0x201B20u;
    SET_GPR_U32(ctx, 31, 0x201B28u);
    ctx->pc = 0x201B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201B20u;
    // 0x201b24: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B190u, 0x201B20u, 0x201B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201B28u;
label_201b28:
    // 0x201b28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x201b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x201b2c: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x201B2Cu;
    {
        const bool branch_taken_0x201b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x201b2c) {
            ctx->pc = 0x201B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201B2Cu;
            // 0x201b30: 0x3244ffff  andi        $a0, $s2, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x201B44u;
            goto label_201b44;
        }
    }
    ctx->pc = 0x201B34u;
    // 0x201b34: 0xc085dc8  jal         func_217720
    ctx->pc = 0x201B34u;
    SET_GPR_U32(ctx, 31, 0x201B3Cu);
    ctx->pc = 0x201B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201B34u;
    // 0x201b38: 0x3244ffff  andi        $a0, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x217720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217720u, 0x201B34u, 0x201B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201B3Cu;
label_201b3c:
    // 0x201b3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x201B3Cu;
    {
        const bool branch_taken_0x201b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x201b3c) {
            ctx->pc = 0x201B4Cu;
            goto label_201b4c;
        }
    }
    ctx->pc = 0x201B44u;
label_201b44:
    // 0x201b44: 0xc085cf4  jal         func_2173D0
    ctx->pc = 0x201B44u;
    SET_GPR_U32(ctx, 31, 0x201B4Cu);
    ctx->pc = 0x2173D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2173D0u, 0x201B44u, 0x201B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201B4Cu;
label_201b4c:
    // 0x201b4c: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x201b4cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x201b50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x201b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201b54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x201b54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201b58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x201b58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201b5c: 0x24e77370  addiu       $a3, $a3, 0x7370
    ctx->pc = 0x201b5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 29552));
    // 0x201b60: 0xc096b00  jal         func_25AC00
    ctx->pc = 0x201B60u;
    SET_GPR_U32(ctx, 31, 0x201B68u);
    ctx->pc = 0x201B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201B60u;
    // 0x201b64: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AC00u, 0x201B60u, 0x201B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201B68u;
label_201b68:
    // 0x201b68: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x201B68u;
    {
        const bool branch_taken_0x201b68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x201b68) {
            ctx->pc = 0x201B7Cu;
            goto label_201b7c;
        }
    }
    ctx->pc = 0x201B70u;
    // 0x201b70: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x201b70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x201b74: 0x24637370  addiu       $v1, $v1, 0x7370
    ctx->pc = 0x201b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29552));
    // 0x201b78: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x201b78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_201b7c:
    // 0x201b7c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x201b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x201b80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x201b80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x201b84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x201b84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x201b88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x201b88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201b8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x201b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201b90: 0x3e00008  jr          $ra
    ctx->pc = 0x201B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201B90u;
        // 0x201b94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201B98u;
    // 0x201b98: 0x0  nop
    ctx->pc = 0x201b98u;
    // NOP
    // 0x201b9c: 0x0  nop
    ctx->pc = 0x201b9cu;
    // NOP
    ctx->pc = 0x201ba0u;
}
