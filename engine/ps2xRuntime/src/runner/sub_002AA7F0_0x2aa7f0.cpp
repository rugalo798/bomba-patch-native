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

// Function: sub_002AA7F0
// Address: 0x2aa7f0 - 0x2aa940
void sub_002AA7F0_0x2aa7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AA7F0_0x2aa7f0");
#endif

    switch (ctx->pc) {
        case 0x2aa8c4u: goto label_2aa8c4;
        case 0x2aa8e8u: goto label_2aa8e8;
        case 0x2aa900u: goto label_2aa900;
        case 0x2aa918u: goto label_2aa918;
        case 0x2aa92cu: goto label_2aa92c;
        default: break;
    }

    ctx->pc = 0x2aa7f0u;

    // 0x2aa7f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2aa7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2aa7f4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa7f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2aa7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2aa7fc: 0x3c08bf80  lui         $t0, 0xBF80
    ctx->pc = 0x2aa7fcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)49024 << 16));
    // 0x2aa800: 0x8c462738  lw          $a2, 0x2738($v0)
    ctx->pc = 0x2aa800u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5C2738u));
    // 0x2aa804: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2aa804u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2aa808: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2aa808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2aa80c: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2aa80cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2aa810: 0xac682470  sw          $t0, 0x2470($v1)
    ctx->pc = 0x2aa810u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x5C2470u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2470u, _value); } while (0);
    // 0x2aa814: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2aa814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2aa818: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa81c: 0xac862460  sw          $a2, 0x2460($a0)
    ctx->pc = 0x2aa81cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C2460u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2460u, _value); } while (0);
    // 0x2aa820: 0xc4402734  lwc1        $f0, 0x2734($v0)
    ctx->pc = 0x2aa820u;
    { uint32_t bits = FAST_READ32(0x5C2734u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2aa824: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x2aa824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2aa828: 0xa0662482  sb          $a2, 0x2482($v1)
    ctx->pc = 0x2aa828u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C2482u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C2482u, _value); } while (0);
    // 0x2aa82c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2aa82cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2aa830: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2aa830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2aa834: 0xa0662484  sb          $a2, 0x2484($v1)
    ctx->pc = 0x2aa834u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C2484u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C2484u, _value); } while (0);
    // 0x2aa838: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2aa838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2aa83c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa840: 0xac402468  sw          $zero, 0x2468($v0)
    ctx->pc = 0x2aa840u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2468u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2468u, _value); } while (0);
    // 0x2aa844: 0xe4a02464  swc1        $f0, 0x2464($a1)
    ctx->pc = 0x2aa844u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2464u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2464u, _value); } while (0); }
    // 0x2aa848: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa84c: 0xac48246c  sw          $t0, 0x246C($v0)
    ctx->pc = 0x2aa84cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x5C246Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C246Cu, _value); } while (0);
    // 0x2aa850: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa854: 0x9045274d  lbu         $a1, 0x274D($v0)
    ctx->pc = 0x2aa854u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C274Du));
    // 0x2aa858: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa85c: 0xa0852481  sb          $a1, 0x2481($a0)
    ctx->pc = 0x2aa85cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C2481u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C2481u, _value); } while (0);
    // 0x2aa860: 0xa0462483  sb          $a2, 0x2483($v0)
    ctx->pc = 0x2aa860u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C2483u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C2483u, _value); } while (0);
    // 0x2aa864: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2aa864u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2aa868: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa86c: 0xac802488  sw          $zero, 0x2488($a0)
    ctx->pc = 0x2aa86cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2488u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2488u, _value); } while (0);
    // 0x2aa870: 0x904727c4  lbu         $a3, 0x27C4($v0)
    ctx->pc = 0x2aa870u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x5C27C4u));
    // 0x2aa874: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2aa874u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2aa878: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2aa878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2aa87c: 0x24842494  addiu       $a0, $a0, 0x2494
    ctx->pc = 0x2aa87cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9364));
    // 0x2aa880: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa884: 0xa0672485  sb          $a3, 0x2485($v1)
    ctx->pc = 0x2aa884u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x5C2485u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C2485u, _value); } while (0);
    // 0x2aa888: 0x904627c5  lbu         $a2, 0x27C5($v0)
    ctx->pc = 0x2aa888u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5C27C5u));
    // 0x2aa88c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2aa88cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2aa890: 0xac60248c  sw          $zero, 0x248C($v1)
    ctx->pc = 0x2aa890u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C248Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C248Cu, _value); } while (0);
    // 0x2aa894: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa898: 0xa0a62486  sb          $a2, 0x2486($a1)
    ctx->pc = 0x2aa898u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C2486u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C2486u, _value); } while (0);
    // 0x2aa89c: 0xac482474  sw          $t0, 0x2474($v0)
    ctx->pc = 0x2aa89cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x5C2474u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2474u, _value); } while (0);
    // 0x2aa8a0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa8a4: 0xac402478  sw          $zero, 0x2478($v0)
    ctx->pc = 0x2aa8a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2478u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2478u, _value); } while (0);
    // 0x2aa8a8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa8ac: 0xac48247c  sw          $t0, 0x247C($v0)
    ctx->pc = 0x2aa8acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x5C247Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C247Cu, _value); } while (0);
    // 0x2aa8b0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa8b4: 0xa0402480  sb          $zero, 0x2480($v0)
    ctx->pc = 0x2aa8b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2480u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C2480u, _value); } while (0);
    // 0x2aa8b8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa8bc: 0xc0a82cc  jal         func_2A0B30
    ctx->pc = 0x2AA8BCu;
    SET_GPR_U32(ctx, 31, 0x2AA8C4u);
    ctx->pc = 0x2AA8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA8BCu;
    // 0x2aa8c0: 0xac402490  sw          $zero, 0x2490($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 9360), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A0B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A0B30u, 0x2AA8BCu, 0x2AA8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA8C4u;
