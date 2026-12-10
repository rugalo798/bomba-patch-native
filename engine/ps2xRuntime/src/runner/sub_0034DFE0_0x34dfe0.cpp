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

// Function: sub_0034DFE0
// Address: 0x34dfe0 - 0x34e300
void sub_0034DFE0_0x34dfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034DFE0_0x34dfe0");
#endif

    switch (ctx->pc) {
        case 0x34e014u: goto label_34e014;
        case 0x34e060u: goto label_34e060;
        case 0x34e06cu: goto label_34e06c;
        case 0x34e0e0u: goto label_34e0e0;
        case 0x34e100u: goto label_34e100;
        case 0x34e108u: goto label_34e108;
        case 0x34e118u: goto label_34e118;
        case 0x34e140u: goto label_34e140;
        case 0x34e148u: goto label_34e148;
        case 0x34e1a0u: goto label_34e1a0;
        case 0x34e1b4u: goto label_34e1b4;
        case 0x34e1d4u: goto label_34e1d4;
        case 0x34e1e4u: goto label_34e1e4;
        case 0x34e218u: goto label_34e218;
        case 0x34e220u: goto label_34e220;
        case 0x34e22cu: goto label_34e22c;
        case 0x34e244u: goto label_34e244;
        case 0x34e24cu: goto label_34e24c;
        case 0x34e260u: goto label_34e260;
        case 0x34e278u: goto label_34e278;
        case 0x34e29cu: goto label_34e29c;
        case 0x34e2b0u: goto label_34e2b0;
        case 0x34e2b4u: goto label_34e2b4;
        case 0x34e2bcu: goto label_34e2bc;
        case 0x34e2c4u: goto label_34e2c4;
        case 0x34e2d8u: goto label_34e2d8;
        default: break;
    }

    ctx->pc = 0x34dfe0u;

    // 0x34dfe0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x34dfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x34dfe4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34dfe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dfe8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x34dfe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x34dfec: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x34dfecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x34dff0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x34dff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x34dff4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34dff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x34dff8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34dff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34dffc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34dffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34e000: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34e000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34e004: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34e004u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e008: 0x26300018  addiu       $s0, $s1, 0x18
    ctx->pc = 0x34e008u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x34e00c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x34E00Cu;
    SET_GPR_U32(ctx, 31, 0x34E014u);
    ctx->pc = 0x34E010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E00Cu;
    // 0x34e010: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x34E00Cu, 0x34E014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E014u;
label_34e014:
    // 0x34e014: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x34e014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x34e018: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x34e018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x34e01c: 0xa383a260  sb          $v1, -0x5DA0($gp)
    ctx->pc = 0x34e01cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943328), (uint8_t)GPR_U32(ctx, 3));
    // 0x34e020: 0x2442fd29  addiu       $v0, $v0, -0x2D7
    ctx->pc = 0x34e020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966569));
    // 0x34e024: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x34e024u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x34e028: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x34e028u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x34e02c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x34e02cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x34e030: 0x90630007  lbu         $v1, 0x7($v1)
    ctx->pc = 0x34e030u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x34e034: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x34e034u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x34e038: 0x92120000  lbu         $s2, 0x0($s0)
    ctx->pc = 0x34e038u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34e03c: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x34e03cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x34e040: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x34e040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x34e044: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x34e044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34e048: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x34e048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x34e04c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x34e04cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34e050: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34e050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34e054: 0x90530000  lbu         $s3, 0x0($v0)
    ctx->pc = 0x34e054u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34e058: 0xc30859c  jal         func_C21670
    ctx->pc = 0x34E058u;
    SET_GPR_U32(ctx, 31, 0x34E060u);
    ctx->pc = 0x34E05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E058u;
    // 0x34e05c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC21670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC21670u, 0x34E058u, 0x34E060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E060u;
label_34e060:
    // 0x34e060: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34e060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e064: 0xc3085c0  jal         func_C21700
    ctx->pc = 0x34E064u;
    SET_GPR_U32(ctx, 31, 0x34E06Cu);
    ctx->pc = 0x34E068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E064u;
    // 0x34e068: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC21700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC21700u, 0x34E064u, 0x34E06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E06Cu;
