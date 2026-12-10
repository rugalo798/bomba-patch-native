#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001AFF70
// Address: 0x1aff70 - 0x1b0310
void sub_001AFF70_0x1aff70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AFF70_0x1aff70");
#endif
    if (std::getenv("PS2X_LOAD_LOG") != nullptr) {
        static uint32_t s_lastState = 0xFFFFFFFFu;
        const uint32_t loaderState = FAST_READ32(0x502310u);
        if (ctx->pc == 0x1aff70u || loaderState != s_lastState) {
            std::fprintf(stderr, "[loadfn] enter pc=0x%x state=%u phase=%u a0=%u ra=0x%x\n",
                         (unsigned)ctx->pc, (unsigned)loaderState,
                         (unsigned)FAST_READ32(0x4F0A58u),
                         (unsigned)getRegU32(ctx, 4), (unsigned)getRegU32(ctx, 31));
            s_lastState = loaderState;
        }
    }

    switch (ctx->pc) {
        case 0x1affe8u: goto label_1affe8;
        case 0x1afff0u: goto label_1afff0;
        case 0x1b0008u: goto label_1b0008;
        case 0x1b001cu: goto label_1b001c;
        case 0x1b0060u: goto label_1b0060;
        case 0x1b00b8u: goto label_1b00b8;
        case 0x1b00c0u: goto label_1b00c0;
        case 0x1b00d8u: goto label_1b00d8;
        case 0x1b00e0u: goto label_1b00e0;
        case 0x1b00f0u: goto label_1b00f0;
        case 0x1b0110u: goto label_1b0110;
        case 0x1b011cu: goto label_1b011c;
        case 0x1b0134u: goto label_1b0134;
        case 0x1b0158u: goto label_1b0158;
        case 0x1b016cu: goto label_1b016c;
        case 0x1b0194u: goto label_1b0194;
        case 0x1b019cu: goto label_1b019c;
        case 0x1b01acu: goto label_1b01ac;
        case 0x1b01b4u: goto label_1b01b4;
        case 0x1b01c0u: goto label_1b01c0;
        case 0x1b01ccu: goto label_1b01cc;
        case 0x1b01d4u: goto label_1b01d4;
        case 0x1b01dcu: goto label_1b01dc;
        case 0x1b01e4u: goto label_1b01e4;
        case 0x1b01ecu: goto label_1b01ec;
        case 0x1b01fcu: goto label_1b01fc;
        case 0x1b0210u: goto label_1b0210;
        case 0x1b0218u: goto label_1b0218;
        case 0x1b022cu: goto label_1b022c;
        case 0x1b024cu: goto label_1b024c;
        case 0x1b0268u: goto label_1b0268;
        case 0x1b0270u: goto label_1b0270;
        case 0x1b0288u: goto label_1b0288;
        case 0x1b02bcu: goto label_1b02bc;
        case 0x1b02d8u: goto label_1b02d8;
        case 0x1b02f0u: goto label_1b02f0;
        default: break;
    }

    ctx->pc = 0x1aff70u;

    // 0x1aff70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1aff70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1aff74: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1aff74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1aff78: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1aff78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1aff7c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1aff7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1aff80: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1aff80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1aff84: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1aff84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1aff88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1aff88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1aff8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1aff8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1aff90: 0x8c442310  lw          $a0, 0x2310($v0)
    ctx->pc = 0x1aff90u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x502310u));
    // 0x1aff94: 0x1083007f  beq         $a0, $v1, . + 4 + (0x7F << 2)
    ctx->pc = 0x1AFF94u;
    {
        const bool branch_taken_0x1aff94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1AFF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF94u;
        // 0x1aff98: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aff94) {
            ctx->pc = 0x1B0194u;
            goto label_1b0194;
        }
    }
    ctx->pc = 0x1AFF9Cu;
    // 0x1aff9c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1aff9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1affa0: 0x1082005e  beq         $a0, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x1AFFA0u;
    {
        const bool branch_taken_0x1affa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1affa0) {
            ctx->pc = 0x1B011Cu;
            goto label_1b011c;
        }
    }
    ctx->pc = 0x1AFFA8u;
    // 0x1affa8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1affa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1affac: 0x5082004a  beql        $a0, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1AFFACu;
    {
        const bool branch_taken_0x1affac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1affac) {
            ctx->pc = 0x1AFFB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AFFACu;
            // 0x1affb0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B00D8u;
            goto label_1b00d8;
        }
    }
    ctx->pc = 0x1AFFB4u;
    // 0x1affb4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1affb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1affb8: 0x10820036  beq         $a0, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1AFFB8u;
    {
        const bool branch_taken_0x1affb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1affb8) {
            ctx->pc = 0x1B0094u;
            goto label_1b0094;
        }
    }
    ctx->pc = 0x1AFFC0u;
    // 0x1affc0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1affc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1affc4: 0x1082001c  beq         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1AFFC4u;
    {
        const bool branch_taken_0x1affc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1affc4) {
            ctx->pc = 0x1B0038u;
            goto label_1b0038;
        }
    }
    ctx->pc = 0x1AFFCCu;
    // 0x1affcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1affccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1affd0: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1AFFD0u;
    {
        const bool branch_taken_0x1affd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1affd0) {
            ctx->pc = 0x1B0008u;
            goto label_1b0008;
        }
    }
    ctx->pc = 0x1AFFD8u;
    // 0x1affd8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AFFD8u;
    {
        const bool branch_taken_0x1affd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1affd8) {
            ctx->pc = 0x1AFFE8u;
            goto label_1affe8;
        }
    }
    ctx->pc = 0x1AFFE0u;
    // 0x1affe0: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x1AFFE0u;
    {
        const bool branch_taken_0x1affe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFFE0u;
        // 0x1affe4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1affe0) {
            ctx->pc = 0x1B01C4u;
            goto label_1b01c4;
        }
    }
    ctx->pc = 0x1AFFE8u;
