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

// Function: sub_008CCDC0
// Address: 0x8ccdc0 - 0x8cd2e0
void sub_008CCDC0_0x8ccdc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CCDC0_0x8ccdc0");
#endif

    switch (ctx->pc) {
        case 0x8ccdd4u: goto label_8ccdd4;
        case 0x8ccddcu: goto label_8ccddc;
        case 0x8ccde4u: goto label_8ccde4;
        case 0x8cce14u: goto label_8cce14;
        case 0x8cce20u: goto label_8cce20;
        case 0x8cce28u: goto label_8cce28;
        case 0x8cce38u: goto label_8cce38;
        case 0x8cce40u: goto label_8cce40;
        case 0x8cce54u: goto label_8cce54;
        case 0x8cce5cu: goto label_8cce5c;
        case 0x8cce70u: goto label_8cce70;
        case 0x8cce78u: goto label_8cce78;
        case 0x8ccea0u: goto label_8ccea0;
        case 0x8ccea8u: goto label_8ccea8;
        case 0x8cceb0u: goto label_8cceb0;
        case 0x8cced4u: goto label_8cced4;
        case 0x8ccef0u: goto label_8ccef0;
        case 0x8ccef8u: goto label_8ccef8;
        case 0x8ccf1cu: goto label_8ccf1c;
        case 0x8ccf24u: goto label_8ccf24;
        case 0x8ccf48u: goto label_8ccf48;
        case 0x8ccf58u: goto label_8ccf58;
        case 0x8ccf68u: goto label_8ccf68;
        case 0x8ccf70u: goto label_8ccf70;
        case 0x8ccf94u: goto label_8ccf94;
        case 0x8ccf9cu: goto label_8ccf9c;
        case 0x8ccfa4u: goto label_8ccfa4;
        case 0x8ccfb4u: goto label_8ccfb4;
        case 0x8ccfbcu: goto label_8ccfbc;
        case 0x8ccfccu: goto label_8ccfcc;
        case 0x8ccfd4u: goto label_8ccfd4;
        case 0x8cd01cu: goto label_8cd01c;
        case 0x8cd030u: goto label_8cd030;
        case 0x8cd04cu: goto label_8cd04c;
        case 0x8cd074u: goto label_8cd074;
        case 0x8cd07cu: goto label_8cd07c;
        case 0x8cd088u: goto label_8cd088;
        case 0x8cd0b0u: goto label_8cd0b0;
        case 0x8cd0c0u: goto label_8cd0c0;
        case 0x8cd0ccu: goto label_8cd0cc;
        case 0x8cd0f4u: goto label_8cd0f4;
        case 0x8cd104u: goto label_8cd104;
        case 0x8cd110u: goto label_8cd110;
        case 0x8cd118u: goto label_8cd118;
        case 0x8cd128u: goto label_8cd128;
        case 0x8cd130u: goto label_8cd130;
        case 0x8cd138u: goto label_8cd138;
        case 0x8cd140u: goto label_8cd140;
        case 0x8cd15cu: goto label_8cd15c;
        case 0x8cd168u: goto label_8cd168;
        case 0x8cd170u: goto label_8cd170;
        case 0x8cd178u: goto label_8cd178;
        case 0x8cd190u: goto label_8cd190;
        case 0x8cd19cu: goto label_8cd19c;
        case 0x8cd1a4u: goto label_8cd1a4;
        case 0x8cd1c0u: goto label_8cd1c0;
        case 0x8cd1c8u: goto label_8cd1c8;
        case 0x8cd1ecu: goto label_8cd1ec;
        case 0x8cd1f4u: goto label_8cd1f4;
        case 0x8cd218u: goto label_8cd218;
        case 0x8cd228u: goto label_8cd228;
        case 0x8cd238u: goto label_8cd238;
        case 0x8cd240u: goto label_8cd240;
        case 0x8cd264u: goto label_8cd264;
        case 0x8cd26cu: goto label_8cd26c;
        case 0x8cd274u: goto label_8cd274;
        case 0x8cd27cu: goto label_8cd27c;
        case 0x8cd288u: goto label_8cd288;
        case 0x8cd2a0u: goto label_8cd2a0;
        case 0x8cd2b8u: goto label_8cd2b8;
        case 0x8cd2d0u: goto label_8cd2d0;
        default: break;
    }

    ctx->pc = 0x8ccdc0u;

    // 0x8ccdc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8ccdc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8ccdc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8ccdc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8ccdc8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8ccdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8ccdcc: 0xc233164  jal         func_8CC590
    ctx->pc = 0x8CCDCCu;
    SET_GPR_U32(ctx, 31, 0x8CCDD4u);
    ctx->pc = 0x8CCDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCDCCu;
    // 0x8ccdd0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC590u, 0x8CCDCCu, 0x8CCDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCDD4u;
label_8ccdd4:
    // 0x8ccdd4: 0xc233268  jal         func_8CC9A0
    ctx->pc = 0x8CCDD4u;
    SET_GPR_U32(ctx, 31, 0x8CCDDCu);
    ctx->pc = 0x8CC9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC9A0u, 0x8CCDD4u, 0x8CCDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCDDCu;
label_8ccddc:
    // 0x8ccddc: 0xc233158  jal         func_8CC560
    ctx->pc = 0x8CCDDCu;
    SET_GPR_U32(ctx, 31, 0x8CCDE4u);
    ctx->pc = 0x8CCDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCDDCu;
    // 0x8ccde0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC560u, 0x8CCDDCu, 0x8CCDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCDE4u;
