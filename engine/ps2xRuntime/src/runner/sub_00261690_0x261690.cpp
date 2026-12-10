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

// Function: sub_00261690
// Address: 0x261690 - 0x261920
void sub_00261690_0x261690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261690_0x261690");
#endif

    switch (ctx->pc) {
        case 0x2616ccu: goto label_2616cc;
        case 0x2616f0u: goto label_2616f0;
        case 0x2616f8u: goto label_2616f8;
        case 0x26170cu: goto label_26170c;
        case 0x261714u: goto label_261714;
        case 0x261728u: goto label_261728;
        case 0x261730u: goto label_261730;
        case 0x261778u: goto label_261778;
        case 0x261780u: goto label_261780;
        case 0x261794u: goto label_261794;
        case 0x2617a4u: goto label_2617a4;
        case 0x2617dcu: goto label_2617dc;
        case 0x2617e8u: goto label_2617e8;
        case 0x261820u: goto label_261820;
        case 0x261830u: goto label_261830;
        case 0x261884u: goto label_261884;
        case 0x261894u: goto label_261894;
        case 0x2618b8u: goto label_2618b8;
        case 0x2618c8u: goto label_2618c8;
        case 0x2618d0u: goto label_2618d0;
        case 0x2618d8u: goto label_2618d8;
        case 0x2618e0u: goto label_2618e0;
        case 0x2618ecu: goto label_2618ec;
        case 0x2618f8u: goto label_2618f8;
        case 0x261904u: goto label_261904;
        default: break;
    }

    ctx->pc = 0x261690u;

    // 0x261690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x261690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x261694: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261698: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x261698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26169c: 0xa04017b4  sb          $zero, 0x17B4($v0)
    ctx->pc = 0x26169cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717B4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717B4u, _value); } while (0);
    // 0x2616a0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2616a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2616a4: 0xa04017b5  sb          $zero, 0x17B5($v0)
    ctx->pc = 0x2616a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717B5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717B5u, _value); } while (0);
    // 0x2616a8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2616a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2616ac: 0xa04017b7  sb          $zero, 0x17B7($v0)
    ctx->pc = 0x2616acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717B7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717B7u, _value); } while (0);
    // 0x2616b0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2616b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2616b4: 0xa040d1a7  sb          $zero, -0x2E59($v0)
    ctx->pc = 0x2616b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56D1A7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56D1A7u, _value); } while (0);
    // 0x2616b8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2616b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2616bc: 0xa0401226  sb          $zero, 0x1226($v0)
    ctx->pc = 0x2616bcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x391226u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x391226u, _value); } while (0);
    // 0x2616c0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2616c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2616c4: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x2616C4u;
    SET_GPR_U32(ctx, 31, 0x2616CCu);
    ctx->pc = 0x2616C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2616C4u;
    // 0x2616c8: 0x3444029c  ori         $a0, $v0, 0x29C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)668);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x2616C4u, 0x2616CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2616CCu;
label_2616cc:
    // 0x2616cc: 0x10400090  beqz        $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x2616CCu;
    {
        const bool branch_taken_0x2616cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2616cc) {
            ctx->pc = 0x261910u;
            goto label_261910;
        }
    }
    ctx->pc = 0x2616D4u;
    // 0x2616d4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2616d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2616d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2616d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2616dc: 0x80631222  lb          $v1, 0x1222($v1)
    ctx->pc = 0x2616dcu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x391222u));
    // 0x2616e0: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2616E0u;
    {
        const bool branch_taken_0x2616e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2616e0) {
            ctx->pc = 0x2616F0u;
            goto label_2616f0;
        }
    }
    ctx->pc = 0x2616E8u;
    // 0x2616e8: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x2616E8u;
    {
        const bool branch_taken_0x2616e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2616e8) {
            ctx->pc = 0x261910u;
            goto label_261910;
        }
    }
    ctx->pc = 0x2616F0u;
label_2616f0:
    // 0x2616f0: 0xc050cb8  jal         func_1432E0
    ctx->pc = 0x2616F0u;
    SET_GPR_U32(ctx, 31, 0x2616F8u);
    ctx->pc = 0x2616F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2616F0u;
    // 0x2616f4: 0x24044ed6  addiu       $a0, $zero, 0x4ED6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20182));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1432E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1432E0u, 0x2616F0u, 0x2616F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2616F8u;
label_2616f8:
    // 0x2616f8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2616F8u;
    {
        const bool branch_taken_0x2616f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2616f8) {
            ctx->pc = 0x26170Cu;
            goto label_26170c;
        }
    }
    ctx->pc = 0x261700u;
    // 0x261700: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x261700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261704: 0xc050ce4  jal         func_143390
    ctx->pc = 0x261704u;
    SET_GPR_U32(ctx, 31, 0x26170Cu);
    ctx->pc = 0x261708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261704u;
    // 0x261708: 0x24054ed6  addiu       $a1, $zero, 0x4ED6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20182));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143390u, 0x261704u, 0x26170Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26170Cu;
