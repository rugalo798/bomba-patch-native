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

// Function: sub_001C5190
// Address: 0x1c5190 - 0x1c5220
void sub_001C5190_0x1c5190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5190_0x1c5190");
#endif

    switch (ctx->pc) {
        case 0x1c51b0u: goto label_1c51b0;
        case 0x1c51c0u: goto label_1c51c0;
        case 0x1c51ccu: goto label_1c51cc;
        case 0x1c51d8u: goto label_1c51d8;
        case 0x1c51fcu: goto label_1c51fc;
        default: break;
    }

    ctx->pc = 0x1c5190u;

    // 0x1c5190: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c5190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c5194: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1c5194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1c5198: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c5198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c519c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c519cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c51a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c51a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c51a4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1c51a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1c51a8: 0xc04ee44  jal         func_13B910
    ctx->pc = 0x1C51A8u;
    SET_GPR_U32(ctx, 31, 0x1C51B0u);
    ctx->pc = 0x1C51ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C51A8u;
    // 0x1c51ac: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B910u, 0x1C51A8u, 0x1C51B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C51B0u;
label_1c51b0:
    // 0x1c51b0: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1c51b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x1c51b4: 0x27b00058  addiu       $s0, $sp, 0x58
    ctx->pc = 0x1c51b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1c51b8: 0xc04ee3c  jal         func_13B8F0
    ctx->pc = 0x1C51B8u;
    SET_GPR_U32(ctx, 31, 0x1C51C0u);
    ctx->pc = 0x1C51BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C51B8u;
    // 0x1c51bc: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8F0u, 0x1C51B8u, 0x1C51C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C51C0u;
label_1c51c0:
    // 0x1c51c0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1c51c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1c51c4: 0xc04ee40  jal         func_13B900
    ctx->pc = 0x1C51C4u;
    SET_GPR_U32(ctx, 31, 0x1C51CCu);
    ctx->pc = 0x1C51C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C51C4u;
    // 0x1c51c8: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B900u, 0x1C51C4u, 0x1C51CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C51CCu;
label_1c51cc:
    // 0x1c51cc: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x1c51ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x1c51d0: 0xc04ee38  jal         func_13B8E0
    ctx->pc = 0x1C51D0u;
    SET_GPR_U32(ctx, 31, 0x1C51D8u);
    ctx->pc = 0x1C51D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C51D0u;
    // 0x1c51d4: 0x27b00044  addiu       $s0, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8E0u, 0x1C51D0u, 0x1C51D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C51D8u;
label_1c51d8:
    // 0x1c51d8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1c51d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1c51dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1c51dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c51e0: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1c51e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x1c51e4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1c51e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1c51e8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x1c51e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c51ec: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1c51ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c51f0: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1c51f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c51f4: 0xc071488  jal         func_1C5220
    ctx->pc = 0x1C51F4u;
    SET_GPR_U32(ctx, 31, 0x1C51FCu);
    ctx->pc = 0x1C51F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C51F4u;
    // 0x1c51f8: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5220u, 0x1C51F4u, 0x1C51FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C51FCu;
label_1c51fc:
    // 0x1c51fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1c51fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c5200: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1c5200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c5204: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c5204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c5208: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c5208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c520c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C520Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C520Cu;
        // 0x1c5210: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C520Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5214u;
    // 0x1c5214: 0x0  nop
    ctx->pc = 0x1c5214u;
    // NOP
    // 0x1c5218: 0x0  nop
    ctx->pc = 0x1c5218u;
    // NOP
    // 0x1c521c: 0x0  nop
    ctx->pc = 0x1c521cu;
    // NOP
    ctx->pc = 0x1c5220u;
}
