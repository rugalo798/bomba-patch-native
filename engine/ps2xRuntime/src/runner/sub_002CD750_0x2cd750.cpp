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

// Function: sub_002CD750
// Address: 0x2cd750 - 0x2cd810
void sub_002CD750_0x2cd750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CD750_0x2cd750");
#endif

    switch (ctx->pc) {
        case 0x2cd7a0u: goto label_2cd7a0;
        case 0x2cd7a8u: goto label_2cd7a8;
        case 0x2cd7acu: goto label_2cd7ac;
        case 0x2cd7c0u: goto label_2cd7c0;
        case 0x2cd7d4u: goto label_2cd7d4;
        case 0x2cd7f0u: goto label_2cd7f0;
        default: break;
    }

    ctx->pc = 0x2cd750u;

    // 0x2cd750: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2cd750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2cd754: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2cd754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2cd758: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2cd758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2cd75c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2cd75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2cd760: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2cd760u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd764: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2cd764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2cd768: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2cd768u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2cd76c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2cd76cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2cd770: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x2cd770u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x2cd774: 0x1240001e  beqz        $s2, . + 4 + (0x1E << 2)
    ctx->pc = 0x2CD774u;
    {
        const bool branch_taken_0x2cd774 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD774u;
        // 0x2cd778: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd774) {
            ctx->pc = 0x2CD7F0u;
            goto label_2cd7f0;
        }
    }
    ctx->pc = 0x2CD77Cu;
    // 0x2cd77c: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x2cd77cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x2cd780: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x2cd780u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x2cd784: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x2cd784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x2cd788: 0xe7b4005c  swc1        $f20, 0x5C($sp)
    ctx->pc = 0x2cd788u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x2cd78c: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x2cd78cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x2cd790: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x2cd790u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cd794: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CD794u;
    {
        const bool branch_taken_0x2cd794 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CD798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD794u;
        // 0x2cd798: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd794) {
            ctx->pc = 0x2CD7A8u;
            goto label_2cd7a8;
        }
    }
    ctx->pc = 0x2CD79Cu;
    // 0x2cd79c: 0xe6550014  swc1        $f21, 0x14($s2)
    ctx->pc = 0x2cd79cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
label_2cd7a0:
    // 0x2cd7a0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2CD7A0u;
    {
        const bool branch_taken_0x2cd7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD7A0u;
        // 0x2cd7a4: 0xe6540018  swc1        $f20, 0x18($s2) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd7a0) {
            ctx->pc = 0x2CD7F0u;
            goto label_2cd7f0;
        }
    }
    ctx->pc = 0x2CD7A8u;
label_2cd7a8:
    // 0x2cd7a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2cd7a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cd7ac:
    // 0x2cd7ac: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x2cd7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x2cd7b0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2cd7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cd7b4: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x2cd7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2cd7b8: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2CD7B8u;
    SET_GPR_U32(ctx, 31, 0x2CD7C0u);
    ctx->pc = 0x2CD7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD7B8u;
    // 0x2cd7bc: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2CD7B8u, 0x2CD7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD7C0u;
label_2cd7c0:
    // 0x2cd7c0: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x2cd7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x2cd7c4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2cd7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cd7c8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2cd7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2cd7cc: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2CD7CCu;
    SET_GPR_U32(ctx, 31, 0x2CD7D4u);
    ctx->pc = 0x2CD7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD7CCu;
    // 0x2cd7d0: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2CD7CCu, 0x2CD7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD7D4u;
label_2cd7d4:
    // 0x2cd7d4: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x2cd7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x2cd7d8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2cd7d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2cd7dc: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x2cd7dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cd7e0: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x2CD7E0u;
    {
        const bool branch_taken_0x2cd7e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CD7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD7E0u;
        // 0x2cd7e4: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd7e0) {
            ctx->pc = 0x2CD7ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cd7ac;
        }
    }
    ctx->pc = 0x2CD7E8u;
    // 0x2cd7e8: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2CD7E8u;
    {
        const bool branch_taken_0x2cd7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD7E8u;
        // 0x2cd7ec: 0xe6550014  swc1        $f21, 0x14($s2) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd7e8) {
            ctx->pc = 0x2CD7A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cd7a0;
        }
    }
    ctx->pc = 0x2CD7F0u;
label_2cd7f0:
    // 0x2cd7f0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2cd7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cd7f4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2cd7f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2cd7f8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2cd7f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cd7fc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2cd7fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2cd800: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2cd800u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cd804: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2cd804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cd808: 0x3e00008  jr          $ra
    ctx->pc = 0x2CD808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CD80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD808u;
        // 0x2cd80c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CD808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CD810u;
}
