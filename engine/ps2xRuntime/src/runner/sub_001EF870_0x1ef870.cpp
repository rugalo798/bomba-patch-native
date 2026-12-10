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

// Function: sub_001EF870
// Address: 0x1ef870 - 0x1ef940
void sub_001EF870_0x1ef870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF870_0x1ef870");
#endif

    switch (ctx->pc) {
        case 0x1ef880u: goto label_1ef880;
        case 0x1ef8a0u: goto label_1ef8a0;
        case 0x1ef8acu: goto label_1ef8ac;
        case 0x1ef8b4u: goto label_1ef8b4;
        case 0x1ef8bcu: goto label_1ef8bc;
        case 0x1ef8ccu: goto label_1ef8cc;
        case 0x1ef90cu: goto label_1ef90c;
        case 0x1ef914u: goto label_1ef914;
        default: break;
    }

    ctx->pc = 0x1ef870u;

    // 0x1ef870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ef870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ef874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ef874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ef878: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x1EF878u;
    SET_GPR_U32(ctx, 31, 0x1EF880u);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x1EF878u, 0x1EF880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF880u;
label_1ef880:
    // 0x1ef880: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1ef880u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1ef884: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1ef884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1ef888: 0x248482a8  addiu       $a0, $a0, -0x7D58
    ctx->pc = 0x1ef888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935208));
    // 0x1ef88c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1ef88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1ef890: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1ef890u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ef894: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef898: 0xc2621c0  jal         func_988700
    ctx->pc = 0x1EF898u;
    SET_GPR_U32(ctx, 31, 0x1EF8A0u);
    ctx->pc = 0x1EF89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF898u;
    // 0x1ef89c: 0xa06215e4  sb          $v0, 0x15E4($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 5604), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988700u, 0x1EF898u, 0x1EF8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF8A0u;
label_1ef8a0:
    // 0x1ef8a0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef8a4: 0xc2e1a64  jal         func_B86990
    ctx->pc = 0x1EF8A4u;
    SET_GPR_U32(ctx, 31, 0x1EF8ACu);
    ctx->pc = 0x1EF8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF8A4u;
    // 0x1ef8a8: 0xa04017d8  sb          $zero, 0x17D8($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6104), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB86990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB86990u, 0x1EF8A4u, 0x1EF8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF8ACu;
label_1ef8ac:
    // 0x1ef8ac: 0xc0ad760  jal         func_2B5D80
    ctx->pc = 0x1EF8ACu;
    SET_GPR_U32(ctx, 31, 0x1EF8B4u);
    ctx->pc = 0x1EF8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF8ACu;
    // 0x1ef8b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5D80u, 0x1EF8ACu, 0x1EF8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF8B4u;
label_1ef8b4:
    // 0x1ef8b4: 0xc0ad760  jal         func_2B5D80
    ctx->pc = 0x1EF8B4u;
    SET_GPR_U32(ctx, 31, 0x1EF8BCu);
    ctx->pc = 0x1EF8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF8B4u;
    // 0x1ef8b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5D80u, 0x1EF8B4u, 0x1EF8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF8BCu;
label_1ef8bc:
    // 0x1ef8bc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1ef8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1ef8c0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1ef8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ef8c4: 0xc09c454  jal         func_271150
    ctx->pc = 0x1EF8C4u;
    SET_GPR_U32(ctx, 31, 0x1EF8CCu);
    ctx->pc = 0x1EF8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF8C4u;
    // 0x1ef8c8: 0x3444002d  ori         $a0, $v0, 0x2D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45);
    ctx->in_delay_slot = false;
    ctx->pc = 0x271150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271150u, 0x1EF8C4u, 0x1EF8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF8CCu;
label_1ef8cc:
    // 0x1ef8cc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef8d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ef8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef8d4: 0xa0401800  sb          $zero, 0x1800($v0)
    ctx->pc = 0x1ef8d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571800u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571800u, _value); } while (0);
    // 0x1ef8d8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef8dc: 0xa0431801  sb          $v1, 0x1801($v0)
    ctx->pc = 0x1ef8dcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x571801u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571801u, _value); } while (0);
    // 0x1ef8e0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef8e4: 0x904415c6  lbu         $a0, 0x15C6($v0)
    ctx->pc = 0x1ef8e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715C6u));
    // 0x1ef8e8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef8ec: 0x904515c7  lbu         $a1, 0x15C7($v0)
    ctx->pc = 0x1ef8ecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5715C7u));
    // 0x1ef8f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef8f4: 0x904615c8  lbu         $a2, 0x15C8($v0)
    ctx->pc = 0x1ef8f4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5715C8u));
    // 0x1ef8f8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef8fc: 0x904715c9  lbu         $a3, 0x15C9($v0)
    ctx->pc = 0x1ef8fcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x5715C9u));
    // 0x1ef900: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef904: 0xc0aecfc  jal         func_2BB3F0
    ctx->pc = 0x1EF904u;
    SET_GPR_U32(ctx, 31, 0x1EF90Cu);
    ctx->pc = 0x1EF908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF904u;
    // 0x1ef908: 0x904817ed  lbu         $t0, 0x17ED($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6125)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB3F0u, 0x1EF904u, 0x1EF90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF90Cu;
label_1ef90c:
    // 0x1ef90c: 0xc262b3c  jal         func_98ACF0
    ctx->pc = 0x1EF90Cu;
    SET_GPR_U32(ctx, 31, 0x1EF914u);
    ctx->pc = 0x1EF910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF90Cu;
    // 0x1ef910: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x98ACF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x98ACF0u, 0x1EF90Cu, 0x1EF914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF914u;
label_1ef914:
    // 0x1ef914: 0xa382a7a4  sb          $v0, -0x585C($gp)
    ctx->pc = 0x1ef914u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944676), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ef918: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1ef918u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1ef91c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1ef91cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1ef920: 0xa0401d7c  sb          $zero, 0x1D7C($v0)
    ctx->pc = 0x1ef920u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571D7Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571D7Cu, _value); } while (0);
    // 0x1ef924: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ef924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef928: 0xa0621d7d  sb          $v0, 0x1D7D($v1)
    ctx->pc = 0x1ef928u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x571D7Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571D7Du, _value); } while (0);
    // 0x1ef92c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ef92cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef930: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF930u;
        // 0x1ef934: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF938u;
    // 0x1ef938: 0x0  nop
    ctx->pc = 0x1ef938u;
    // NOP
    // 0x1ef93c: 0x0  nop
    ctx->pc = 0x1ef93cu;
    // NOP
    ctx->pc = 0x1ef940u;
}