label_8ccde4:
    // 0x8ccde4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8ccde4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8ccde8: 0x8c42f468  lw          $v0, -0xB98($v0)
    ctx->pc = 0x8ccde8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8CF468u));
    // 0x8ccdec: 0x2c41000f  sltiu       $at, $v0, 0xF
    ctx->pc = 0x8ccdecu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x8ccdf0: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CCDF0u;
    {
        const bool branch_taken_0x8ccdf0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ccdf0) {
            ctx->pc = 0x8CCE14u;
            goto label_8cce14;
        }
    }
    ctx->pc = 0x8CCDF8u;
    // 0x8ccdf8: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8ccdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8ccdfc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8ccdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cce00: 0x2463eb60  addiu       $v1, $v1, -0x14A0
    ctx->pc = 0x8cce00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962016));
    // 0x8cce04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cce04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cce08: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x8cce08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cce0c: 0x400008  jr          $v0
    ctx->pc = 0x8CCE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x8CCE14u: goto label_8cce14;
            case 0x8CCE38u: goto label_8cce38;
            case 0x8CCE68u: goto label_8cce68;
            case 0x8CCE78u: goto label_8cce78;
            case 0x8CCEA0u: goto label_8ccea0;
            case 0x8CCFB4u: goto label_8ccfb4;
            case 0x8CD04Cu: goto label_8cd04c;
            case 0x8CD074u: goto label_8cd074;
            case 0x8CD088u: goto label_8cd088;
            case 0x8CD0B0u: goto label_8cd0b0;
            case 0x8CD0C0u: goto label_8cd0c0;
            case 0x8CD0CCu: goto label_8cd0cc;
            case 0x8CD0F4u: goto label_8cd0f4;
            case 0x8CD104u: goto label_8cd104;
            case 0x8CD110u: goto label_8cd110;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CCE0Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8CCE14u;
label_8cce14:
    // 0x8cce14: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cce14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cce18: 0xc2336f4  jal         func_8CDBD0
    ctx->pc = 0x8CCE18u;
    SET_GPR_U32(ctx, 31, 0x8CCE20u);
    ctx->pc = 0x8CCE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCE18u;
    // 0x8cce1c: 0xac40f4f8  sw          $zero, -0xB08($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294964472), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDBD0u, 0x8CCE18u, 0x8CCE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCE20u;
label_8cce20:
    // 0x8cce20: 0xc233548  jal         func_8CD520
    ctx->pc = 0x8CCE20u;
    SET_GPR_U32(ctx, 31, 0x8CCE28u);
    ctx->pc = 0x8CD520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD520u, 0x8CCE20u, 0x8CCE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCE28u;
label_8cce28:
    // 0x8cce28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cce28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cce2c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cce2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cce30: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x8CCE30u;
    {
        const bool branch_taken_0x8cce30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCE30u;
        // 0x8cce34: 0xac43f468  sw          $v1, -0xB98($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964328), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cce30) {
            ctx->pc = 0x8CD168u;
            goto label_8cd168;
        }
    }
    ctx->pc = 0x8CCE38u;
label_8cce38:
    // 0x8cce38: 0xc233784  jal         func_8CDE10
    ctx->pc = 0x8CCE38u;
    SET_GPR_U32(ctx, 31, 0x8CCE40u);
    ctx->pc = 0x8CDE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDE10u, 0x8CCE38u, 0x8CCE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCE40u;
label_8cce40:
    // 0x8cce40: 0x104000c9  beqz        $v0, . + 4 + (0xC9 << 2)
    ctx->pc = 0x8CCE40u;
    {
        const bool branch_taken_0x8cce40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cce40) {
            ctx->pc = 0x8CD168u;
            goto label_8cd168;
        }
    }
    ctx->pc = 0x8CCE48u;
    // 0x8cce48: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cce48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cce4c: 0xc233744  jal         func_8CDD10
    ctx->pc = 0x8CCE4Cu;
    SET_GPR_U32(ctx, 31, 0x8CCE54u);
    ctx->pc = 0x8CCE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCE4Cu;
    // 0x8cce50: 0x8c44f4f8  lw          $a0, -0xB08($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294964472)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD10u, 0x8CCE4Cu, 0x8CCE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCE54u;
label_8cce54:
    // 0x8cce54: 0xc23374c  jal         func_8CDD30
    ctx->pc = 0x8CCE54u;
    SET_GPR_U32(ctx, 31, 0x8CCE5Cu);
    ctx->pc = 0x8CCE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCE54u;
    // 0x8cce58: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD30u, 0x8CCE54u, 0x8CCE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCE5Cu;
label_8cce5c:
    // 0x8cce5c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cce5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cce60: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cce60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cce64: 0xac43f468  sw          $v1, -0xB98($v0)
    ctx->pc = 0x8cce64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CF468u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CF468u, _value); } while (0);
label_8cce68:
    // 0x8cce68: 0xc2334b8  jal         func_8CD2E0
    ctx->pc = 0x8CCE68u;
    SET_GPR_U32(ctx, 31, 0x8CCE70u);
    ctx->pc = 0x8CD2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD2E0u, 0x8CCE68u, 0x8CCE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCE70u;
label_8cce70:
    // 0x8cce70: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x8CCE70u;
    {
        const bool branch_taken_0x8cce70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cce70) {
            ctx->pc = 0x8CD168u;
            goto label_8cd168;
        }
    }
    ctx->pc = 0x8CCE78u;