label_26170c:
    // 0x26170c: 0xc050cb8  jal         func_1432E0
    ctx->pc = 0x26170Cu;
    SET_GPR_U32(ctx, 31, 0x261714u);
    ctx->pc = 0x261710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26170Cu;
    // 0x261710: 0x24044ed7  addiu       $a0, $zero, 0x4ED7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20183));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1432E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1432E0u, 0x26170Cu, 0x261714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261714u;
label_261714:
    // 0x261714: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x261714u;
    {
        const bool branch_taken_0x261714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x261714) {
            ctx->pc = 0x261728u;
            goto label_261728;
        }
    }
    ctx->pc = 0x26171Cu;
    // 0x26171c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26171cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261720: 0xc050ce4  jal         func_143390
    ctx->pc = 0x261720u;
    SET_GPR_U32(ctx, 31, 0x261728u);
    ctx->pc = 0x261724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261720u;
    // 0x261724: 0x24054ed7  addiu       $a1, $zero, 0x4ED7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20183));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143390u, 0x261720u, 0x261728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261728u;
label_261728:
    // 0x261728: 0xc0773ec  jal         func_1DCFB0
    ctx->pc = 0x261728u;
    SET_GPR_U32(ctx, 31, 0x261730u);
    ctx->pc = 0x1DCFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCFB0u, 0x261728u, 0x261730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261730u;
label_261730:
    // 0x261730: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x261730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x261734: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261738: 0xac43124c  sw          $v1, 0x124C($v0)
    ctx->pc = 0x261738u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x39124Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x39124Cu, _value); } while (0);
    // 0x26173c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26173cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261740: 0xac431250  sw          $v1, 0x1250($v0)
    ctx->pc = 0x261740u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x391250u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x391250u, _value); } while (0);
    // 0x261744: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261748: 0xac431254  sw          $v1, 0x1254($v0)
    ctx->pc = 0x261748u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x391254u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x391254u, _value); } while (0);
    // 0x26174c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26174cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261750: 0xac431258  sw          $v1, 0x1258($v0)
    ctx->pc = 0x261750u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x391258u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x391258u, _value); } while (0);
    // 0x261754: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261758: 0xac43125c  sw          $v1, 0x125C($v0)
    ctx->pc = 0x261758u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x39125Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x39125Cu, _value); } while (0);
    // 0x26175c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26175cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261760: 0xac431260  sw          $v1, 0x1260($v0)
    ctx->pc = 0x261760u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x391260u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x391260u, _value); } while (0);
    // 0x261764: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261768: 0xac431264  sw          $v1, 0x1264($v0)
    ctx->pc = 0x261768u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x391264u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x391264u, _value); } while (0);
    // 0x26176c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26176cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261770: 0xc098504  jal         func_261410
    ctx->pc = 0x261770u;
    SET_GPR_U32(ctx, 31, 0x261778u);
    ctx->pc = 0x261774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261770u;
    // 0x261774: 0xac431268  sw          $v1, 0x1268($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4712), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261410u, 0x261770u, 0x261778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261778u;
label_261778:
    // 0x261778: 0xc089ddc  jal         func_227770
    ctx->pc = 0x261778u;
    SET_GPR_U32(ctx, 31, 0x261780u);
    ctx->pc = 0x227770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227770u, 0x261778u, 0x261780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261780u;
label_261780:
    // 0x261780: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x261780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x261784: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x261784u;
    {
        const bool branch_taken_0x261784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x261784) {
            ctx->pc = 0x2618D8u;
            goto label_2618d8;
        }
    }
    ctx->pc = 0x26178Cu;
    // 0x26178c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26178cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261790: 0xa040d1a5  sb          $zero, -0x2E5B($v0)
    ctx->pc = 0x261790u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56D1A5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56D1A5u, _value); } while (0);
label_261794:
    // 0x261794: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261798: 0x8c42123c  lw          $v0, 0x123C($v0)
    ctx->pc = 0x261798u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x39123Cu));
    // 0x26179c: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x26179Cu;
    {
        const bool branch_taken_0x26179c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26179c) {
            ctx->pc = 0x2618ECu;
            goto label_2618ec;
        }
    }
    ctx->pc = 0x2617A4u;