label_1affe8:
    // 0x1affe8: 0xc054384  jal         func_150E10
    ctx->pc = 0x1AFFE8u;
    SET_GPR_U32(ctx, 31, 0x1AFFF0u);
    ctx->pc = 0x150E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150E10u, 0x1AFFE8u, 0x1AFFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFFF0u;
label_1afff0:
    // 0x1afff0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1afff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1afff4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1afff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1afff8: 0x8c632310  lw          $v1, 0x2310($v1)
    ctx->pc = 0x1afff8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x502310u));
    // 0x1afffc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1afffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b0000: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x1B0000u;
    {
        const bool branch_taken_0x1b0000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0000u;
        // 0x1b0004: 0xac432310  sw          $v1, 0x2310($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8976), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0000) {
            ctx->pc = 0x1B01C0u;
            goto label_1b01c0;
        }
    }
    ctx->pc = 0x1B0008u;
label_1b0008:
    if (std::getenv("PS2X_LOAD_LOG") != nullptr) {
        std::fprintf(stderr, "[loadfn] state1: search BOOT.AFS\n");
    }
    // 0x1b0008: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1b0008u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1b000c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1b000cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1b0010: 0x24842328  addiu       $a0, $a0, 0x2328
    ctx->pc = 0x1b0010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9000));
    // 0x1b0014: 0xc044eda  jal         func_113B68
    ctx->pc = 0x1B0014u;
    SET_GPR_U32(ctx, 31, 0x1B001Cu);
    ctx->pc = 0x1B0018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0014u;
    // 0x1b0018: 0x24a53908  addiu       $a1, $a1, 0x3908 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113B68u, 0x1B0014u, 0x1B001Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B001Cu;
label_1b001c:
    if (std::getenv("PS2X_LOAD_LOG") != nullptr) {
        std::fprintf(stderr, "[loadfn] search ret v0=%u size=0x%x sectors=0x%x\n",
                     (unsigned)GPR_U32(ctx, 2), (unsigned)FAST_READ32(0x50232Cu),
                     (unsigned)FAST_READ32(0x502318u));
    }
    // 0x1b001c: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x1B001Cu;
    {
        const bool branch_taken_0x1b001c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b001c) {
            ctx->pc = 0x1B01CCu;
            goto label_1b01cc;
        }
    }
    ctx->pc = 0x1B0024u;
    // 0x1b0024: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b0024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b0028: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b0028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b002c: 0x8c632310  lw          $v1, 0x2310($v1)
    ctx->pc = 0x1b002cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x502310u));
    // 0x1b0030: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b0030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b0034: 0xac432310  sw          $v1, 0x2310($v0)
    ctx->pc = 0x1b0034u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x502310u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x502310u, _value); } while (0);
