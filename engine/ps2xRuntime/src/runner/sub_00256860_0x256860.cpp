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

// Function: sub_00256860
// Address: 0x256860 - 0x256920
void sub_00256860_0x256860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00256860_0x256860");
#endif

    switch (ctx->pc) {
        case 0x256884u: goto label_256884;
        case 0x25688cu: goto label_25688c;
        case 0x2568a4u: goto label_2568a4;
        case 0x2568b0u: goto label_2568b0;
        case 0x2568bcu: goto label_2568bc;
        case 0x2568d0u: goto label_2568d0;
        case 0x2568f8u: goto label_2568f8;
        case 0x256910u: goto label_256910;
        default: break;
    }

    ctx->pc = 0x256860u;

    // 0x256860: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x256860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x256864: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x256864u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x256868: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x256868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25686c: 0x2484cd60  addiu       $a0, $a0, -0x32A0
    ctx->pc = 0x25686cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954336));
    // 0x256870: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x256870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x256874: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x256874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256878: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x256878u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x25687c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x25687Cu;
    SET_GPR_U32(ctx, 31, 0x256884u);
    ctx->pc = 0x256880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25687Cu;
    // 0x256880: 0xaf809f00  sw          $zero, -0x6100($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942464), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x25687Cu, 0x256884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256884u;
label_256884:
    // 0x256884: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x256884u;
    SET_GPR_U32(ctx, 31, 0x25688Cu);
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x256884u, 0x25688Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25688Cu;
label_25688c:
    // 0x25688c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25688cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x256890: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x256890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256894: 0xac62cd60  sw          $v0, -0x32A0($v1)
    ctx->pc = 0x256894u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CD60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CD60u, _value); } while (0);
    // 0x256898: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x256898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25689c: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x25689Cu;
    SET_GPR_U32(ctx, 31, 0x2568A4u);
    ctx->pc = 0x2568A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25689Cu;
    // 0x2568a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x25689Cu, 0x2568A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2568A4u;
label_2568a4:
    // 0x2568a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2568a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2568a8: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2568A8u;
    SET_GPR_U32(ctx, 31, 0x2568B0u);
    ctx->pc = 0x2568ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2568A8u;
    // 0x2568ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2568A8u, 0x2568B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2568B0u;
label_2568b0:
    // 0x2568b0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2568b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2568b4: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2568B4u;
    SET_GPR_U32(ctx, 31, 0x2568BCu);
    ctx->pc = 0x2568B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2568B4u;
    // 0x2568b8: 0x8c44cd60  lw          $a0, -0x32A0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2568B4u, 0x2568BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2568BCu;
label_2568bc:
    // 0x2568bc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2568bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2568c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2568c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2568c4: 0xac62cd64  sw          $v0, -0x329C($v1)
    ctx->pc = 0x2568c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CD64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CD64u, _value); } while (0);
    // 0x2568c8: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2568C8u;
    SET_GPR_U32(ctx, 31, 0x2568D0u);
    ctx->pc = 0x2568CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2568C8u;
    // 0x2568cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2568C8u, 0x2568D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2568D0u;
label_2568d0:
    // 0x2568d0: 0x3c037f7f  lui         $v1, 0x7F7F
    ctx->pc = 0x2568d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32639 << 16));
    // 0x2568d4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2568d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2568d8: 0x3464ffff  ori         $a0, $v1, 0xFFFF
    ctx->pc = 0x2568d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2568dc: 0xac40cd68  sw          $zero, -0x3298($v0)
    ctx->pc = 0x2568dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CD68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CD68u, _value); } while (0);
    // 0x2568e0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2568e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2568e4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2568e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2568e8: 0xac64cd6c  sw          $a0, -0x3294($v1)
    ctx->pc = 0x2568e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56CD6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CD6Cu, _value); } while (0);
    // 0x2568ec: 0x8c44cd60  lw          $a0, -0x32A0($v0)
    ctx->pc = 0x2568ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CD60u));
    // 0x2568f0: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x2568F0u;
    SET_GPR_U32(ctx, 31, 0x2568F8u);
    ctx->pc = 0x2568F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2568F0u;
    // 0x2568f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x2568F0u, 0x2568F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2568F8u;
label_2568f8:
    // 0x2568f8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2568f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2568fc: 0x3c037f7f  lui         $v1, 0x7F7F
    ctx->pc = 0x2568fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32639 << 16));
    // 0x256900: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x256900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x256904: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x256904u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x256908: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x256908u;
    SET_GPR_U32(ctx, 31, 0x256910u);
    ctx->pc = 0x25690Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256908u;
    // 0x25690c: 0x8c44cd60  lw          $a0, -0x32A0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x256908u, 0x256910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256910u;
label_256910:
    // 0x256910: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x256910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x256914: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x256914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256918: 0x3e00008  jr          $ra
    ctx->pc = 0x256918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256918u;
        // 0x25691c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256920u;
}
