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

// Function: sub_0017D670
// Address: 0x17d670 - 0x17d720
void sub_0017D670_0x17d670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D670_0x17d670");
#endif

    switch (ctx->pc) {
        case 0x17d6b4u: goto label_17d6b4;
        case 0x17d6c8u: goto label_17d6c8;
        case 0x17d6dcu: goto label_17d6dc;
        case 0x17d6ecu: goto label_17d6ec;
        default: break;
    }

    ctx->pc = 0x17d670u;

    // 0x17d670: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x17d670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17d674: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x17d674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x17d678: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x17d678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x17d67c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x17d67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x17d680: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x17d680u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d684: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x17d684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x17d688: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x17d688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d68c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x17d68cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x17d690: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x17d690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d694: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x17d694u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x17d698: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17d698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d69c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x17d69cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17d6a0: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x17d6a0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x17d6a4: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x17d6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x17d6a8: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x17d6a8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x17d6ac: 0xc04f994  jal         func_13E650
    ctx->pc = 0x17D6ACu;
    SET_GPR_U32(ctx, 31, 0x17D6B4u);
    ctx->pc = 0x17D6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D6ACu;
    // 0x17d6b0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E650u, 0x17D6ACu, 0x17D6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D6B4u;
label_17d6b4:
    // 0x17d6b4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x17d6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x17d6b8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x17d6b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d6bc: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x17d6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x17d6c0: 0xc04f980  jal         func_13E600
    ctx->pc = 0x17D6C0u;
    SET_GPR_U32(ctx, 31, 0x17D6C8u);
    ctx->pc = 0x17D6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D6C0u;
    // 0x17d6c4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E600u, 0x17D6C0u, 0x17D6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D6C8u;
label_17d6c8:
    // 0x17d6c8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x17d6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x17d6cc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17d6ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d6d0: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x17d6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x17d6d4: 0xc04f9e0  jal         func_13E780
    ctx->pc = 0x17D6D4u;
    SET_GPR_U32(ctx, 31, 0x17D6DCu);
    ctx->pc = 0x17D6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D6D4u;
    // 0x17d6d8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E780u, 0x17D6D4u, 0x17D6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D6DCu;
label_17d6dc:
    // 0x17d6dc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x17d6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x17d6e0: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x17d6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x17d6e4: 0xc04f9cc  jal         func_13E730
    ctx->pc = 0x17D6E4u;
    SET_GPR_U32(ctx, 31, 0x17D6ECu);
    ctx->pc = 0x17D6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D6E4u;
    // 0x17d6e8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E730u, 0x17D6E4u, 0x17D6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D6ECu;
label_17d6ec:
    // 0x17d6ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17D6ECu;
    {
        const bool branch_taken_0x17d6ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d6ec) {
            ctx->pc = 0x17D6FCu;
            goto label_17d6fc;
        }
    }
    ctx->pc = 0x17D6F4u;
    // 0x17d6f4: 0xe4540014  swc1        $f20, 0x14($v0)
    ctx->pc = 0x17d6f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x17d6f8: 0xe4550034  swc1        $f21, 0x34($v0)
    ctx->pc = 0x17d6f8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
label_17d6fc:
    // 0x17d6fc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x17d6fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17d700: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x17d700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x17d704: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x17d704u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17d708: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x17d708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x17d70c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x17d70cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17d710: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17d710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d714: 0x3e00008  jr          $ra
    ctx->pc = 0x17D714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17D718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D714u;
        // 0x17d718: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D71Cu;
    // 0x17d71c: 0x0  nop
    ctx->pc = 0x17d71cu;
    // NOP
    ctx->pc = 0x17d720u;
}