label_1b0038:
    // 0x1b0038: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b0038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b003c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b003cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b0040: 0x8c44232c  lw          $a0, 0x232C($v0)
    ctx->pc = 0x1b0040u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50232Cu));
    // 0x1b0044: 0x248407ff  addiu       $a0, $a0, 0x7FF
    ctx->pc = 0x1b0044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2047));
    // 0x1b0048: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b0048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b004c: 0x422c2  srl         $a0, $a0, 11
    ctx->pc = 0x1b004cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 11));
    // 0x1b0050: 0xac642318  sw          $a0, 0x2318($v1)
    ctx->pc = 0x1b0050u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8984), GPR_U32(ctx, 4));
    // 0x1b0054: 0x422c0  sll         $a0, $a0, 11
    ctx->pc = 0x1b0054u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 11));
    // 0x1b0058: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1B0058u;
    SET_GPR_U32(ctx, 31, 0x1B0060u);
    ctx->pc = 0x1B005Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0058u;
    // 0x1b005c: 0xac442314  sw          $a0, 0x2314($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8980), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1B0058u, 0x1B0060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0060u;
label_1b0060:
    if (std::getenv("PS2X_LOAD_LOG") != nullptr) {
        std::fprintf(stderr, "[loadfn] malloc ret buffer=0x%x\n", (unsigned)GPR_U32(ctx, 2));
    }
    // 0x1b0060: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b0060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b0064: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1b0064u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1b0068: 0xac62231c  sw          $v0, 0x231C($v1)
    ctx->pc = 0x1b0068u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x50231Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50231Cu, _value); } while (0);
    // 0x1b006c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b006cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b0070: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b0070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b0074: 0xa060234d  sb          $zero, 0x234D($v1)
    ctx->pc = 0x1b0074u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50234Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50234Du, _value); } while (0);
    // 0x1b0078: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b0078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b007c: 0xa040234e  sb          $zero, 0x234E($v0)
    ctx->pc = 0x1b007cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50234Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50234Eu, _value); } while (0);
    // 0x1b0080: 0x8c632310  lw          $v1, 0x2310($v1)
    ctx->pc = 0x1b0080u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x502310u));
    // 0x1b0084: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b0084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b0088: 0xa080234c  sb          $zero, 0x234C($a0)
    ctx->pc = 0x1b0088u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50234Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50234Cu, _value); } while (0);
    // 0x1b008c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b008cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b0090: 0xac432310  sw          $v1, 0x2310($v0)
    ctx->pc = 0x1b0090u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x502310u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x502310u, _value); } while (0);
label_1b0094:
    // 0x1b0094: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b0094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b0098: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b0098u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b009c: 0x8c442328  lw          $a0, 0x2328($v0)
    ctx->pc = 0x1b009cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x502328u));
    // 0x1b00a0: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x1b00a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x1b00a4: 0x8c652318  lw          $a1, 0x2318($v1)
    ctx->pc = 0x1b00a4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x502318u));
    // 0x1b00a8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b00a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b00ac: 0x8c46231c  lw          $a2, 0x231C($v0)
    ctx->pc = 0x1b00acu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x50231Cu));
    // 0x1b00b0: 0xc0451ec  jal         func_1147B0
    ctx->pc = 0x1B00B0u;
    SET_GPR_U32(ctx, 31, 0x1B00B8u);
    ctx->pc = 0x1B00B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B00B0u;
    // 0x1b00b4: 0x24e7234c  addiu       $a3, $a3, 0x234C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9036));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1147B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1147B0u, 0x1B00B0u, 0x1B00B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B00B8u;
