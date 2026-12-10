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

// Function: sub_00201CC0
// Address: 0x201cc0 - 0x201dc0
void sub_00201CC0_0x201cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201CC0_0x201cc0");
#endif

    switch (ctx->pc) {
        case 0x201cf0u: goto label_201cf0;
        case 0x201d0cu: goto label_201d0c;
        case 0x201d70u: goto label_201d70;
        case 0x201d8cu: goto label_201d8c;
        default: break;
    }

    ctx->pc = 0x201cc0u;

    // 0x201cc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x201cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x201cc4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x201cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x201cc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x201cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x201ccc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x201cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x201cd0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x201cd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201cd4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x201cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x201cd8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x201cd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201cdc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x201cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x201ce0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x201ce0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201ce4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x201ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201ce8: 0xc096a88  jal         func_25AA20
    ctx->pc = 0x201CE8u;
    SET_GPR_U32(ctx, 31, 0x201CF0u);
    ctx->pc = 0x201CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201CE8u;
    // 0x201cec: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA20u, 0x201CE8u, 0x201CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201CF0u;
label_201cf0:
    // 0x201cf0: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x201cf0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x201cf4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x201cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201cf8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x201cf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201cfc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x201cfcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201d00: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x201d00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201d04: 0xc096b7c  jal         func_25ADF0
    ctx->pc = 0x201D04u;
    SET_GPR_U32(ctx, 31, 0x201D0Cu);
    ctx->pc = 0x201D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201D04u;
    // 0x201d08: 0x24e77320  addiu       $a3, $a3, 0x7320 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 29472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25ADF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25ADF0u, 0x201D04u, 0x201D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201D0Cu;
label_201d0c:
    // 0x201d0c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x201D0Cu;
    {
        const bool branch_taken_0x201d0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x201d0c) {
            ctx->pc = 0x201D20u;
            goto label_201d20;
        }
    }
    ctx->pc = 0x201D14u;
    // 0x201d14: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x201d14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x201d18: 0x24637320  addiu       $v1, $v1, 0x7320
    ctx->pc = 0x201d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29472));
    // 0x201d1c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x201d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_201d20:
    // 0x201d20: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x201d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x201d24: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x201d24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x201d28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x201d28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x201d2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x201d2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201d30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x201d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201d34: 0x3e00008  jr          $ra
    ctx->pc = 0x201D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201D34u;
        // 0x201d38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201D3Cu;
    // 0x201d3c: 0x0  nop
    ctx->pc = 0x201d3cu;
    // NOP
    // 0x201d40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x201d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x201d44: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x201d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x201d48: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x201d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x201d4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x201d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x201d50: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x201d50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201d54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x201d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x201d58: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x201d58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201d5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x201d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x201d60: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x201d60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201d64: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x201d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201d68: 0xc096a88  jal         func_25AA20
    ctx->pc = 0x201D68u;
    SET_GPR_U32(ctx, 31, 0x201D70u);
    ctx->pc = 0x201D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201D68u;
    // 0x201d6c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA20u, 0x201D68u, 0x201D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201D70u;
label_201d70:
    // 0x201d70: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x201d70u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x201d74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x201d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201d78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x201d78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201d7c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x201d7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201d80: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x201d80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201d84: 0xc096ba8  jal         func_25AEA0
    ctx->pc = 0x201D84u;
    SET_GPR_U32(ctx, 31, 0x201D8Cu);
    ctx->pc = 0x201D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201D84u;
    // 0x201d88: 0x24e772f0  addiu       $a3, $a3, 0x72F0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 29424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AEA0u, 0x201D84u, 0x201D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201D8Cu;
label_201d8c:
    // 0x201d8c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x201D8Cu;
    {
        const bool branch_taken_0x201d8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x201d8c) {
            ctx->pc = 0x201DA0u;
            goto label_201da0;
        }
    }
    ctx->pc = 0x201D94u;
    // 0x201d94: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x201d94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x201d98: 0x246372f0  addiu       $v1, $v1, 0x72F0
    ctx->pc = 0x201d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29424));
    // 0x201d9c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x201d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_201da0:
    // 0x201da0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x201da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x201da4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x201da4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x201da8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x201da8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x201dac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x201dacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201db0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x201db0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201db4: 0x3e00008  jr          $ra
    ctx->pc = 0x201DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201DB4u;
        // 0x201db8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201DBCu;
    // 0x201dbc: 0x0  nop
    ctx->pc = 0x201dbcu;
    // NOP
    ctx->pc = 0x201dc0u;
}