label_8cce78:
    // 0x8cce78: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cce78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cce7c: 0x8c42f500  lw          $v0, -0xB00($v0)
    ctx->pc = 0x8cce7cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8CF500u));
    // 0x8cce80: 0x584000bd  blezl       $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x8CCE80u;
    {
        const bool branch_taken_0x8cce80 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x8cce80) {
            ctx->pc = 0x8CCE84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CCE80u;
            // 0x8cce84: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD178u;
            goto label_8cd178;
        }
    }
    ctx->pc = 0x8CCE88u;
    // 0x8cce88: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cce88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cce8c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cce8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cce90: 0x8c63f500  lw          $v1, -0xB00($v1)
    ctx->pc = 0x8cce90u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8CF500u));
    // 0x8cce94: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8cce94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8cce98: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x8CCE98u;
    {
        const bool branch_taken_0x8cce98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCE98u;
        // 0x8cce9c: 0xac43f500  sw          $v1, -0xB00($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964480), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cce98) {
            ctx->pc = 0x8CD168u;
            goto label_8cd168;
        }
    }
    ctx->pc = 0x8CCEA0u;
label_8ccea0:
    // 0x8ccea0: 0xc2336f4  jal         func_8CDBD0
    ctx->pc = 0x8CCEA0u;
    SET_GPR_U32(ctx, 31, 0x8CCEA8u);
    ctx->pc = 0x8CDBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDBD0u, 0x8CCEA0u, 0x8CCEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCEA8u;
label_8ccea8:
    // 0x8ccea8: 0xc2337e4  jal         func_8CDF90
    ctx->pc = 0x8CCEA8u;
    SET_GPR_U32(ctx, 31, 0x8CCEB0u);
    ctx->pc = 0x8CDF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDF90u, 0x8CCEA8u, 0x8CCEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCEB0u;
label_8cceb0:
    // 0x8cceb0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cceb4: 0x24030708  addiu       $v1, $zero, 0x708
    ctx->pc = 0x8cceb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1800));
    // 0x8cceb8: 0xac40f4f8  sw          $zero, -0xB08($v0)
    ctx->pc = 0x8cceb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8CF4F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CF4F8u, _value); } while (0);
    // 0x8ccebc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8ccebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8ccec0: 0xac43f4f0  sw          $v1, -0xB10($v0)
    ctx->pc = 0x8ccec0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CF4F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CF4F0u, _value); } while (0);
    // 0x8ccec4: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x8ccec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x8ccec8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8ccec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8ccecc: 0xc2337e4  jal         func_8CDF90
    ctx->pc = 0x8CCECCu;
    SET_GPR_U32(ctx, 31, 0x8CCED4u);
    ctx->pc = 0x8CCED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCECCu;
    // 0x8cced0: 0xac43e858  sw          $v1, -0x17A8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294961240), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDF90u, 0x8CCECCu, 0x8CCED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCED4u;
label_8cced4:
    // 0x8cced4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cced4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cced8: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8cced8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8ccedc: 0x8c46e858  lw          $a2, -0x17A8($v0)
    ctx->pc = 0x8ccedcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x8CE858u));
    // 0x8ccee0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8ccee0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8ccee4: 0x2484f470  addiu       $a0, $a0, -0xB90
    ctx->pc = 0x8ccee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964336));
    // 0x8ccee8: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x8CCEE8u;
    SET_GPR_U32(ctx, 31, 0x8CCEF0u);
    ctx->pc = 0x8CCEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCEE8u;
    // 0x8cceec: 0x24a5eb40  addiu       $a1, $a1, -0x14C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x8CCEE8u, 0x8CCEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCEF0u;
label_8ccef0:
    // 0x8ccef0: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CCEF0u;
    SET_GPR_U32(ctx, 31, 0x8CCEF8u);
    ctx->pc = 0x8CCEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCEF0u;
    // 0x8ccef4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CCEF0u, 0x8CCEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCEF8u;
label_8ccef8:
    // 0x8ccef8: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x8ccef8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8ccefc: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8ccefcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8ccf00: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x8ccf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8ccf04: 0x2463e708  addiu       $v1, $v1, -0x18F8
    ctx->pc = 0x8ccf04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960904));
    // 0x8ccf08: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x8ccf08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x8ccf0c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x8ccf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8ccf10: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x8ccf10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8ccf14: 0xc233848  jal         func_8CE120
    ctx->pc = 0x8CCF14u;
    SET_GPR_U32(ctx, 31, 0x8CCF1Cu);
    ctx->pc = 0x8CCF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCF14u;
    // 0x8ccf18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE120u, 0x8CCF14u, 0x8CCF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCF1Cu;
label_8ccf1c:
    // 0x8ccf1c: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CCF1Cu;
    SET_GPR_U32(ctx, 31, 0x8CCF24u);
    ctx->pc = 0x8CCF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCF1Cu;
    // 0x8ccf20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CCF1Cu, 0x8CCF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCF24u;
