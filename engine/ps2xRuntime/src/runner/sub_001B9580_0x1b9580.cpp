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

// Function: sub_001B9580
// Address: 0x1b9580 - 0x1b9690
void sub_001B9580_0x1b9580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9580_0x1b9580");
#endif

    switch (ctx->pc) {
        case 0x1b95b0u: goto label_1b95b0;
        case 0x1b95e0u: goto label_1b95e0;
        case 0x1b95fcu: goto label_1b95fc;
        case 0x1b960cu: goto label_1b960c;
        case 0x1b9650u: goto label_1b9650;
        default: break;
    }

    ctx->pc = 0x1b9580u;

    // 0x1b9580: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1b9580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1b9584: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1b9584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1b9588: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1b9588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1b958c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1b958cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1b9590: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b9590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b9594: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b9594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b9598: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b9598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b959c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b959cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b95a0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b95a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b95a4: 0xc494002c  lwc1        $f20, 0x2C($a0)
    ctx->pc = 0x1b95a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b95a8: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B95A8u;
    {
        const bool branch_taken_0x1b95a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B95ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B95A8u;
        // 0x1b95ac: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b95a8) {
            ctx->pc = 0x1B95CCu;
            goto label_1b95cc;
        }
    }
    ctx->pc = 0x1B95B0u;
label_1b95b0:
    // 0x1b95b0: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x1b95b0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b95b4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b95b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b95b8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1b95b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1b95bc: 0x0  nop
    ctx->pc = 0x1b95bcu;
    // NOP
    // 0x1b95c0: 0x0  nop
    ctx->pc = 0x1b95c0u;
    // NOP
    // 0x1b95c4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B95C4u;
    {
        const bool branch_taken_0x1b95c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b95c4) {
            ctx->pc = 0x1B95B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b95b0;
        }
    }
    ctx->pc = 0x1B95CCu;
label_1b95cc:
    // 0x1b95cc: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x1b95ccu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x1b95d0: 0x24920008  addiu       $s2, $a0, 0x8
    ctx->pc = 0x1b95d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1b95d4: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x1b95d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b95d8: 0x2631ad80  addiu       $s1, $s1, -0x5280
    ctx->pc = 0x1b95d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294946176));
    // 0x1b95dc: 0x27b00078  addiu       $s0, $sp, 0x78
    ctx->pc = 0x1b95dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
label_1b95e0:
    // 0x1b95e0: 0x8e540008  lw          $s4, 0x8($s2)
    ctx->pc = 0x1b95e0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1b95e4: 0x1280001a  beqz        $s4, . + 4 + (0x1A << 2)
    ctx->pc = 0x1B95E4u;
    {
        const bool branch_taken_0x1b95e4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b95e4) {
            ctx->pc = 0x1B9650u;
            goto label_1b9650;
        }
    }
    ctx->pc = 0x1B95ECu;
    // 0x1b95ec: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1b95ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1b95f0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1b95f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b95f4: 0xc06e604  jal         func_1B9810
    ctx->pc = 0x1B95F4u;
    SET_GPR_U32(ctx, 31, 0x1B95FCu);
    ctx->pc = 0x1B95F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B95F4u;
    // 0x1b95f8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9810u, 0x1B95F4u, 0x1B95FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B95FCu;
label_1b95fc:
    // 0x1b95fc: 0x3c0243b4  lui         $v0, 0x43B4
    ctx->pc = 0x1b95fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17332 << 16));
    // 0x1b9600: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1b9600u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b9604: 0xc0474d6  jal         func_11D358
    ctx->pc = 0x1B9604u;
    SET_GPR_U32(ctx, 31, 0x1B960Cu);
    ctx->pc = 0x1B9608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9604u;
    // 0x1b9608: 0x46006b00  add.s       $f12, $f13, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[13], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D358u, 0x1B9604u, 0x1B960Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B960Cu;
label_1b960c:
    // 0x1b960c: 0x3c0240c9  lui         $v0, 0x40C9
    ctx->pc = 0x1b960cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16585 << 16));
    // 0x1b9610: 0x3c0343b4  lui         $v1, 0x43B4
    ctx->pc = 0x1b9610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17332 << 16));
    // 0x1b9614: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1b9614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1b9618: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1b9618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b961c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1b961cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b9620: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1b9620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1b9624: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b9624u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b9628: 0x0  nop
    ctx->pc = 0x1b9628u;
    // NOP
    // 0x1b962c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1b962cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1b9630: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1b9630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1b9634: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1b9634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1b9638: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x1b9638u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1b963c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b963cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b9640: 0x0  nop
    ctx->pc = 0x1b9640u;
    // NOP
    // 0x1b9644: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b9644u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b9648: 0xc0795f0  jal         func_1E57C0
    ctx->pc = 0x1B9648u;
    SET_GPR_U32(ctx, 31, 0x1B9650u);
    ctx->pc = 0x1B964Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9648u;
    // 0x1b964c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E57C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E57C0u, 0x1B9648u, 0x1B9650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9650u;
label_1b9650:
    // 0x1b9650: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1b9650u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1b9654: 0x2e630003  sltiu       $v1, $s3, 0x3
    ctx->pc = 0x1b9654u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1b9658: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1b9658u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1b965c: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1B965Cu;
    {
        const bool branch_taken_0x1b965c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B965Cu;
        // 0x1b9660: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b965c) {
            ctx->pc = 0x1B95E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b95e0;
        }
    }
    ctx->pc = 0x1B9664u;
    // 0x1b9664: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1b9664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b9668: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b9668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b966c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1b966cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b9670: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b9670u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b9674: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b9674u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b9678: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b9678u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b967c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b967cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9680: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9680u;
        // 0x1b9684: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9688u;
    // 0x1b9688: 0x0  nop
    ctx->pc = 0x1b9688u;
    // NOP
    // 0x1b968c: 0x0  nop
    ctx->pc = 0x1b968cu;
    // NOP
    ctx->pc = 0x1b9690u;
}
