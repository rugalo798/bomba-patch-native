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

// Function: sub_0017D7E0
// Address: 0x17d7e0 - 0x17d880
void sub_0017D7E0_0x17d7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D7E0_0x17d7e0");
#endif

    switch (ctx->pc) {
        case 0x17d818u: goto label_17d818;
        case 0x17d820u: goto label_17d820;
        case 0x17d830u: goto label_17d830;
        case 0x17d858u: goto label_17d858;
        default: break;
    }

    ctx->pc = 0x17d7e0u;

    // 0x17d7e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x17d7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x17d7e4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x17d7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x17d7e8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x17d7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x17d7ec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x17d7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x17d7f0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x17d7f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d7f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x17d7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x17d7f8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x17d7f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d7fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x17d7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x17d800: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x17d800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d804: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x17d804u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x17d808: 0x11182a  slt         $v1, $zero, $s1
    ctx->pc = 0x17d808u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x17d80c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x17d80cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x17d810: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17D810u;
    {
        const bool branch_taken_0x17d810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17D814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D810u;
        // 0x17d814: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d810) {
            ctx->pc = 0x17D820u;
            goto label_17d820;
        }
    }
    ctx->pc = 0x17D818u;
label_17d818:
    // 0x17d818: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x17D818u;
    {
        const bool branch_taken_0x17d818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D818u;
        // 0x17d81c: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d818) {
            ctx->pc = 0x17D858u;
            goto label_17d858;
        }
    }
    ctx->pc = 0x17D820u;
label_17d820:
    // 0x17d820: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x17d820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x17d824: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x17d824u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x17d828: 0xc04f9cc  jal         func_13E730
    ctx->pc = 0x17D828u;
    SET_GPR_U32(ctx, 31, 0x17D830u);
    ctx->pc = 0x17D82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D828u;
    // 0x17d82c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E730u, 0x17D828u, 0x17D830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D830u;
label_17d830:
    // 0x17d830: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17D830u;
    {
        const bool branch_taken_0x17d830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d830) {
            ctx->pc = 0x17D840u;
            goto label_17d840;
        }
    }
    ctx->pc = 0x17D838u;
    // 0x17d838: 0xe4540034  swc1        $f20, 0x34($v0)
    ctx->pc = 0x17d838u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
    // 0x17d83c: 0x0  nop
    ctx->pc = 0x17d83cu;
    // NOP
label_17d840:
    // 0x17d840: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x17d840u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17d844: 0x211182a  slt         $v1, $s0, $s1
    ctx->pc = 0x17d844u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x17d848: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x17D848u;
    {
        const bool branch_taken_0x17d848 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17D84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D848u;
        // 0x17d84c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d848) {
            ctx->pc = 0x17D820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d820;
        }
    }
    ctx->pc = 0x17D850u;
    // 0x17d850: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x17D850u;
    {
        const bool branch_taken_0x17d850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d850) {
            ctx->pc = 0x17D818u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d818;
        }
    }
    ctx->pc = 0x17D858u;
label_17d858:
    // 0x17d858: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x17d858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x17d85c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x17d85cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17d860: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x17d860u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17d864: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x17d864u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17d868: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17d868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d86c: 0x3e00008  jr          $ra
    ctx->pc = 0x17D86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17D870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D86Cu;
        // 0x17d870: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D86Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D874u;
    // 0x17d874: 0x0  nop
    ctx->pc = 0x17d874u;
    // NOP
    // 0x17d878: 0x0  nop
    ctx->pc = 0x17d878u;
    // NOP
    // 0x17d87c: 0x0  nop
    ctx->pc = 0x17d87cu;
    // NOP
    ctx->pc = 0x17d880u;
}