label_2617a4:
    // 0x2617a4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2617a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2617a8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2617a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2617ac: 0xa0471222  sb          $a3, 0x1222($v0)
    ctx->pc = 0x2617acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x391222u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x391222u, _value); } while (0);
    // 0x2617b0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2617b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2617b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2617b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2617b8: 0x3c090039  lui         $t1, 0x39
    ctx->pc = 0x2617b8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)57 << 16));
    // 0x2617bc: 0x9045235c  lbu         $a1, 0x235C($v0)
    ctx->pc = 0x2617bcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57235Cu));
    // 0x2617c0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2617c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2617c4: 0x9066235b  lbu         $a2, 0x235B($v1)
    ctx->pc = 0x2617c4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57235Bu));
    // 0x2617c8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x2617c8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2617cc: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x2617ccu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2617d0: 0x2529dd68  addiu       $t1, $t1, -0x2298
    ctx->pc = 0x2617d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294958440));
    // 0x2617d4: 0x24842200  addiu       $a0, $a0, 0x2200
    ctx->pc = 0x2617d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8704));
    // 0x2617d8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2617d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2617dc:
    // 0x2617dc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2617dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2617e0: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x2617e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2617e4: 0x0  nop
    ctx->pc = 0x2617e4u;
    // NOP
label_2617e8:
    // 0x2617e8: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x2617e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2617ec: 0x15830004  bne         $t4, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2617ECu;
    {
        const bool branch_taken_0x2617ec = (GPR_U64(ctx, 12) != GPR_U64(ctx, 3));
        if (branch_taken_0x2617ec) {
            ctx->pc = 0x261800u;
            goto label_261800;
        }
    }
    ctx->pc = 0x2617F4u;
    // 0x2617f4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2617F4u;
    {
        const bool branch_taken_0x2617f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2617f4) {
            ctx->pc = 0x261830u;
            goto label_261830;
        }
    }
    ctx->pc = 0x2617FCu;
    // 0x2617fc: 0x0  nop
    ctx->pc = 0x2617fcu;
    // NOP
label_261800:
    // 0x261800: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x261800u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x261804: 0x29430008  slti        $v1, $t2, 0x8
    ctx->pc = 0x261804u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x261808: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x261808u;
    {
        const bool branch_taken_0x261808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x26180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261808u;
        // 0x26180c: 0x25080028  addiu       $t0, $t0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261808) {
            ctx->pc = 0x2617E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2617e8;
        }
    }
    ctx->pc = 0x261810u;
    // 0x261810: 0x14cc0003  bne         $a2, $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x261810u;
    {
        const bool branch_taken_0x261810 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 12));
        if (branch_taken_0x261810) {
            ctx->pc = 0x261820u;
            goto label_261820;
        }
    }
    ctx->pc = 0x261818u;
    // 0x261818: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x261818u;
    {
        const bool branch_taken_0x261818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261818u;
        // 0x26181c: 0x180502d  daddu       $t2, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261818) {
            ctx->pc = 0x261830u;
            goto label_261830;
        }
    }
    ctx->pc = 0x261820u;
label_261820:
    // 0x261820: 0x14ac0038  bne         $a1, $t4, . + 4 + (0x38 << 2)
    ctx->pc = 0x261820u;
    {
        const bool branch_taken_0x261820 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 12));
        if (branch_taken_0x261820) {
            ctx->pc = 0x261904u;
            goto label_261904;
        }
    }
    ctx->pc = 0x261828u;
    // 0x261828: 0x180502d  daddu       $t2, $t4, $zero
    ctx->pc = 0x261828u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26182c: 0x0  nop
    ctx->pc = 0x26182cu;
    // NOP
label_261830:
    // 0x261830: 0x5400005  bltz        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x261830u;
    {
        const bool branch_taken_0x261830 = (GPR_S64(ctx, 10) < 0);
        if (branch_taken_0x261830) {
            ctx->pc = 0x261848u;
            goto label_261848;
        }
    }
    ctx->pc = 0x261838u;
    // 0x261838: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x261838u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x26183c: 0x671804  sllv        $v1, $a3, $v1
    ctx->pc = 0x26183cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 3) & 0x1F));
    // 0x261840: 0x1635825  or          $t3, $t3, $v1
    ctx->pc = 0x261840u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
    // 0x261844: 0x0  nop
    ctx->pc = 0x261844u;
    // NOP
label_261848:
    // 0x261848: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x261848u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x26184c: 0x29830008  slti        $v1, $t4, 0x8
    ctx->pc = 0x26184cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x261850: 0x1460ffe2  bnez        $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x261850u;
    {
        const bool branch_taken_0x261850 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x261854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261850u;
        // 0x261854: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261850) {
            ctx->pc = 0x2617DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2617dc;
        }
    }
    ctx->pc = 0x261858u;
    // 0x261858: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x26185c: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x26185cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x261860: 0x3c09003c  lui         $t1, 0x3C
    ctx->pc = 0x261860u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)60 << 16));
    // 0x261864: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x261864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261868: 0xa44b1238  sh          $t3, 0x1238($v0)
    ctx->pc = 0x261868u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x391238u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x391238u, _value); } while (0);
    // 0x26186c: 0x24a51600  addiu       $a1, $a1, 0x1600
    ctx->pc = 0x26186cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5632));
    // 0x261870: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x261870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261874: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x261874u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261878: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x261878u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26187c: 0xc06dde0  jal         func_1B7780
    ctx->pc = 0x26187Cu;
    SET_GPR_U32(ctx, 31, 0x261884u);
    ctx->pc = 0x261880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26187Cu;
    // 0x261880: 0x2529a7a0  addiu       $t1, $t1, -0x5860 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294944672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7780u, 0x26187Cu, 0x261884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261884u;