label_1b00b8:
    if (std::getenv("PS2X_LOAD_LOG") != nullptr) {
        std::fprintf(stderr, "[loadfn] read ret v0=%u buf=0x%x sectors=0x%x\n",
                     (unsigned)GPR_U32(ctx, 2), (unsigned)FAST_READ32(0x50231Cu),
                     (unsigned)FAST_READ32(0x502318u));
    }
    // 0x1b00b8: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1B00B8u;
    {
        const bool branch_taken_0x1b00b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b00b8) {
            ctx->pc = 0x1B01DCu;
            goto label_1b01dc;
        }
    }
    ctx->pc = 0x1B00C0u;
label_1b00c0:
    // 0x1b00c0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b00c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b00c4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b00c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b00c8: 0x8c632310  lw          $v1, 0x2310($v1)
    ctx->pc = 0x1b00c8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x502310u));
    // 0x1b00cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b00ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b00d0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1B00D0u;
    {
        const bool branch_taken_0x1b00d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B00D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B00D0u;
        // 0x1b00d4: 0xac432310  sw          $v1, 0x2310($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8976), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b00d0) {
            ctx->pc = 0x1B01C0u;
            goto label_1b01c0;
        }
    }
    ctx->pc = 0x1B00D8u;
label_1b00d8:
    // 0x1b00d8: 0xc044f5e  jal         func_113D78
    ctx->pc = 0x1B00D8u;
    SET_GPR_U32(ctx, 31, 0x1B00E0u);
    ctx->pc = 0x113D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113D78u, 0x1B00D8u, 0x1B00E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B00E0u;
label_1b00e0:
    // 0x1b00e0: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1B00E0u;
    {
        const bool branch_taken_0x1b00e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b00e0) {
            ctx->pc = 0x1B01C0u;
            goto label_1b01c0;
        }
    }
    ctx->pc = 0x1B00E8u;
    // 0x1b00e8: 0xc06c0c4  jal         func_1B0310
    ctx->pc = 0x1B00E8u;
    SET_GPR_U32(ctx, 31, 0x1B00F0u);
    ctx->pc = 0x1B0310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0310u, 0x1B00E8u, 0x1B00F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B00F0u;
label_1b00f0:
    // 0x1b00f0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B00F0u;
    {
        const bool branch_taken_0x1b00f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b00f0) {
            ctx->pc = 0x1B00F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B00F0u;
            // 0x1b00f4: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B0110u;
            goto label_1b0110;
        }
    }
    ctx->pc = 0x1B00F8u;
    // 0x1b00f8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b00f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b00fc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b00fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b0100: 0x8c632310  lw          $v1, 0x2310($v1)
    ctx->pc = 0x1b0100u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x502310u));
    // 0x1b0104: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b0104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b0108: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1B0108u;
    {
        const bool branch_taken_0x1b0108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0108u;
        // 0x1b010c: 0xac432310  sw          $v1, 0x2310($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8976), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0108) {
            ctx->pc = 0x1B01C0u;
            goto label_1b01c0;
        }
    }
    ctx->pc = 0x1B0110u;
label_1b0110:
    // 0x1b0110: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b0110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b0114: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1B0114u;
    {
        const bool branch_taken_0x1b0114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0114u;
        // 0x1b0118: 0xac432310  sw          $v1, 0x2310($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8976), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0114) {
            ctx->pc = 0x1B01C0u;
            goto label_1b01c0;
        }
    }
    ctx->pc = 0x1B011Cu;
label_1b011c:
    // 0x1b011c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b011cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b0120: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b0120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b0124: 0x8c63231c  lw          $v1, 0x231C($v1)
    ctx->pc = 0x1b0124u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50231Cu));
    // 0x1b0128: 0x24640020  addiu       $a0, $v1, 0x20
    ctx->pc = 0x1b0128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1b012c: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1B012Cu;
    SET_GPR_U32(ctx, 31, 0x1B0134u);
    ctx->pc = 0x1B0130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B012Cu;
    // 0x1b0130: 0xac442320  sw          $a0, 0x2320($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8992), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1B012Cu, 0x1B0134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0134u;