label_8ccf24:
    // 0x8ccf24: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x8ccf24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8ccf28: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8ccf28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8ccf2c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x8ccf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8ccf30: 0x2463e70c  addiu       $v1, $v1, -0x18F4
    ctx->pc = 0x8ccf30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960908));
    // 0x8ccf34: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x8ccf34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x8ccf38: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x8ccf38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8ccf3c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x8ccf3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8ccf40: 0xc233848  jal         func_8CE120
    ctx->pc = 0x8CCF40u;
    SET_GPR_U32(ctx, 31, 0x8CCF48u);
    ctx->pc = 0x8CCF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCF40u;
    // 0x8ccf44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE120u, 0x8CCF40u, 0x8CCF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCF48u;
label_8ccf48:
    // 0x8ccf48: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8ccf48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8ccf4c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x8ccf4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8ccf50: 0xc233860  jal         func_8CE180
    ctx->pc = 0x8CCF50u;
    SET_GPR_U32(ctx, 31, 0x8CCF58u);
    ctx->pc = 0x8CCF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCF50u;
    // 0x8ccf54: 0x2484f470  addiu       $a0, $a0, -0xB90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE180u, 0x8CCF50u, 0x8CCF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCF58u;
label_8ccf58:
    // 0x8ccf58: 0x3c024338  lui         $v0, 0x4338
    ctx->pc = 0x8ccf58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17208 << 16));
    // 0x8ccf5c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x8ccf5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x8ccf60: 0xc233840  jal         func_8CE100
    ctx->pc = 0x8CCF60u;
    SET_GPR_U32(ctx, 31, 0x8CCF68u);
    ctx->pc = 0x8CCF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCF60u;
    // 0x8ccf64: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE100u, 0x8CCF60u, 0x8CCF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCF68u;
label_8ccf68:
    // 0x8ccf68: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CCF68u;
    SET_GPR_U32(ctx, 31, 0x8CCF70u);
    ctx->pc = 0x8CCF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCF68u;
    // 0x8ccf6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CCF68u, 0x8CCF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCF70u;
label_8ccf70:
    // 0x8ccf70: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x8ccf70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8ccf74: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8ccf74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8ccf78: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x8ccf78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8ccf7c: 0x2463e714  addiu       $v1, $v1, -0x18EC
    ctx->pc = 0x8ccf7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960916));
    // 0x8ccf80: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x8ccf80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x8ccf84: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x8ccf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8ccf88: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x8ccf88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8ccf8c: 0xc233848  jal         func_8CE120
    ctx->pc = 0x8CCF8Cu;
    SET_GPR_U32(ctx, 31, 0x8CCF94u);
    ctx->pc = 0x8CCF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCF8Cu;
    // 0x8ccf90: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE120u, 0x8CCF8Cu, 0x8CCF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCF94u;
label_8ccf94:
    // 0x8ccf94: 0xc2337e0  jal         func_8CDF80
    ctx->pc = 0x8CCF94u;
    SET_GPR_U32(ctx, 31, 0x8CCF9Cu);
    ctx->pc = 0x8CDF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDF80u, 0x8CCF94u, 0x8CCF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCF9Cu;
label_8ccf9c:
    // 0x8ccf9c: 0xc2337c4  jal         func_8CDF10
    ctx->pc = 0x8CCF9Cu;
    SET_GPR_U32(ctx, 31, 0x8CCFA4u);
    ctx->pc = 0x8CDF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDF10u, 0x8CCF9Cu, 0x8CCFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCFA4u;
label_8ccfa4:
    // 0x8ccfa4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x8ccfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x8ccfa8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8ccfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8ccfac: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x8CCFACu;
    {
        const bool branch_taken_0x8ccfac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCFACu;
        // 0x8ccfb0: 0xac43f468  sw          $v1, -0xB98($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964328), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ccfac) {
            ctx->pc = 0x8CD168u;
            goto label_8cd168;
        }
    }
    ctx->pc = 0x8CCFB4u;
label_8ccfb4:
    // 0x8ccfb4: 0xc233784  jal         func_8CDE10
    ctx->pc = 0x8CCFB4u;
    SET_GPR_U32(ctx, 31, 0x8CCFBCu);
    ctx->pc = 0x8CDE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDE10u, 0x8CCFB4u, 0x8CCFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCFBCu;
label_8ccfbc:
    // 0x8ccfbc: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x8CCFBCu;
    {
        const bool branch_taken_0x8ccfbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ccfbc) {
            ctx->pc = 0x8CD168u;
            goto label_8cd168;
        }
    }
    ctx->pc = 0x8CCFC4u;
    // 0x8ccfc4: 0xc233520  jal         func_8CD480
    ctx->pc = 0x8CCFC4u;
    SET_GPR_U32(ctx, 31, 0x8CCFCCu);
    ctx->pc = 0x8CD480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD480u, 0x8CCFC4u, 0x8CCFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCFCCu;
label_8ccfcc:
    // 0x8ccfcc: 0x50400070  beql        $v0, $zero, . + 4 + (0x70 << 2)
    ctx->pc = 0x8CCFCCu;
    {
        const bool branch_taken_0x8ccfcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ccfcc) {
            ctx->pc = 0x8CCFD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CCFCCu;
            // 0x8ccfd0: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD190u;
            goto label_8cd190;
        }
    }
    ctx->pc = 0x8CCFD4u;
