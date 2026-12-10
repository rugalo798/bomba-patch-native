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

// Function: sub_0011D280
// Address: 0x11d280 - 0x11d2f8
void sub_0011D280_0x11d280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D280_0x11d280");
#endif

    switch (ctx->pc) {
        case 0x11d2c0u: goto label_11d2c0;
        case 0x11d2c8u: goto label_11d2c8;
        case 0x11d2d0u: goto label_11d2d0;
        case 0x11d2ecu: goto label_11d2ec;
        default: break;
    }

    ctx->pc = 0x11d280u;

    // 0x11d280: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11d280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11d284: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x11d284u;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
    // 0x11d288: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11d288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11d28c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x11d28cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x11d290: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x11d290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x11d294: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x11d294u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x11d298: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x11d298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11d29c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x11d29cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x11d2a0: 0x3c023f49  lui         $v0, 0x3F49
    ctx->pc = 0x11d2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16201 << 16));
    // 0x11d2a4: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x11d2a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x11d2a8: 0x34420fda  ori         $v0, $v0, 0xFDA
    ctx->pc = 0x11d2a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4058);
    // 0x11d2ac: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x11d2acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x11d2b0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11D2B0u;
    {
        const bool branch_taken_0x11d2b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11D2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D2B0u;
        // 0x11d2b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d2b0) {
            ctx->pc = 0x11D2C8u;
            goto label_11d2c8;
        }
    }
    ctx->pc = 0x11D2B8u;
    // 0x11d2b8: 0xc04707e  jal         func_11C1F8
    ctx->pc = 0x11D2B8u;
    SET_GPR_U32(ctx, 31, 0x11D2C0u);
    ctx->pc = 0x11D2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D2B8u;
    // 0x11d2bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C1F8u, 0x11D2B8u, 0x11D2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D2C0u;
label_11d2c0:
    // 0x11d2c0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x11D2C0u;
    {
        const bool branch_taken_0x11d2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D2C0u;
        // 0x11d2c4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d2c0) {
            ctx->pc = 0x11D2F0u;
            goto label_11d2f0;
        }
    }
    ctx->pc = 0x11D2C8u;
label_11d2c8:
    // 0x11d2c8: 0xc046896  jal         func_11A258
    ctx->pc = 0x11D2C8u;
    SET_GPR_U32(ctx, 31, 0x11D2D0u);
    ctx->pc = 0x11A258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A258u, 0x11D2C8u, 0x11D2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D2D0u;
label_11d2d0:
    // 0x11d2d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x11d2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d2d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x11d2d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x11d2d8: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x11d2d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x11d2dc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x11d2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x11d2e0: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x11d2e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x11d2e4: 0xc04707e  jal         func_11C1F8
    ctx->pc = 0x11D2E4u;
    SET_GPR_U32(ctx, 31, 0x11D2ECu);
    ctx->pc = 0x11D2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D2E4u;
    // 0x11d2e8: 0x822023  subu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C1F8u, 0x11D2E4u, 0x11D2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D2ECu;
label_11d2ec:
    // 0x11d2ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11d2ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_11d2f0:
    // 0x11d2f0: 0x3e00008  jr          $ra
    ctx->pc = 0x11D2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D2F0u;
        // 0x11d2f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D2F8u;
}