label_34e06c:
    // 0x34e06c: 0x92090000  lbu         $t1, 0x0($s0)
    ctx->pc = 0x34e06cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34e070: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x34e070u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e074: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x34e074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x34e078: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x34e078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x34e07c: 0x2463fd20  addiu       $v1, $v1, -0x2E0
    ctx->pc = 0x34e07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966560));
    // 0x34e080: 0x2442fd2b  addiu       $v0, $v0, -0x2D5
    ctx->pc = 0x34e080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966571));
    // 0x34e084: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x34e084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x34e088: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x34e088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x34e08c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x34e08cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e090: 0x94040  sll         $t0, $t1, 1
    ctx->pc = 0x34e090u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x34e094: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x34e094u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x34e098: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x34e098u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x34e09c: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x34e09cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x34e0a0: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x34e0a0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x34e0a4: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x34e0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x34e0a8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x34e0a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x34e0ac: 0xa2030005  sb          $v1, 0x5($s0)
    ctx->pc = 0x34e0acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x34e0b0: 0x92080000  lbu         $t0, 0x0($s0)
    ctx->pc = 0x34e0b0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34e0b4: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x34e0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x34e0b8: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x34e0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x34e0bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x34e0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34e0c0: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x34e0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x34e0c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x34e0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34e0c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34e0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34e0cc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x34e0ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34e0d0: 0xa2020006  sb          $v0, 0x6($s0)
    ctx->pc = 0x34e0d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x34e0d4: 0x92080000  lbu         $t0, 0x0($s0)
    ctx->pc = 0x34e0d4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34e0d8: 0xc0d2be4  jal         func_34AF90
    ctx->pc = 0x34E0D8u;
    SET_GPR_U32(ctx, 31, 0x34E0E0u);
    ctx->pc = 0x34E0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E0D8u;
    // 0x34e0dc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34AF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34AF90u, 0x34E0D8u, 0x34E0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E0E0u;
label_34e0e0:
    // 0x34e0e0: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x34e0e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x34e0e4: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x34e0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x34e0e8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x34e0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34e0ec: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x34e0ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x34e0f0: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x34e0f0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x34e0f4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x34e0f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x34e0f8: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x34E0F8u;
    SET_GPR_U32(ctx, 31, 0x34E100u);
    ctx->pc = 0x34E0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E0F8u;
    // 0x34e0fc: 0xa2020008  sb          $v0, 0x8($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x34E0F8u, 0x34E100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E100u;
label_34e100:
    // 0x34e100: 0xc2e4e34  jal         func_B938D0
    ctx->pc = 0x34E100u;
    SET_GPR_U32(ctx, 31, 0x34E108u);
    ctx->pc = 0x34E104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E100u;
    // 0x34e104: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB938D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB938D0u, 0x34E100u, 0x34E108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E108u;
label_34e108:
    // 0x34e108: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x34E108u;
    {
        const bool branch_taken_0x34e108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e108) {
            ctx->pc = 0x34E10Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E108u;
            // 0x34e10c: 0x326200ff  andi        $v0, $s3, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E118u;
            goto label_34e118;
        }
    }
    ctx->pc = 0x34E110u;
    // 0x34e110: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x34E110u;
    {
        const bool branch_taken_0x34e110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E110u;
        // 0x34e114: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e110) {
            ctx->pc = 0x34E14Cu;
            goto label_34e14c;
        }
    }
    ctx->pc = 0x34E118u;
label_34e118:
    // 0x34e118: 0x2c410018  sltiu       $at, $v0, 0x18
    ctx->pc = 0x34e118u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x34e11c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x34E11Cu;
    {
        const bool branch_taken_0x34e11c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e11c) {
            ctx->pc = 0x34E148u;
            goto label_34e148;
        }
    }
    ctx->pc = 0x34E124u;
    // 0x34e124: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x34e124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x34e128: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34e128u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x34e12c: 0x24637930  addiu       $v1, $v1, 0x7930
    ctx->pc = 0x34e12cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31024));
    // 0x34e130: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34e130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34e134: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x34e134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34e138: 0x400008  jr          $v0
    ctx->pc = 0x34E138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x34E140u: goto label_34e140;
            case 0x34E148u: goto label_34e148;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E138u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x34E140u;