label_1b0134:
    // 0x1b0134: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b0134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b0138: 0x8c432320  lw          $v1, 0x2320($v0)
    ctx->pc = 0x1b0138u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x502320u));
    // 0x1b013c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b013cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b0140: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1b0140u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b0144: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x1B0144u;
    {
        const bool branch_taken_0x1b0144 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0144u;
        // 0x1b0148: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0144) {
            ctx->pc = 0x1B01ECu;
            goto label_1b01ec;
        }
    }
    ctx->pc = 0x1B014Cu;
    // 0x1b014c: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b014cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1b0150: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b0150u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0154: 0x2610aaa0  addiu       $s0, $s0, -0x5560
    ctx->pc = 0x1b0154u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945440));
label_1b0158:
    // 0x1b0158: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1b0158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1b015c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1b015cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b0160: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1b0160u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b0164: 0xc05f10c  jal         func_17C430
    ctx->pc = 0x1B0164u;
    SET_GPR_U32(ctx, 31, 0x1B016Cu);
    ctx->pc = 0x1B0168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0164u;
    // 0x1b0168: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C430u, 0x1B0164u, 0x1B016Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B016Cu;
label_1b016c:
    // 0x1b016c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b016cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b0170: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1b0170u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1b0174: 0x8c432320  lw          $v1, 0x2320($v0)
    ctx->pc = 0x1b0174u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x502320u));
    // 0x1b0178: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1b0178u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1b017c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b017cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b0180: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1b0180u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b0184: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1B0184u;
    {
        const bool branch_taken_0x1b0184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0184u;
        // 0x1b0188: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0184) {
            ctx->pc = 0x1B0158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0158;
        }
    }
    ctx->pc = 0x1B018Cu;
    // 0x1b018c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1B018Cu;
    {
        const bool branch_taken_0x1b018c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B018Cu;
        // 0x1b0190: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b018c) {
            ctx->pc = 0x1B01F0u;
            goto label_1b01f0;
        }
    }
    ctx->pc = 0x1B0194u;
label_1b0194:
    // 0x1b0194: 0xc0b04cc  jal         func_2C1330
    ctx->pc = 0x1B0194u;
    SET_GPR_U32(ctx, 31, 0x1B019Cu);
    ctx->pc = 0x2C1330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1330u, 0x1B0194u, 0x1B019Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B019Cu;
label_1b019c:
    // 0x1b019c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B019Cu;
    {
        const bool branch_taken_0x1b019c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b019c) {
            ctx->pc = 0x1B01C0u;
            goto label_1b01c0;
        }
    }
    ctx->pc = 0x1B01A4u;
    // 0x1b01a4: 0xc07a87c  jal         func_1EA1F0
    ctx->pc = 0x1B01A4u;
    SET_GPR_U32(ctx, 31, 0x1B01ACu);
    ctx->pc = 0x1B01A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B01A4u;
    // 0x1b01a8: 0x24044e20  addiu       $a0, $zero, 0x4E20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA1F0u, 0x1B01A4u, 0x1B01ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B01ACu;
label_1b01ac:
    // 0x1b01ac: 0xc054390  jal         func_150E40
    ctx->pc = 0x1B01ACu;
    SET_GPR_U32(ctx, 31, 0x1B01B4u);
    ctx->pc = 0x150E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150E40u, 0x1B01ACu, 0x1B01B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B01B4u;
label_1b01b4:
    // 0x1b01b4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b01b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b01b8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1b01b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b01bc: 0xac402310  sw          $zero, 0x2310($v0)
    ctx->pc = 0x1b01bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x502310u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x502310u, _value); } while (0);
label_1b01c0:
    // 0x1b01c0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1b01c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b01c4:
    // 0x1b01c4: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x1B01C4u;
    {
        const bool branch_taken_0x1b01c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B01C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B01C4u;
        // 0x1b01c8: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b01c4) {
            ctx->pc = 0x1B02F0u;
            goto label_1b02f0;
        }
    }
    ctx->pc = 0x1B01CCu;
label_1b01cc:
    // 0x1b01cc: 0xc06c0c4  jal         func_1B0310
    ctx->pc = 0x1B01CCu;
    SET_GPR_U32(ctx, 31, 0x1B01D4u);
    ctx->pc = 0x1B0310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0310u, 0x1B01CCu, 0x1B01D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B01D4u;
