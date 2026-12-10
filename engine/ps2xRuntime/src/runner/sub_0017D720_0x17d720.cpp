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

// Function: sub_0017D720
// Address: 0x17d720 - 0x17d7e0
void sub_0017D720_0x17d720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D720_0x17d720");
#endif

    switch (ctx->pc) {
        case 0x17d770u: goto label_17d770;
        case 0x17d778u: goto label_17d778;
        case 0x17d788u: goto label_17d788;
        case 0x17d7b8u: goto label_17d7b8;
        default: break;
    }

    ctx->pc = 0x17d720u;

    // 0x17d720: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x17d720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x17d724: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x17d724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x17d728: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x17d728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x17d72c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x17d72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x17d730: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x17d730u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d734: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x17d734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x17d738: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x17d738u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d73c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x17d73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x17d740: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x17d740u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d744: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x17d744u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x17d748: 0x11182a  slt         $v1, $zero, $s1
    ctx->pc = 0x17d748u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x17d74c: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x17d74cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x17d750: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x17d750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d754: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x17d754u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x17d758: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x17d758u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x17d75c: 0x460065c6  mov.s       $f23, $f12
    ctx->pc = 0x17d75cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[12]);
    // 0x17d760: 0x46006d86  mov.s       $f22, $f13
    ctx->pc = 0x17d760u;
    ctx->f[22] = FPU_MOV_S(ctx->f[13]);
    // 0x17d764: 0x46007546  mov.s       $f21, $f14
    ctx->pc = 0x17d764u;
    ctx->f[21] = FPU_MOV_S(ctx->f[14]);
    // 0x17d768: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17D768u;
    {
        const bool branch_taken_0x17d768 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17D76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D768u;
        // 0x17d76c: 0x46007d06  mov.s       $f20, $f15 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[15]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d768) {
            ctx->pc = 0x17D778u;
            goto label_17d778;
        }
    }
    ctx->pc = 0x17D770u;
label_17d770:
    // 0x17d770: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x17D770u;
    {
        const bool branch_taken_0x17d770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D770u;
        // 0x17d774: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d770) {
            ctx->pc = 0x17D7B8u;
            goto label_17d7b8;
        }
    }
    ctx->pc = 0x17D778u;
label_17d778:
    // 0x17d778: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x17d778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x17d77c: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x17d77cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x17d780: 0xc04f9cc  jal         func_13E730
    ctx->pc = 0x17D780u;
    SET_GPR_U32(ctx, 31, 0x17D788u);
    ctx->pc = 0x17D784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D780u;
    // 0x17d784: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E730u, 0x17D780u, 0x17D788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D788u;
label_17d788:
    // 0x17d788: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17D788u;
    {
        const bool branch_taken_0x17d788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d788) {
            ctx->pc = 0x17D7A0u;
            goto label_17d7a0;
        }
    }
    ctx->pc = 0x17D790u;
    // 0x17d790: 0xe4550000  swc1        $f21, 0x0($v0)
    ctx->pc = 0x17d790u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x17d794: 0xe4540014  swc1        $f20, 0x14($v0)
    ctx->pc = 0x17d794u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x17d798: 0xe4570030  swc1        $f23, 0x30($v0)
    ctx->pc = 0x17d798u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x17d79c: 0xe4560034  swc1        $f22, 0x34($v0)
    ctx->pc = 0x17d79cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
label_17d7a0:
    // 0x17d7a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x17d7a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17d7a4: 0x211182a  slt         $v1, $s0, $s1
    ctx->pc = 0x17d7a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x17d7a8: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x17D7A8u;
    {
        const bool branch_taken_0x17d7a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D7A8u;
        // 0x17d7ac: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d7a8) {
            ctx->pc = 0x17D778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d778;
        }
    }
    ctx->pc = 0x17D7B0u;
    // 0x17d7b0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x17D7B0u;
    {
        const bool branch_taken_0x17d7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d7b0) {
            ctx->pc = 0x17D770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d770;
        }
    }
    ctx->pc = 0x17D7B8u;
label_17d7b8:
    // 0x17d7b8: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x17d7b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x17d7bc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x17d7bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17d7c0: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x17d7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x17d7c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x17d7c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17d7c8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x17d7c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x17d7cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x17d7ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17d7d0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x17d7d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x17d7d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17d7d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d7d8: 0x3e00008  jr          $ra
    ctx->pc = 0x17D7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17D7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D7D8u;
        // 0x17d7dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D7D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D7E0u;
}
