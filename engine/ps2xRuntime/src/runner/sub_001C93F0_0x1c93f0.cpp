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

// Function: sub_001C93F0
// Address: 0x1c93f0 - 0x1c94e0
void sub_001C93F0_0x1c93f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C93F0_0x1c93f0");
#endif

    switch (ctx->pc) {
        case 0x1c9450u: goto label_1c9450;
        case 0x1c947cu: goto label_1c947c;
        case 0x1c94a8u: goto label_1c94a8;
        default: break;
    }

    ctx->pc = 0x1c93f0u;

    // 0x1c93f0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1c93f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1c93f4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c93f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c93f8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c93f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c93fc: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c93fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c9400: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c9400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c9404: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c9404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c9408: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c9408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c940c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c940cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c9410: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c9410u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9414: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c9414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c9418: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x1c9418u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1c941c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c941cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c9420: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1c9420u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9424: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c9424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c9428: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1c9428u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c942c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c942cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c9430: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1c9430u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9434: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x1c9434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9438: 0x240b02d  daddu       $s6, $s2, $zero
    ctx->pc = 0x1c9438u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c943c: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x1c943cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x1c9440: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C9440u;
    {
        const bool branch_taken_0x1c9440 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9440u;
        // 0x1c9444: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9440) {
            ctx->pc = 0x1C9498u;
            goto label_1c9498;
        }
    }
    ctx->pc = 0x1C9448u;
    // 0x1c9448: 0x27b700a4  addiu       $s7, $sp, 0xA4
    ctx->pc = 0x1c9448u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1c944c: 0x27be00a8  addiu       $fp, $sp, 0xA8
    ctx->pc = 0x1c944cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
label_1c9450:
    // 0x1c9450: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1c9450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c9454: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c9454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9458: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1c9458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c945c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c945cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9460: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1c9460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9464: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x1c9464u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1c9468: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1c9468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c946c: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x1c946cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x1c9470: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x1c9470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9474: 0xc04f0f0  jal         func_13C3C0
    ctx->pc = 0x1C9474u;
    SET_GPR_U32(ctx, 31, 0x1C947Cu);
    ctx->pc = 0x1C9478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9474u;
    // 0x1c9478: 0xe7c00000  swc1        $f0, 0x0($fp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C3C0u, 0x1C9474u, 0x1C947Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C947Cu;
label_1c947c:
    // 0x1c947c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1c947cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c9480: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x1c9480u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1c9484: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1c9484u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1c9488: 0x235102a  slt         $v0, $s1, $s5
    ctx->pc = 0x1c9488u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1c948c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1c948cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1c9490: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1C9490u;
    {
        const bool branch_taken_0x1c9490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9490u;
        // 0x1c9494: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9490) {
            ctx->pc = 0x1C9450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9450;
        }
    }
    ctx->pc = 0x1C9498u;
label_1c9498:
    // 0x1c9498: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c9498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c949c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c949cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c94a0: 0xc072c20  jal         func_1CB080
    ctx->pc = 0x1C94A0u;
    SET_GPR_U32(ctx, 31, 0x1C94A8u);
    ctx->pc = 0x1C94A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C94A0u;
    // 0x1c94a4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB080u, 0x1C94A0u, 0x1C94A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C94A8u;
label_1c94a8:
    // 0x1c94a8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c94a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c94ac: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c94acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c94b0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c94b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c94b4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c94b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c94b8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c94b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c94bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c94bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c94c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c94c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c94c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c94c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c94c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c94c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c94cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c94ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c94d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C94D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C94D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C94D0u;
        // 0x1c94d4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C94D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C94D8u;
    // 0x1c94d8: 0x0  nop
    ctx->pc = 0x1c94d8u;
    // NOP
    // 0x1c94dc: 0x0  nop
    ctx->pc = 0x1c94dcu;
    // NOP
    ctx->pc = 0x1c94e0u;
}
