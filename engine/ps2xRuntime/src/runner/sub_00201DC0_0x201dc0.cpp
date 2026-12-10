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

// Function: sub_00201DC0
// Address: 0x201dc0 - 0x201e80
void sub_00201DC0_0x201dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201DC0_0x201dc0");
#endif

    switch (ctx->pc) {
        case 0x201df4u: goto label_201df4;
        case 0x201e00u: goto label_201e00;
        case 0x201e14u: goto label_201e14;
        case 0x201e1cu: goto label_201e1c;
        case 0x201e24u: goto label_201e24;
        case 0x201e40u: goto label_201e40;
        default: break;
    }

    ctx->pc = 0x201dc0u;

    // 0x201dc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x201dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x201dc4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x201dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x201dc8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x201dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x201dcc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x201dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x201dd0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x201dd0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201dd4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x201dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x201dd8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x201dd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201ddc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x201ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x201de0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x201de0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201de4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x201de4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201de8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x201de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201dec: 0xc096a88  jal         func_25AA20
    ctx->pc = 0x201DECu;
    SET_GPR_U32(ctx, 31, 0x201DF4u);
    ctx->pc = 0x201DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201DECu;
    // 0x201df0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA20u, 0x201DECu, 0x201DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201DF4u;
label_201df4:
    // 0x201df4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x201df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201df8: 0xc096c64  jal         func_25B190
    ctx->pc = 0x201DF8u;
    SET_GPR_U32(ctx, 31, 0x201E00u);
    ctx->pc = 0x201DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201DF8u;
    // 0x201dfc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B190u, 0x201DF8u, 0x201E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201E00u;
label_201e00:
    // 0x201e00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x201e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x201e04: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x201E04u;
    {
        const bool branch_taken_0x201e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x201e04) {
            ctx->pc = 0x201E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201E04u;
            // 0x201e08: 0x3264ffff  andi        $a0, $s3, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x201E1Cu;
            goto label_201e1c;
        }
    }
    ctx->pc = 0x201E0Cu;
    // 0x201e0c: 0xc085dc8  jal         func_217720
    ctx->pc = 0x201E0Cu;
    SET_GPR_U32(ctx, 31, 0x201E14u);
    ctx->pc = 0x201E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201E0Cu;
    // 0x201e10: 0x3264ffff  andi        $a0, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x217720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217720u, 0x201E0Cu, 0x201E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201E14u;
label_201e14:
    // 0x201e14: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x201E14u;
    {
        const bool branch_taken_0x201e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x201e14) {
            ctx->pc = 0x201E24u;
            goto label_201e24;
        }
    }
    ctx->pc = 0x201E1Cu;
label_201e1c:
    // 0x201e1c: 0xc085cf4  jal         func_2173D0
    ctx->pc = 0x201E1Cu;
    SET_GPR_U32(ctx, 31, 0x201E24u);
    ctx->pc = 0x2173D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2173D0u, 0x201E1Cu, 0x201E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201E24u;
label_201e24:
    // 0x201e24: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x201e24u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x201e28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x201e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201e2c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x201e2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201e30: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x201e30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201e34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x201e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201e38: 0xc096b7c  jal         func_25ADF0
    ctx->pc = 0x201E38u;
    SET_GPR_U32(ctx, 31, 0x201E40u);
    ctx->pc = 0x201E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201E38u;
    // 0x201e3c: 0x24e772e0  addiu       $a3, $a3, 0x72E0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 29408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25ADF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25ADF0u, 0x201E38u, 0x201E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201E40u;
label_201e40:
    // 0x201e40: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x201E40u;
    {
        const bool branch_taken_0x201e40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x201e40) {
            ctx->pc = 0x201E54u;
            goto label_201e54;
        }
    }
    ctx->pc = 0x201E48u;
    // 0x201e48: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x201e48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x201e4c: 0x246372e0  addiu       $v1, $v1, 0x72E0
    ctx->pc = 0x201e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29408));
    // 0x201e50: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x201e50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_201e54:
    // 0x201e54: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x201e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x201e58: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x201e58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x201e5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x201e5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x201e60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x201e60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x201e64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x201e64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201e68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x201e68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x201E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201E6Cu;
        // 0x201e70: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201E74u;
    // 0x201e74: 0x0  nop
    ctx->pc = 0x201e74u;
    // NOP
    // 0x201e78: 0x0  nop
    ctx->pc = 0x201e78u;
    // NOP
    // 0x201e7c: 0x0  nop
    ctx->pc = 0x201e7cu;
    // NOP
    ctx->pc = 0x201e80u;
}