label_34e140:
    // 0x34e140: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x34E140u;
    {
        const bool branch_taken_0x34e140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E140u;
        // 0x34e144: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e140) {
            ctx->pc = 0x34E14Cu;
            goto label_34e14c;
        }
    }
    ctx->pc = 0x34E148u;
label_34e148:
    // 0x34e148: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x34e148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_34e14c:
    // 0x34e14c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x34e14cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x34e150: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x34e150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x34e154: 0x92070000  lbu         $a3, 0x0($s0)
    ctx->pc = 0x34e154u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34e158: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x34e158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x34e15c: 0x2463fd42  addiu       $v1, $v1, -0x2BE
    ctx->pc = 0x34e15cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966594));
    // 0x34e160: 0x2442fd43  addiu       $v0, $v0, -0x2BD
    ctx->pc = 0x34e160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966595));
    // 0x34e164: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34e164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e168: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x34e168u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x34e16c: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x34e16cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x34e170: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x34e170u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x34e174: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x34e174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x34e178: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x34e178u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x34e17c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x34e17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x34e180: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x34e180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x34e184: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x34e184u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x34e188: 0xa6030028  sh          $v1, 0x28($s0)
    ctx->pc = 0x34e188u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 3));
    // 0x34e18c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x34e18cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34e190: 0xa602002a  sh          $v0, 0x2A($s0)
    ctx->pc = 0x34e190u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x34e194: 0x92060000  lbu         $a2, 0x0($s0)
    ctx->pc = 0x34e194u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34e198: 0xc0d2aa4  jal         func_34AA90
    ctx->pc = 0x34E198u;
    SET_GPR_U32(ctx, 31, 0x34E1A0u);
    ctx->pc = 0x34E19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E198u;
    // 0x34e19c: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34AA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34AA90u, 0x34E198u, 0x34E1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E1A0u;
label_34e1a0:
    // 0x34e1a0: 0x92060008  lbu         $a2, 0x8($s0)
    ctx->pc = 0x34e1a0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x34e1a4: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x34e1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x34e1a8: 0x92070000  lbu         $a3, 0x0($s0)
    ctx->pc = 0x34e1a8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34e1ac: 0xc0d2a58  jal         func_34A960
    ctx->pc = 0x34E1ACu;
    SET_GPR_U32(ctx, 31, 0x34E1B4u);
    ctx->pc = 0x34E1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E1ACu;
    // 0x34e1b0: 0x26050028  addiu       $a1, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34A960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34A960u, 0x34E1ACu, 0x34E1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E1B4u;
label_34e1b4:
    // 0x34e1b4: 0x92070000  lbu         $a3, 0x0($s0)
    ctx->pc = 0x34e1b4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34e1b8: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x34e1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x34e1bc: 0x26050018  addiu       $a1, $s0, 0x18
    ctx->pc = 0x34e1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x34e1c0: 0x26060019  addiu       $a2, $s0, 0x19
    ctx->pc = 0x34e1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 25));
    // 0x34e1c4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x34e1c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e1c8: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x34e1c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e1cc: 0xc0d2c44  jal         func_34B110
    ctx->pc = 0x34E1CCu;
    SET_GPR_U32(ctx, 31, 0x34E1D4u);
    ctx->pc = 0x34E1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E1CCu;
    // 0x34e1d0: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34B110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34B110u, 0x34E1CCu, 0x34E1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E1D4u;
label_34e1d4:
    // 0x34e1d4: 0x92060018  lbu         $a2, 0x18($s0)
    ctx->pc = 0x34e1d4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x34e1d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34e1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e1dc: 0xc309214  jal         func_C24850
    ctx->pc = 0x34E1DCu;
    SET_GPR_U32(ctx, 31, 0x34E1E4u);
    ctx->pc = 0x34E1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E1DCu;
    // 0x34e1e0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC24850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC24850u, 0x34E1DCu, 0x34E1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E1E4u;
