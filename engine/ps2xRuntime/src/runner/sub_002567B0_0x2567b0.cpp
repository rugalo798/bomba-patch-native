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

// Function: sub_002567B0
// Address: 0x2567b0 - 0x256810
void sub_002567B0_0x2567b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002567B0_0x2567b0");
#endif

    switch (ctx->pc) {
        case 0x2567c0u: goto label_2567c0;
        case 0x2567f0u: goto label_2567f0;
        case 0x256800u: goto label_256800;
        default: break;
    }

    ctx->pc = 0x2567b0u;

    // 0x2567b0: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x2567b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2567b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2567b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2567b8: 0x8079038  j           func_1E40E0
    ctx->pc = 0x2567B8u;
    ctx->pc = 0x2567BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2567B8u;
    // 0x2567bc: 0x8c44cd60  lw          $a0, -0x32A0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    sub_001E40E0_0x1e40e0(rdram, ctx, runtime); return;
    ctx->pc = 0x2567C0u;
label_2567c0:
    // 0x2567c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2567c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2567c4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2567c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2567c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2567c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2567cc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2567ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2567d0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2567d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2567d4: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x2567d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2567d8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x2567d8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x2567dc: 0xac64cd68  sw          $a0, -0x3298($v1)
    ctx->pc = 0x2567dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56CD68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CD68u, _value); } while (0);
    // 0x2567e0: 0xe454cd6c  swc1        $f20, -0x3294($v0)
    ctx->pc = 0x2567e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x56CD6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CD6Cu, _value); } while (0); }
    // 0x2567e4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2567e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2567e8: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x2567E8u;
    SET_GPR_U32(ctx, 31, 0x2567F0u);
    ctx->pc = 0x2567ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2567E8u;
    // 0x2567ec: 0x8c44cd60  lw          $a0, -0x32A0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x2567E8u, 0x2567F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2567F0u;
label_2567f0:
    // 0x2567f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2567f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2567f4: 0x8c44cd60  lw          $a0, -0x32A0($v0)
    ctx->pc = 0x2567f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CD60u));
    // 0x2567f8: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x2567F8u;
    SET_GPR_U32(ctx, 31, 0x256800u);
    ctx->pc = 0x2567FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2567F8u;
    // 0x2567fc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x2567F8u, 0x256800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256800u;
label_256800:
    // 0x256800: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x256800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x256804: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x256804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x256808: 0x3e00008  jr          $ra
    ctx->pc = 0x256808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256808u;
        // 0x25680c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256810u;
}