label_8ccfd4:
    // 0x8ccfd4: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8ccfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8ccfd8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8ccfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8ccfdc: 0x8c64f4f0  lw          $a0, -0xB10($v1)
    ctx->pc = 0x8ccfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8CF4F0u));
    // 0x8ccfe0: 0x3c038888  lui         $v1, 0x8888
    ctx->pc = 0x8ccfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34952 << 16));
    // 0x8ccfe4: 0x2486ffff  addiu       $a2, $a0, -0x1
    ctx->pc = 0x8ccfe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x8ccfe8: 0x34638889  ori         $v1, $v1, 0x8889
    ctx->pc = 0x8ccfe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34953);
    // 0x8ccfec: 0xac46f4f0  sw          $a2, -0xB10($v0)
    ctx->pc = 0x8ccfecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x8CF4F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CF4F0u, _value); } while (0);
    // 0x8ccff0: 0x660018  mult        $zero, $v1, $a2
    ctx->pc = 0x8ccff0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x8ccff4: 0x62fc2  srl         $a1, $a2, 31
    ctx->pc = 0x8ccff4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x8ccff8: 0x0  nop
    ctx->pc = 0x8ccff8u;
    // NOP
    // 0x8ccffc: 0x2010  mfhi        $a0
    ctx->pc = 0x8ccffcu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x8cd000: 0x8f838518  lw          $v1, -0x7AE8($gp)
    ctx->pc = 0x8cd000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935832)));
    // 0x8cd004: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd008: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x8cd008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x8cd00c: 0x42143  sra         $a0, $a0, 5
    ctx->pc = 0x8cd00cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 5));
    // 0x8cd010: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x8cd010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x8cd014: 0x14640061  bne         $v1, $a0, . + 4 + (0x61 << 2)
    ctx->pc = 0x8CD014u;
    {
        const bool branch_taken_0x8cd014 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x8CD018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD014u;
        // 0x8cd018: 0xac44e858  sw          $a0, -0x17A8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294961240), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd014) {
            ctx->pc = 0x8CD19Cu;
            goto label_8cd19c;
        }
    }
    ctx->pc = 0x8CD01Cu;
label_8cd01c:
    // 0x8cd01c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd01cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd020: 0x8c42e858  lw          $v0, -0x17A8($v0)
    ctx->pc = 0x8cd020u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8CE858u));
    // 0x8cd024: 0x50400095  beql        $v0, $zero, . + 4 + (0x95 << 2)
    ctx->pc = 0x8CD024u;
    {
        const bool branch_taken_0x8cd024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cd024) {
            ctx->pc = 0x8CD028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD024u;
            // 0x8cd028: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD27Cu;
            goto label_8cd27c;
        }
    }
    ctx->pc = 0x8CD02Cu;
    // 0x8cd02c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x8cd02cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8cd030:
    // 0x8cd030: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cd030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cd034: 0x1462004c  bne         $v1, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x8CD034u;
    {
        const bool branch_taken_0x8cd034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x8cd034) {
            ctx->pc = 0x8CD168u;
            goto label_8cd168;
        }
    }
    ctx->pc = 0x8CD03Cu;
    // 0x8cd03c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x8cd03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x8cd040: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd044: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x8CD044u;
    {
        const bool branch_taken_0x8cd044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD044u;
        // 0x8cd048: 0xac43f468  sw          $v1, -0xB98($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964328), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd044) {
            ctx->pc = 0x8CD168u;
            goto label_8cd168;
        }
    }
    ctx->pc = 0x8CD04Cu;
label_8cd04c:
    // 0x8cd04c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd04cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd050: 0x8c42f500  lw          $v0, -0xB00($v0)
    ctx->pc = 0x8cd050u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8CF500u));
    // 0x8cd054: 0x5840008c  blezl       $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x8CD054u;
    {
        const bool branch_taken_0x8cd054 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x8cd054) {
            ctx->pc = 0x8CD058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD054u;
            // 0x8cd058: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD288u;
            goto label_8cd288;
        }
    }
    ctx->pc = 0x8CD05Cu;
    // 0x8cd05c: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cd05cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cd060: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd064: 0x8c63f500  lw          $v1, -0xB00($v1)
    ctx->pc = 0x8cd064u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8CF500u));
    // 0x8cd068: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8cd068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8cd06c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x8CD06Cu;
    {
        const bool branch_taken_0x8cd06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD06Cu;
        // 0x8cd070: 0xac43f500  sw          $v1, -0xB00($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964480), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd06c) {
            ctx->pc = 0x8CD168u;
            goto label_8cd168;
        }
    }
    ctx->pc = 0x8CD074u;
label_8cd074:
    // 0x8cd074: 0xc233680  jal         func_8CDA00
    ctx->pc = 0x8CD074u;
    SET_GPR_U32(ctx, 31, 0x8CD07Cu);
    ctx->pc = 0x8CDA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDA00u, 0x8CD074u, 0x8CD07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD07Cu;
label_8cd07c:
    // 0x8cd07c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd07cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd080: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x8CD080u;
    {
        const bool branch_taken_0x8cd080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD080u;
        // 0x8cd084: 0xac40f468  sw          $zero, -0xB98($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964328), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd080) {
            ctx->pc = 0x8CD168u;
            goto label_8cd168;
        }
    }
    ctx->pc = 0x8CD088u;