label_34e1e4:
    // 0x34e1e4: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x34e1e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x34e1e8: 0x92230006  lbu         $v1, 0x6($s1)
    ctx->pc = 0x34e1e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x34e1ec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x34e1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x34e1f0: 0xa203001a  sb          $v1, 0x1A($s0)
    ctx->pc = 0x34e1f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 26), (uint8_t)GPR_U32(ctx, 3));
    // 0x34e1f4: 0x92050018  lbu         $a1, 0x18($s0)
    ctx->pc = 0x34e1f4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x34e1f8: 0x50a2000d  beql        $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x34E1F8u;
    {
        const bool branch_taken_0x34e1f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x34e1f8) {
            ctx->pc = 0x34E1FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E1F8u;
            // 0x34e1fc: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E230u;
            goto label_34e230;
        }
    }
    ctx->pc = 0x34E200u;
    // 0x34e200: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x34e200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x34e204: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34e204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34e208: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x34E208u;
    {
        const bool branch_taken_0x34e208 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34e208) {
            ctx->pc = 0x34E20Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E208u;
            // 0x34e20c: 0x38a20001  xori        $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E220u;
            goto label_34e220;
        }
    }
    ctx->pc = 0x34E210u;
    // 0x34e210: 0xc0aca68  jal         func_2B29A0
    ctx->pc = 0x34E210u;
    SET_GPR_U32(ctx, 31, 0x34E218u);
    ctx->pc = 0x34E214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E210u;
    // 0x34e214: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B29A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B29A0u, 0x34E210u, 0x34E218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E218u;
label_34e218:
    // 0x34e218: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x34E218u;
    {
        const bool branch_taken_0x34e218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E218u;
        // 0x34e21c: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e218) {
            ctx->pc = 0x34E230u;
            goto label_34e230;
        }
    }
    ctx->pc = 0x34E220u;
label_34e220:
    // 0x34e220: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34e220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e224: 0xc0aca68  jal         func_2B29A0
    ctx->pc = 0x34E224u;
    SET_GPR_U32(ctx, 31, 0x34E22Cu);
    ctx->pc = 0x34E228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E224u;
    // 0x34e228: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B29A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B29A0u, 0x34E224u, 0x34E22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E22Cu;
label_34e22c:
    // 0x34e22c: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x34e22cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
label_34e230:
    // 0x34e230: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x34e230u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x34e234: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x34e234u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x34e238: 0x92070000  lbu         $a3, 0x0($s0)
    ctx->pc = 0x34e238u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34e23c: 0xc0d2afc  jal         func_34ABF0
    ctx->pc = 0x34E23Cu;
    SET_GPR_U32(ctx, 31, 0x34E244u);
    ctx->pc = 0x34E240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E23Cu;
    // 0x34e240: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34ABF0u, 0x34E23Cu, 0x34E244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E244u;
label_34e244:
    // 0x34e244: 0xc0d2a2c  jal         func_34A8B0
    ctx->pc = 0x34E244u;
    SET_GPR_U32(ctx, 31, 0x34E24Cu);
    ctx->pc = 0x34E248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E244u;
    // 0x34e248: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34A8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34A8B0u, 0x34E244u, 0x34E24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E24Cu;
label_34e24c:
    // 0x34e24c: 0x92070001  lbu         $a3, 0x1($s0)
    ctx->pc = 0x34e24cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x34e250: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x34e250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e254: 0x92080002  lbu         $t0, 0x2($s0)
    ctx->pc = 0x34e254u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x34e258: 0xc0d2890  jal         func_34A240
    ctx->pc = 0x34E258u;
    SET_GPR_U32(ctx, 31, 0x34E260u);
    ctx->pc = 0x34E25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E258u;
    // 0x34e25c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34A240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34A240u, 0x34E258u, 0x34E260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E260u;
label_34e260:
    // 0x34e260: 0x92070001  lbu         $a3, 0x1($s0)
    ctx->pc = 0x34e260u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x34e264: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x34e264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e268: 0x92080002  lbu         $t0, 0x2($s0)
    ctx->pc = 0x34e268u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x34e26c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x34e26cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e270: 0xc0d27e4  jal         func_349F90
    ctx->pc = 0x34E270u;
    SET_GPR_U32(ctx, 31, 0x34E278u);
    ctx->pc = 0x34E274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E270u;
    // 0x34e274: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349F90u, 0x34E270u, 0x34E278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E278u;
