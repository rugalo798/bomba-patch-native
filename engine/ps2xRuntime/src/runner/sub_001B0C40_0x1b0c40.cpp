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

// Function: sub_001B0C40
// Address: 0x1b0c40 - 0x1b0d30
void sub_001B0C40_0x1b0c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0C40_0x1b0c40");
#endif

    switch (ctx->pc) {
        case 0x1b0c7cu: goto label_1b0c7c;
        case 0x1b0cb8u: goto label_1b0cb8;
        case 0x1b0cccu: goto label_1b0ccc;
        case 0x1b0ce0u: goto label_1b0ce0;
        case 0x1b0cf4u: goto label_1b0cf4;
        case 0x1b0d00u: goto label_1b0d00;
        default: break;
    }

    ctx->pc = 0x1b0c40u;

    // 0x1b0c40: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1b0c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1b0c44: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1b0c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1b0c48: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b0c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b0c4c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b0c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b0c50: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1b0c50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0c54: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b0c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b0c58: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b0c58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0c5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b0c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b0c60: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1b0c60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0c64: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1b0c64u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1b0c68: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x1b0c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0c6c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b0c6cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b0c70: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x1b0c70u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x1b0c74: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x1B0C74u;
    SET_GPR_U32(ctx, 31, 0x1B0C7Cu);
    ctx->pc = 0x1B0C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0C74u;
    // 0x1b0c78: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x1B0C74u, 0x1B0C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0C7Cu;
label_1b0c7c:
    // 0x1b0c7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b0c7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0c80: 0x27a2007c  addiu       $v0, $sp, 0x7C
    ctx->pc = 0x1b0c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x1b0c84: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x1b0c84u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1b0c88: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1B0C88u;
    {
        const bool branch_taken_0x1b0c88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0C88u;
        // 0x1b0c8c: 0xe4540000  swc1        $f20, 0x0($v0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0c88) {
            ctx->pc = 0x1B0D00u;
            goto label_1b0d00;
        }
    }
    ctx->pc = 0x1B0C90u;
    // 0x1b0c90: 0x27a20078  addiu       $v0, $sp, 0x78
    ctx->pc = 0x1b0c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1b0c94: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B0C94u;
    {
        const bool branch_taken_0x1b0c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0c94) {
            ctx->pc = 0x1B0CB8u;
            goto label_1b0cb8;
        }
    }
    ctx->pc = 0x1B0C9Cu;
    // 0x1b0c9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b0c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0ca0: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1b0ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1b0ca4: 0xe7b50060  swc1        $f21, 0x60($sp)
    ctx->pc = 0x1b0ca4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1b0ca8: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x1b0ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x1b0cac: 0xe7b40064  swc1        $f20, 0x64($sp)
    ctx->pc = 0x1b0cacu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1b0cb0: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x1B0CB0u;
    SET_GPR_U32(ctx, 31, 0x1B0CB8u);
    ctx->pc = 0x1B0CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0CB0u;
    // 0x1b0cb4: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x1B0CB0u, 0x1B0CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0CB8u;
label_1b0cb8:
    // 0x1b0cb8: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B0CB8u;
    {
        const bool branch_taken_0x1b0cb8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0cb8) {
            ctx->pc = 0x1B0CCCu;
            goto label_1b0ccc;
        }
    }
    ctx->pc = 0x1B0CC0u;
    // 0x1b0cc0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b0cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0cc4: 0xc079654  jal         func_1E5950
    ctx->pc = 0x1B0CC4u;
    SET_GPR_U32(ctx, 31, 0x1B0CCCu);
    ctx->pc = 0x1B0CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0CC4u;
    // 0x1b0cc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x1B0CC4u, 0x1B0CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0CCCu;
label_1b0ccc:
    // 0x1b0ccc: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B0CCCu;
    {
        const bool branch_taken_0x1b0ccc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0ccc) {
            ctx->pc = 0x1B0CE0u;
            goto label_1b0ce0;
        }
    }
    ctx->pc = 0x1B0CD4u;
    // 0x1b0cd4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b0cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0cd8: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x1B0CD8u;
    SET_GPR_U32(ctx, 31, 0x1B0CE0u);
    ctx->pc = 0x1B0CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0CD8u;
    // 0x1b0cdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x1B0CD8u, 0x1B0CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0CE0u;
label_1b0ce0:
    // 0x1b0ce0: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B0CE0u;
    {
        const bool branch_taken_0x1b0ce0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0ce0) {
            ctx->pc = 0x1B0CF4u;
            goto label_1b0cf4;
        }
    }
    ctx->pc = 0x1B0CE8u;
    // 0x1b0ce8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b0ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0cec: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x1B0CECu;
    SET_GPR_U32(ctx, 31, 0x1B0CF4u);
    ctx->pc = 0x1B0CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0CECu;
    // 0x1b0cf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x1B0CECu, 0x1B0CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0CF4u;
label_1b0cf4:
    // 0x1b0cf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b0cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0cf8: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x1B0CF8u;
    SET_GPR_U32(ctx, 31, 0x1B0D00u);
    ctx->pc = 0x1B0CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0CF8u;
    // 0x1b0cfc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x1B0CF8u, 0x1B0D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0D00u;
label_1b0d00:
    // 0x1b0d00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b0d00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0d04: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1b0d04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b0d08: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b0d08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b0d0c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1b0d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1b0d10: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b0d10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b0d14: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b0d14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b0d18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b0d18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b0d1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b0d1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b0d20: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0D20u;
        // 0x1b0d24: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0D28u;
    // 0x1b0d28: 0x0  nop
    ctx->pc = 0x1b0d28u;
    // NOP
    // 0x1b0d2c: 0x0  nop
    ctx->pc = 0x1b0d2cu;
    // NOP
    ctx->pc = 0x1b0d30u;
}