label_8cd088:
    // 0x8cd088: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd08c: 0x8c42f500  lw          $v0, -0xB00($v0)
    ctx->pc = 0x8cd08cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8CF500u));
    // 0x8cd090: 0x58400083  blezl       $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x8CD090u;
    {
        const bool branch_taken_0x8cd090 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x8cd090) {
            ctx->pc = 0x8CD094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD090u;
            // 0x8cd094: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD2A0u;
            goto label_8cd2a0;
        }
    }
    ctx->pc = 0x8CD098u;
    // 0x8cd098: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cd098u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cd09c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd09cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd0a0: 0x8c63f500  lw          $v1, -0xB00($v1)
    ctx->pc = 0x8cd0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8CF500u));
    // 0x8cd0a4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8cd0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8cd0a8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x8CD0A8u;
    {
        const bool branch_taken_0x8cd0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD0A8u;
        // 0x8cd0ac: 0xac43f500  sw          $v1, -0xB00($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964480), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd0a8) {
            ctx->pc = 0x8CD168u;
            goto label_8cd168;
        }
    }
    ctx->pc = 0x8CD0B0u;
label_8cd0b0:
    // 0x8cd0b0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x8cd0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x8cd0b4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd0b8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x8CD0B8u;
    {
        const bool branch_taken_0x8cd0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD0B8u;
        // 0x8cd0bc: 0xac43f468  sw          $v1, -0xB98($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964328), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd0b8) {
            ctx->pc = 0x8CD168u;
            goto label_8cd168;
        }
    }
    ctx->pc = 0x8CD0C0u;
label_8cd0c0:
    // 0x8cd0c0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd0c4: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x8CD0C4u;
    {
        const bool branch_taken_0x8cd0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD0C4u;
        // 0x8cd0c8: 0xac40f468  sw          $zero, -0xB98($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964328), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd0c4) {
            ctx->pc = 0x8CD168u;
            goto label_8cd168;
        }
    }
    ctx->pc = 0x8CD0CCu;
label_8cd0cc:
    // 0x8cd0cc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd0d0: 0x8c42f500  lw          $v0, -0xB00($v0)
    ctx->pc = 0x8cd0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8CF500u));
    // 0x8cd0d4: 0x58400078  blezl       $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x8CD0D4u;
    {
        const bool branch_taken_0x8cd0d4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x8cd0d4) {
            ctx->pc = 0x8CD0D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD0D4u;
            // 0x8cd0d8: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD2B8u;
            goto label_8cd2b8;
        }
    }
    ctx->pc = 0x8CD0DCu;
    // 0x8cd0dc: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cd0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cd0e0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd0e4: 0x8c63f500  lw          $v1, -0xB00($v1)
    ctx->pc = 0x8cd0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8CF500u));
    // 0x8cd0e8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8cd0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8cd0ec: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x8CD0ECu;
    {
        const bool branch_taken_0x8cd0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD0ECu;
        // 0x8cd0f0: 0xac43f500  sw          $v1, -0xB00($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964480), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd0ec) {
            ctx->pc = 0x8CD168u;
            goto label_8cd168;
        }
    }
    ctx->pc = 0x8CD0F4u;
label_8cd0f4:
    // 0x8cd0f4: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x8cd0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x8cd0f8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd0fc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x8CD0FCu;
    {
        const bool branch_taken_0x8cd0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD0FCu;
        // 0x8cd100: 0xac43f468  sw          $v1, -0xB98($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964328), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd0fc) {
            ctx->pc = 0x8CD168u;
            goto label_8cd168;
        }
    }
    ctx->pc = 0x8CD104u;
label_8cd104:
    // 0x8cd104: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd108: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x8CD108u;
    {
        const bool branch_taken_0x8cd108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD108u;
        // 0x8cd10c: 0xac40f468  sw          $zero, -0xB98($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964328), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd108) {
            ctx->pc = 0x8CD168u;
            goto label_8cd168;
        }
    }
    ctx->pc = 0x8CD110u;
label_8cd110:
    // 0x8cd110: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x8CD110u;
    SET_GPR_U32(ctx, 31, 0x8CD118u);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x8CD110u, 0x8CD118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD118u;
label_8cd118:
    // 0x8cd118: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CD118u;
    {
        const bool branch_taken_0x8cd118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cd118) {
            ctx->pc = 0x8CD11Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD118u;
            // 0x8cd11c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD130u;
            goto label_8cd130;
        }
    }
    ctx->pc = 0x8CD120u;
    // 0x8cd120: 0xc09c794  jal         func_271E50
    ctx->pc = 0x8CD120u;
    SET_GPR_U32(ctx, 31, 0x8CD128u);
    ctx->pc = 0x8CD124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD120u;
    // 0x8cd124: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271E50u, 0x8CD120u, 0x8CD128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD128u;
label_8cd128:
    // 0x8cd128: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8CD128u;
    {
        const bool branch_taken_0x8cd128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cd128) {
            ctx->pc = 0x8CD138u;
            goto label_8cd138;
        }
    }
    ctx->pc = 0x8CD130u;
label_8cd130:
    // 0x8cd130: 0xc09c794  jal         func_271E50
    ctx->pc = 0x8CD130u;
    SET_GPR_U32(ctx, 31, 0x8CD138u);
    ctx->pc = 0x271E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271E50u, 0x8CD130u, 0x8CD138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD138u;
label_8cd138:
    // 0x8cd138: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x8CD138u;
    SET_GPR_U32(ctx, 31, 0x8CD140u);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x8CD138u, 0x8CD140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD140u;
label_8cd140:
    // 0x8cd140: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x8cd140u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x8cd144: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x8cd144u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x8cd148: 0x248482a8  addiu       $a0, $a0, -0x7D58
    ctx->pc = 0x8cd148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935208));
    // 0x8cd14c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x8cd14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8cd150: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x8cd150u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cd154: 0xc233680  jal         func_8CDA00
    ctx->pc = 0x8CD154u;
    SET_GPR_U32(ctx, 31, 0x8CD15Cu);
    ctx->pc = 0x8CD158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD154u;
    // 0x8cd158: 0xa06215e4  sb          $v0, 0x15E4($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 5604), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDA00u, 0x8CD154u, 0x8CD15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD15Cu;