label_34e278:
    // 0x34e278: 0x92020031  lbu         $v0, 0x31($s0)
    ctx->pc = 0x34e278u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
    // 0x34e27c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x34E27Cu;
    {
        const bool branch_taken_0x34e27c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e27c) {
            ctx->pc = 0x34E280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E27Cu;
            // 0x34e280: 0x92020032  lbu         $v0, 0x32($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 50)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E29Cu;
            goto label_34e29c;
        }
    }
    ctx->pc = 0x34E284u;
    // 0x34e284: 0x92020032  lbu         $v0, 0x32($s0)
    ctx->pc = 0x34e284u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x34e288: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x34E288u;
    {
        const bool branch_taken_0x34e288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e288) {
            ctx->pc = 0x34E28Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E288u;
            // 0x34e28c: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E2BCu;
            goto label_34e2bc;
        }
    }
    ctx->pc = 0x34E290u;
    // 0x34e290: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34e290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34e294: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x34E294u;
    {
        const bool branch_taken_0x34e294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E294u;
        // 0x34e298: 0xa2020030  sb          $v0, 0x30($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e294) {
            ctx->pc = 0x34E2B4u;
            goto label_34e2b4;
        }
    }
    ctx->pc = 0x34E29Cu;
label_34e29c:
    // 0x34e29c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x34E29Cu;
    {
        const bool branch_taken_0x34e29c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e29c) {
            ctx->pc = 0x34E2A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E29Cu;
            // 0x34e2a0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E2B0u;
            goto label_34e2b0;
        }
    }
    ctx->pc = 0x34E2A4u;
    // 0x34e2a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x34e2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34e2a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x34E2A8u;
    {
        const bool branch_taken_0x34e2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E2A8u;
        // 0x34e2ac: 0xa2020030  sb          $v0, 0x30($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e2a8) {
            ctx->pc = 0x34E2B4u;
            goto label_34e2b4;
        }
    }
    ctx->pc = 0x34E2B0u;
label_34e2b0:
    // 0x34e2b0: 0xa2020030  sb          $v0, 0x30($s0)
    ctx->pc = 0x34e2b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 2));
label_34e2b4:
    // 0x34e2b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x34E2B4u;
    {
        const bool branch_taken_0x34e2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E2B4u;
        // 0x34e2b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e2b4) {
            ctx->pc = 0x34E2D8u;
            goto label_34e2d8;
        }
    }
    ctx->pc = 0x34E2BCu;
label_34e2bc:
    // 0x34e2bc: 0xc0c4968  jal         func_3125A0
    ctx->pc = 0x34E2BCu;
    SET_GPR_U32(ctx, 31, 0x34E2C4u);
    ctx->pc = 0x3125A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3125A0u, 0x34E2BCu, 0x34E2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E2C4u;
label_34e2c4:
    // 0x34e2c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x34e2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34e2c8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x34e2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34e2cc: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x34e2ccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x34e2d0: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x34E2D0u;
    {
        const bool branch_taken_0x34e2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E2D0u;
        // 0x34e2d4: 0xa2040030  sb          $a0, 0x30($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e2d0) {
            ctx->pc = 0x34E2B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34e2b4;
        }
    }
    ctx->pc = 0x34E2D8u;
label_34e2d8:
    // 0x34e2d8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x34e2d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x34e2dc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34e2dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34e2e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34e2e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34e2e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34e2e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34e2e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34e2e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34e2ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34e2ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34e2f0: 0x3e00008  jr          $ra
    ctx->pc = 0x34E2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E2F0u;
        // 0x34e2f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E2F8u;
    // 0x34e2f8: 0x0  nop
    ctx->pc = 0x34e2f8u;
    // NOP
    // 0x34e2fc: 0x0  nop
    ctx->pc = 0x34e2fcu;
    // NOP
    ctx->pc = 0x34e300u;
}