label_1b01d4:
    // 0x1b01d4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B01D4u;
    {
        const bool branch_taken_0x1b01d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b01d4) {
            ctx->pc = 0x1B01C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b01c0;
        }
    }
    ctx->pc = 0x1B01DCu;
label_1b01dc:
    if (std::getenv("PS2X_LOAD_LOG") != nullptr) {
        std::fprintf(stderr, "[loadfn] read failure/error path v0=%u\n", (unsigned)GPR_U32(ctx, 2));
    }
    // 0x1b01dc: 0xc06c0c4  jal         func_1B0310
    ctx->pc = 0x1B01DCu;
    SET_GPR_U32(ctx, 31, 0x1B01E4u);
    ctx->pc = 0x1B0310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0310u, 0x1B01DCu, 0x1B01E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B01E4u;
label_1b01e4:
    // 0x1b01e4: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x1B01E4u;
    {
        const bool branch_taken_0x1b01e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b01e4) {
            ctx->pc = 0x1B00C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b00c0;
        }
    }
    ctx->pc = 0x1B01ECu;
label_1b01ec:
    // 0x1b01ec: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1b01ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1b01f0:
    // 0x1b01f0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1b01f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b01f4: 0xc07cc34  jal         func_1F30D0
    ctx->pc = 0x1B01F4u;
    SET_GPR_U32(ctx, 31, 0x1B01FCu);
    ctx->pc = 0x1B01F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B01F4u;
    // 0x1b01f8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30D0u, 0x1B01F4u, 0x1B01FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B01FCu;
label_1b01fc:
    // 0x1b01fc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b01fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b0200: 0x8c422320  lw          $v0, 0x2320($v0)
    ctx->pc = 0x1b0200u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x502320u));
    // 0x1b0204: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1b0204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b0208: 0xc0bc4c0  jal         func_2F1300
    ctx->pc = 0x1B0208u;
    SET_GPR_U32(ctx, 31, 0x1B0210u);
    ctx->pc = 0x1B020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0208u;
    // 0x1b020c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1300u, 0x1B0208u, 0x1B0210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0210u;
label_1b0210:
    // 0x1b0210: 0xc0bc4b4  jal         func_2F12D0
    ctx->pc = 0x1B0210u;
    SET_GPR_U32(ctx, 31, 0x1B0218u);
    ctx->pc = 0x2F12D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F12D0u, 0x1B0210u, 0x1B0218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0218u;
label_1b0218:
    // 0x1b0218: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b0218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b021c: 0x8c422320  lw          $v0, 0x2320($v0)
    ctx->pc = 0x1b021cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x502320u));
    // 0x1b0220: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1b0220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b0224: 0xc0b0614  jal         func_2C1850
    ctx->pc = 0x1B0224u;
    SET_GPR_U32(ctx, 31, 0x1B022Cu);
    ctx->pc = 0x1B0228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0224u;
    // 0x1b0228: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1850u, 0x1B0224u, 0x1B022Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B022Cu;
label_1b022c:
    // 0x1b022c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1b022cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1b0230: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1b0230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1b0234: 0xc461aac0  lwc1        $f1, -0x5540($v1)
    ctx->pc = 0x1b0234u;
    { uint32_t bits = FAST_READ32(0x37AAC0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b0238: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b023c: 0xc440aac4  lwc1        $f0, -0x553C($v0)
    ctx->pc = 0x1b023cu;
    { uint32_t bits = FAST_READ32(0x37AAC4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b0240: 0xe7a10058  swc1        $f1, 0x58($sp)
    ctx->pc = 0x1b0240u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1b0244: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x1B0244u;
    SET_GPR_U32(ctx, 31, 0x1B024Cu);
    ctx->pc = 0x1B0248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0244u;
    // 0x1b0248: 0xe7a0005c  swc1        $f0, 0x5C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x1B0244u, 0x1B024Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B024Cu;
label_1b024c:
    // 0x1b024c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b024cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0250: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b0250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b0254: 0x8c422320  lw          $v0, 0x2320($v0)
    ctx->pc = 0x1b0254u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x502320u));
    // 0x1b0258: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1b0258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b025c: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x1b025cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1b0260: 0xc0775e8  jal         func_1DD7A0
    ctx->pc = 0x1B0260u;
    SET_GPR_U32(ctx, 31, 0x1B0268u);
    ctx->pc = 0x1B0264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0260u;
    // 0x1b0264: 0x27a50058  addiu       $a1, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD7A0u, 0x1B0260u, 0x1B0268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0268u;
label_1b0268:
    // 0x1b0268: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x1B0268u;
    SET_GPR_U32(ctx, 31, 0x1B0270u);
    ctx->pc = 0x1B026Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0268u;
    // 0x1b026c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x1B0268u, 0x1B0270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0270u;
label_1b0270:
    // 0x1b0270: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b0270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0274: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b0274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b0278: 0x8c422320  lw          $v0, 0x2320($v0)
    ctx->pc = 0x1b0278u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x502320u));
    // 0x1b027c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1b027cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b0280: 0xc079ab4  jal         func_1E6AD0
    ctx->pc = 0x1B0280u;
    SET_GPR_U32(ctx, 31, 0x1B0288u);
    ctx->pc = 0x1B0284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0280u;
    // 0x1b0284: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6AD0u, 0x1B0280u, 0x1B0288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0288u;