label_8cd15c:
    // 0x8cd15c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd15cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd160: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x8cd160u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cd164: 0xac40f468  sw          $zero, -0xB98($v0)
    ctx->pc = 0x8cd164u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8CF468u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CF468u, _value); } while (0);
label_8cd168:
    // 0x8cd168: 0xc2335b0  jal         func_8CD6C0
    ctx->pc = 0x8CD168u;
    SET_GPR_U32(ctx, 31, 0x8CD170u);
    ctx->pc = 0x8CD6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6C0u, 0x8CD168u, 0x8CD170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD170u;
label_8cd170:
    // 0x8cd170: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x8CD170u;
    {
        const bool branch_taken_0x8cd170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD170u;
        // 0x8cd174: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd170) {
            ctx->pc = 0x8CD2D0u;
            goto label_8cd2d0;
        }
    }
    ctx->pc = 0x8CD178u;
label_8cd178:
    // 0x8cd178: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd17c: 0xac43f500  sw          $v1, -0xB00($v0)
    ctx->pc = 0x8cd17cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CF500u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CF500u, _value); } while (0);
    // 0x8cd180: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x8cd180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8cd184: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd188: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x8CD188u;
    {
        const bool branch_taken_0x8cd188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD188u;
        // 0x8cd18c: 0xac43f468  sw          $v1, -0xB98($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964328), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd188) {
            ctx->pc = 0x8CD168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cd168;
        }
    }
    ctx->pc = 0x8CD190u;
label_8cd190:
    // 0x8cd190: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd194: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x8CD194u;
    {
        const bool branch_taken_0x8cd194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD194u;
        // 0x8cd198: 0xac43f468  sw          $v1, -0xB98($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964328), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd194) {
            ctx->pc = 0x8CCFD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ccfd4;
        }
    }
    ctx->pc = 0x8CD19Cu;
label_8cd19c:
    // 0x8cd19c: 0xc2337e4  jal         func_8CDF90
    ctx->pc = 0x8CD19Cu;
    SET_GPR_U32(ctx, 31, 0x8CD1A4u);
    ctx->pc = 0x8CD1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD19Cu;
    // 0x8cd1a0: 0xaf848518  sw          $a0, -0x7AE8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935832), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDF90u, 0x8CD19Cu, 0x8CD1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD1A4u;
label_8cd1a4:
    // 0x8cd1a4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd1a8: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8cd1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8cd1ac: 0x8c46e858  lw          $a2, -0x17A8($v0)
    ctx->pc = 0x8cd1acu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x8CE858u));
    // 0x8cd1b0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cd1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cd1b4: 0x2484f470  addiu       $a0, $a0, -0xB90
    ctx->pc = 0x8cd1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964336));
    // 0x8cd1b8: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x8CD1B8u;
    SET_GPR_U32(ctx, 31, 0x8CD1C0u);
    ctx->pc = 0x8CD1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD1B8u;
    // 0x8cd1bc: 0x24a5eb40  addiu       $a1, $a1, -0x14C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x8CD1B8u, 0x8CD1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD1C0u;
label_8cd1c0:
    // 0x8cd1c0: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CD1C0u;
    SET_GPR_U32(ctx, 31, 0x8CD1C8u);
    ctx->pc = 0x8CD1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD1C0u;
    // 0x8cd1c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CD1C0u, 0x8CD1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD1C8u;
label_8cd1c8:
    // 0x8cd1c8: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x8cd1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cd1cc: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cd1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cd1d0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x8cd1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8cd1d4: 0x2463e708  addiu       $v1, $v1, -0x18F8
    ctx->pc = 0x8cd1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960904));
    // 0x8cd1d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x8cd1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x8cd1dc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x8cd1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8cd1e0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x8cd1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cd1e4: 0xc233848  jal         func_8CE120
    ctx->pc = 0x8CD1E4u;
    SET_GPR_U32(ctx, 31, 0x8CD1ECu);
    ctx->pc = 0x8CD1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD1E4u;
    // 0x8cd1e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE120u, 0x8CD1E4u, 0x8CD1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD1ECu;
label_8cd1ec:
    // 0x8cd1ec: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CD1ECu;
    SET_GPR_U32(ctx, 31, 0x8CD1F4u);
    ctx->pc = 0x8CD1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD1ECu;
    // 0x8cd1f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CD1ECu, 0x8CD1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD1F4u;
label_8cd1f4:
    // 0x8cd1f4: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x8cd1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cd1f8: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cd1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cd1fc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x8cd1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8cd200: 0x2463e70c  addiu       $v1, $v1, -0x18F4
    ctx->pc = 0x8cd200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960908));
    // 0x8cd204: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x8cd204u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x8cd208: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x8cd208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8cd20c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x8cd20cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cd210: 0xc233848  jal         func_8CE120
    ctx->pc = 0x8CD210u;
    SET_GPR_U32(ctx, 31, 0x8CD218u);
    ctx->pc = 0x8CD214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD210u;
    // 0x8cd214: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE120u, 0x8CD210u, 0x8CD218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD218u;