label_2aa8c4:
    // 0x2aa8c4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa8c8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2aa8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2aa8cc: 0xac402594  sw          $zero, 0x2594($v0)
    ctx->pc = 0x2aa8ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2594u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2594u, _value); } while (0);
    // 0x2aa8d0: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2aa8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2aa8d4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa8d8: 0xac602598  sw          $zero, 0x2598($v1)
    ctx->pc = 0x2aa8d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2598u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2598u, _value); } while (0);
    // 0x2aa8dc: 0x248425a0  addiu       $a0, $a0, 0x25A0
    ctx->pc = 0x2aa8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9632));
    // 0x2aa8e0: 0xc0a8750  jal         func_2A1D40
    ctx->pc = 0x2AA8E0u;
    SET_GPR_U32(ctx, 31, 0x2AA8E8u);
    ctx->pc = 0x2AA8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA8E0u;
    // 0x2aa8e4: 0xac40259c  sw          $zero, 0x259C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 9628), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A1D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A1D40u, 0x2AA8E0u, 0x2AA8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA8E8u;
label_2aa8e8:
    // 0x2aa8e8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa8ec: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2aa8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2aa8f0: 0x9046274a  lbu         $a2, 0x274A($v0)
    ctx->pc = 0x2aa8f0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5C274Au));
    // 0x2aa8f4: 0x248425a0  addiu       $a0, $a0, 0x25A0
    ctx->pc = 0x2aa8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9632));
    // 0x2aa8f8: 0xc0a8740  jal         func_2A1D00
    ctx->pc = 0x2AA8F8u;
    SET_GPR_U32(ctx, 31, 0x2AA900u);
    ctx->pc = 0x2AA8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA8F8u;
    // 0x2aa8fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A1D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A1D00u, 0x2AA8F8u, 0x2AA900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA900u;
label_2aa900:
    // 0x2aa900: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa904: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2aa904u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2aa908: 0x9046274b  lbu         $a2, 0x274B($v0)
    ctx->pc = 0x2aa908u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5C274Bu));
    // 0x2aa90c: 0x248425a0  addiu       $a0, $a0, 0x25A0
    ctx->pc = 0x2aa90cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9632));
    // 0x2aa910: 0xc0a8740  jal         func_2A1D00
    ctx->pc = 0x2AA910u;
    SET_GPR_U32(ctx, 31, 0x2AA918u);
    ctx->pc = 0x2AA914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA910u;
    // 0x2aa914: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A1D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A1D00u, 0x2AA910u, 0x2AA918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA918u;
label_2aa918:
    // 0x2aa918: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa91c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2aa91cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2aa920: 0x9045274c  lbu         $a1, 0x274C($v0)
    ctx->pc = 0x2aa920u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C274Cu));
    // 0x2aa924: 0xc0a8734  jal         func_2A1CD0
    ctx->pc = 0x2AA924u;
    SET_GPR_U32(ctx, 31, 0x2AA92Cu);
    ctx->pc = 0x2AA928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA924u;
    // 0x2aa928: 0x248425a0  addiu       $a0, $a0, 0x25A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A1CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A1CD0u, 0x2AA924u, 0x2AA92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA92Cu;
label_2aa92c:
    // 0x2aa92c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2aa92cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aa930: 0x3e00008  jr          $ra
    ctx->pc = 0x2AA930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AA934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA930u;
        // 0x2aa934: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AA930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AA938u;
    // 0x2aa938: 0x0  nop
    ctx->pc = 0x2aa938u;
    // NOP
    // 0x2aa93c: 0x0  nop
    ctx->pc = 0x2aa93cu;
    // NOP
    ctx->pc = 0x2aa940u;
}