label_1b0288:
    // 0x1b0288: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1b0288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1b028c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1b028cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1b0290: 0xc441aac8  lwc1        $f1, -0x5538($v0)
    ctx->pc = 0x1b0290u;
    { uint32_t bits = FAST_READ32(0x37AAC8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b0294: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1b0294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1b0298: 0xc440aacc  lwc1        $f0, -0x5534($v0)
    ctx->pc = 0x1b0298u;
    { uint32_t bits = FAST_READ32(0x37AACCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b029c: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x1b029cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1b02a0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b02a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b02a4: 0x8c422320  lw          $v0, 0x2320($v0)
    ctx->pc = 0x1b02a4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x502320u));
    // 0x1b02a8: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1b02a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1b02ac: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1b02acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b02b0: 0x8c460014  lw          $a2, 0x14($v0)
    ctx->pc = 0x1b02b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1b02b4: 0xc074eb8  jal         func_1D3AE0
    ctx->pc = 0x1B02B4u;
    SET_GPR_U32(ctx, 31, 0x1B02BCu);
    ctx->pc = 0x1B02B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B02B4u;
    // 0x1b02b8: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3AE0u, 0x1B02B4u, 0x1B02BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B02BCu;
label_1b02bc:
    // 0x1b02bc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b02bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b02c0: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1b02c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b02c4: 0x8c422320  lw          $v0, 0x2320($v0)
    ctx->pc = 0x1b02c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x502320u));
    // 0x1b02c8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1b02c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b02cc: 0x8c460018  lw          $a2, 0x18($v0)
    ctx->pc = 0x1b02ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1b02d0: 0xc074eb8  jal         func_1D3AE0
    ctx->pc = 0x1B02D0u;
    SET_GPR_U32(ctx, 31, 0x1B02D8u);
    ctx->pc = 0x1B02D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B02D0u;
    // 0x1b02d4: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3AE0u, 0x1B02D0u, 0x1B02D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B02D8u;
label_1b02d8:
    // 0x1b02d8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b02d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b02dc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b02dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b02e0: 0x8c632310  lw          $v1, 0x2310($v1)
    ctx->pc = 0x1b02e0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x502310u));
    // 0x1b02e4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b02e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b02e8: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x1B02E8u;
    {
        const bool branch_taken_0x1b02e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B02ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B02E8u;
        // 0x1b02ec: 0xac432310  sw          $v1, 0x2310($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8976), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b02e8) {
            ctx->pc = 0x1B01C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b01c0;
        }
    }
    ctx->pc = 0x1B02F0u;
label_1b02f0:
    // 0x1b02f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b02f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b02f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b02f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b02f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b02f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b02fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b02fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b0300: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0300u;
        // 0x1b0304: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0308u;
    // 0x1b0308: 0x0  nop
    ctx->pc = 0x1b0308u;
    // NOP
    // 0x1b030c: 0x0  nop
    ctx->pc = 0x1b030cu;
    // NOP
    ctx->pc = 0x1b0310u;
}