label_8cd218:
    // 0x8cd218: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8cd218u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8cd21c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x8cd21cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cd220: 0xc233860  jal         func_8CE180
    ctx->pc = 0x8CD220u;
    SET_GPR_U32(ctx, 31, 0x8CD228u);
    ctx->pc = 0x8CD224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD220u;
    // 0x8cd224: 0x2484f470  addiu       $a0, $a0, -0xB90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE180u, 0x8CD220u, 0x8CD228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD228u;
label_8cd228:
    // 0x8cd228: 0x3c024338  lui         $v0, 0x4338
    ctx->pc = 0x8cd228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17208 << 16));
    // 0x8cd22c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x8cd22cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x8cd230: 0xc233840  jal         func_8CE100
    ctx->pc = 0x8CD230u;
    SET_GPR_U32(ctx, 31, 0x8CD238u);
    ctx->pc = 0x8CD234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD230u;
    // 0x8cd234: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE100u, 0x8CD230u, 0x8CD238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD238u;
label_8cd238:
    // 0x8cd238: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CD238u;
    SET_GPR_U32(ctx, 31, 0x8CD240u);
    ctx->pc = 0x8CD23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD238u;
    // 0x8cd23c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CD238u, 0x8CD240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD240u;
label_8cd240:
    // 0x8cd240: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x8cd240u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cd244: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cd244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cd248: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x8cd248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8cd24c: 0x2463e714  addiu       $v1, $v1, -0x18EC
    ctx->pc = 0x8cd24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960916));
    // 0x8cd250: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x8cd250u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x8cd254: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x8cd254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8cd258: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x8cd258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cd25c: 0xc233848  jal         func_8CE120
    ctx->pc = 0x8CD25Cu;
    SET_GPR_U32(ctx, 31, 0x8CD264u);
    ctx->pc = 0x8CD260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD25Cu;
    // 0x8cd260: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE120u, 0x8CD25Cu, 0x8CD264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD264u;
label_8cd264:
    // 0x8cd264: 0xc2337e0  jal         func_8CDF80
    ctx->pc = 0x8CD264u;
    SET_GPR_U32(ctx, 31, 0x8CD26Cu);
    ctx->pc = 0x8CDF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDF80u, 0x8CD264u, 0x8CD26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD26Cu;
label_8cd26c:
    // 0x8cd26c: 0xc2337c4  jal         func_8CDF10
    ctx->pc = 0x8CD26Cu;
    SET_GPR_U32(ctx, 31, 0x8CD274u);
    ctx->pc = 0x8CDF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDF10u, 0x8CD26Cu, 0x8CD274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD274u;
label_8cd274:
    // 0x8cd274: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x8CD274u;
    {
        const bool branch_taken_0x8cd274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cd274) {
            ctx->pc = 0x8CD01Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cd01c;
        }
    }
    ctx->pc = 0x8CD27Cu;
label_8cd27c:
    // 0x8cd27c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cd27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cd280: 0x1000ff6b  b           . + 4 + (-0x95 << 2)
    ctx->pc = 0x8CD280u;
    {
        const bool branch_taken_0x8cd280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD280u;
        // 0x8cd284: 0xaf828518  sw          $v0, -0x7AE8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294935832), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd280) {
            ctx->pc = 0x8CD030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cd030;
        }
    }
    ctx->pc = 0x8CD288u;
label_8cd288:
    // 0x8cd288: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd28c: 0xac43f500  sw          $v1, -0xB00($v0)
    ctx->pc = 0x8cd28cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CF500u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CF500u, _value); } while (0);
    // 0x8cd290: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x8cd290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x8cd294: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd298: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x8CD298u;
    {
        const bool branch_taken_0x8cd298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD298u;
        // 0x8cd29c: 0xac43f468  sw          $v1, -0xB98($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964328), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd298) {
            ctx->pc = 0x8CD168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cd168;
        }
    }
    ctx->pc = 0x8CD2A0u;
label_8cd2a0:
    // 0x8cd2a0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd2a4: 0xac43f500  sw          $v1, -0xB00($v0)
    ctx->pc = 0x8cd2a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CF500u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CF500u, _value); } while (0);
    // 0x8cd2a8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x8cd2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x8cd2ac: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd2acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd2b0: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x8CD2B0u;
    {
        const bool branch_taken_0x8cd2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD2B0u;
        // 0x8cd2b4: 0xac43f468  sw          $v1, -0xB98($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964328), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd2b0) {
            ctx->pc = 0x8CD168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cd168;
        }
    }
    ctx->pc = 0x8CD2B8u;
label_8cd2b8:
    // 0x8cd2b8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd2bc: 0xac43f500  sw          $v1, -0xB00($v0)
    ctx->pc = 0x8cd2bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CF500u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CF500u, _value); } while (0);
    // 0x8cd2c0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x8cd2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x8cd2c4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd2c8: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x8CD2C8u;
    {
        const bool branch_taken_0x8cd2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD2C8u;
        // 0x8cd2cc: 0xac43f468  sw          $v1, -0xB98($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964328), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd2c8) {
            ctx->pc = 0x8CD168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cd168;
        }
    }
    ctx->pc = 0x8CD2D0u;
label_8cd2d0:
    // 0x8cd2d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8cd2d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cd2d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cd2d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cd2d8: 0x3e00008  jr          $ra
    ctx->pc = 0x8CD2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CD2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD2D8u;
        // 0x8cd2dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CD2D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CD2E0u;
}