label_261884:
    // 0x261884: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x261884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x261888: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x261888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26188c: 0xc06dd3c  jal         func_1B74F0
    ctx->pc = 0x26188Cu;
    SET_GPR_U32(ctx, 31, 0x261894u);
    ctx->pc = 0x261890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26188Cu;
    // 0x261890: 0xac621248  sw          $v0, 0x1248($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4680), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74F0u, 0x26188Cu, 0x261894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261894u;
label_261894:
    // 0x261894: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x261894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x261898: 0x3c09003c  lui         $t1, 0x3C
    ctx->pc = 0x261898u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)60 << 16));
    // 0x26189c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26189cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2618a0: 0x24a511c0  addiu       $a1, $a1, 0x11C0
    ctx->pc = 0x2618a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4544));
    // 0x2618a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2618a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2618a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2618a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2618ac: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2618acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2618b0: 0xc06dde0  jal         func_1B7780
    ctx->pc = 0x2618B0u;
    SET_GPR_U32(ctx, 31, 0x2618B8u);
    ctx->pc = 0x2618B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2618B0u;
    // 0x2618b4: 0x2529a7a0  addiu       $t1, $t1, -0x5860 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294944672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7780u, 0x2618B0u, 0x2618B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2618B8u;
label_2618b8:
    // 0x2618b8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2618b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2618bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2618bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2618c0: 0xc06dd3c  jal         func_1B74F0
    ctx->pc = 0x2618C0u;
    SET_GPR_U32(ctx, 31, 0x2618C8u);
    ctx->pc = 0x2618C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2618C0u;
    // 0x2618c4: 0xac621244  sw          $v0, 0x1244($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4676), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74F0u, 0x2618C0u, 0x2618C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2618C8u;
label_2618c8:
    // 0x2618c8: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x2618C8u;
    SET_GPR_U32(ctx, 31, 0x2618D0u);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x2618C8u, 0x2618D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2618D0u;
label_2618d0:
    // 0x2618d0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2618D0u;
    {
        const bool branch_taken_0x2618d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2618d0) {
            ctx->pc = 0x261910u;
            goto label_261910;
        }
    }
    ctx->pc = 0x2618D8u;
label_2618d8:
    // 0x2618d8: 0xc0883cc  jal         func_220F30
    ctx->pc = 0x2618D8u;
    SET_GPR_U32(ctx, 31, 0x2618E0u);
    ctx->pc = 0x220F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220F30u, 0x2618D8u, 0x2618E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2618E0u;
label_2618e0:
    // 0x2618e0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2618e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2618e4: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x2618E4u;
    {
        const bool branch_taken_0x2618e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2618E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2618E4u;
        // 0x2618e8: 0xa062d1a5  sb          $v0, -0x2E5B($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294955429), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2618e4) {
            ctx->pc = 0x261794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261794;
        }
    }
    ctx->pc = 0x2618ECu;
label_2618ec:
    // 0x2618ec: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2618ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2618f0: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x2618F0u;
    SET_GPR_U32(ctx, 31, 0x2618F8u);
    ctx->pc = 0x2618F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2618F0u;
    // 0x2618f4: 0x3444029c  ori         $a0, $v0, 0x29C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)668);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x2618F0u, 0x2618F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2618F8u;
label_2618f8:
    // 0x2618f8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2618f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2618fc: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x2618FCu;
    {
        const bool branch_taken_0x2618fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2618FCu;
        // 0x261900: 0xac62123c  sw          $v0, 0x123C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4668), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2618fc) {
            ctx->pc = 0x2617A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2617a4;
        }
    }
    ctx->pc = 0x261904u;
label_261904:
    // 0x261904: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x261904u;
    {
        const bool branch_taken_0x261904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261904u;
        // 0x261908: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261904) {
            ctx->pc = 0x261830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261830;
        }
    }
    ctx->pc = 0x26190Cu;
    // 0x26190c: 0x0  nop
    ctx->pc = 0x26190cu;
    // NOP
label_261910:
    // 0x261910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x261910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x261914: 0x3e00008  jr          $ra
    ctx->pc = 0x261914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261914u;
        // 0x261918: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26191Cu;
    // 0x26191c: 0x0  nop
    ctx->pc = 0x26191cu;
    // NOP
    ctx->pc = 0x261920u;
}
