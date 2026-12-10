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

// Function: sub_0030FEB0
// Address: 0x30feb0 - 0x310010
void sub_0030FEB0_0x30feb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030FEB0_0x30feb0");
#endif

    switch (ctx->pc) {
        case 0x30ff60u: goto label_30ff60;
        case 0x30ff74u: goto label_30ff74;
        case 0x30ff80u: goto label_30ff80;
        case 0x30ff88u: goto label_30ff88;
        case 0x30ff90u: goto label_30ff90;
        case 0x30ff98u: goto label_30ff98;
        case 0x30ffbcu: goto label_30ffbc;
        case 0x30ffe4u: goto label_30ffe4;
        case 0x30fff0u: goto label_30fff0;
        case 0x30fff8u: goto label_30fff8;
        default: break;
    }

    ctx->pc = 0x30feb0u;

    // 0x30feb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x30feb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x30feb4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x30feb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x30feb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30feb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30febc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30febcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30fec0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30fec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30fec4: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x30fec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x30fec8: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x30fec8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x30fecc: 0x10600030  beqz        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x30FECCu;
    {
        const bool branch_taken_0x30fecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FECCu;
        // 0x30fed0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fecc) {
            ctx->pc = 0x30FF90u;
            goto label_30ff90;
        }
    }
    ctx->pc = 0x30FED4u;
    // 0x30fed4: 0x90440078  lbu         $a0, 0x78($v0)
    ctx->pc = 0x30fed4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x30fed8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x30fed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x30fedc: 0x10830028  beq         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x30FEDCu;
    {
        const bool branch_taken_0x30fedc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x30FEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FEDCu;
        // 0x30fee0: 0x24500074  addiu       $s0, $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fedc) {
            ctx->pc = 0x30FF80u;
            goto label_30ff80;
        }
    }
    ctx->pc = 0x30FEE4u;
    // 0x30fee4: 0x3c032e8b  lui         $v1, 0x2E8B
    ctx->pc = 0x30fee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)11915 << 16));
    // 0x30fee8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x30fee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x30feec: 0x3467a2e9  ori         $a3, $v1, 0xA2E9
    ctx->pc = 0x30feecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41705);
    // 0x30fef0: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x30fef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x30fef4: 0xe40018  mult        $zero, $a3, $a0
    ctx->pc = 0x30fef4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x30fef8: 0x42fc2  srl         $a1, $a0, 31
    ctx->pc = 0x30fef8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x30fefc: 0x0  nop
    ctx->pc = 0x30fefcu;
    // NOP
    // 0x30ff00: 0x2010  mfhi        $a0
    ctx->pc = 0x30ff00u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x30ff04: 0x904300b8  lbu         $v1, 0xB8($v0)
    ctx->pc = 0x30ff04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 184)));
    // 0x30ff08: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x30ff08u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x30ff0c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x30ff0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x30ff10: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x30ff10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x30ff14: 0xe30018  mult        $zero, $a3, $v1
    ctx->pc = 0x30ff14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x30ff18: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x30ff18u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x30ff1c: 0x0  nop
    ctx->pc = 0x30ff1cu;
    // NOP
    // 0x30ff20: 0x1810  mfhi        $v1
    ctx->pc = 0x30ff20u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x30ff24: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x30ff24u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x30ff28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30ff28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30ff2c: 0x50a3001a  beql        $a1, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x30FF2Cu;
    {
        const bool branch_taken_0x30ff2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x30ff2c) {
            ctx->pc = 0x30FF30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FF2Cu;
            // 0x30ff30: 0x9043000e  lbu         $v1, 0xE($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FF98u;
            goto label_30ff98;
        }
    }
    ctx->pc = 0x30FF34u;
    // 0x30ff34: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x30ff34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30ff38: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x30ff38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x30ff3c: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x30FF3Cu;
    {
        const bool branch_taken_0x30ff3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30ff3c) {
            ctx->pc = 0x30FF80u;
            goto label_30ff80;
        }
    }
    ctx->pc = 0x30FF44u;
    // 0x30ff44: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30ff44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30ff48: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x30ff48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x30ff4c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x30ff4cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x30ff50: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x30ff50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x30ff54: 0x3444000a  ori         $a0, $v0, 0xA
    ctx->pc = 0x30ff54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x30ff58: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x30FF58u;
    SET_GPR_U32(ctx, 31, 0x30FF60u);
    ctx->pc = 0x30FF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FF58u;
    // 0x30ff5c: 0x24e72810  addiu       $a3, $a3, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x30FF58u, 0x30FF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FF60u;
label_30ff60:
    // 0x30ff60: 0x92060004  lbu         $a2, 0x4($s0)
    ctx->pc = 0x30ff60u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x30ff64: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x30ff64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ff68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30ff68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ff6c: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x30FF6Cu;
    SET_GPR_U32(ctx, 31, 0x30FF74u);
    ctx->pc = 0x30FF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FF6Cu;
    // 0x30ff70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x30FF6Cu, 0x30FF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FF74u;
label_30ff74:
    // 0x30ff74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30ff74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ff78: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x30FF78u;
    SET_GPR_U32(ctx, 31, 0x30FF80u);
    ctx->pc = 0x30FF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FF78u;
    // 0x30ff7c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x30FF78u, 0x30FF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FF80u;
label_30ff80:
    // 0x30ff80: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30FF80u;
    SET_GPR_U32(ctx, 31, 0x30FF88u);
    ctx->pc = 0x30FF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FF80u;
    // 0x30ff84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30FF80u, 0x30FF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FF88u;
label_30ff88:
    // 0x30ff88: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x30FF88u;
    {
        const bool branch_taken_0x30ff88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF88u;
        // 0x30ff8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ff88) {
            ctx->pc = 0x30FFF8u;
            goto label_30fff8;
        }
    }
    ctx->pc = 0x30FF90u;
label_30ff90:
    // 0x30ff90: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x30FF90u;
    {
        const bool branch_taken_0x30ff90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF90u;
        // 0x30ff94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ff90) {
            ctx->pc = 0x30FFF8u;
            goto label_30fff8;
        }
    }
    ctx->pc = 0x30FF98u;
label_30ff98:
    // 0x30ff98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x30ff98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30ff9c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30ff9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x30ffa0: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x30ffa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x30ffa4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30ffa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x30ffa8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30ffa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x30ffac: 0x8c620314  lw          $v0, 0x314($v1)
    ctx->pc = 0x30ffacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 788)));
    // 0x30ffb0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30ffb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30ffb4: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x30FFB4u;
    SET_GPR_U32(ctx, 31, 0x30FFBCu);
    ctx->pc = 0x30FFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FFB4u;
    // 0x30ffb8: 0xac620314  sw          $v0, 0x314($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 788), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x30FFB4u, 0x30FFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FFBCu;
label_30ffbc:
    // 0x30ffbc: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x30ffbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x30ffc0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x30ffc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x30ffc4: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x30ffc4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x30ffc8: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x30ffc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x30ffcc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30ffccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30ffd0: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x30ffd0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x30ffd4: 0x34440010  ori         $a0, $v0, 0x10
    ctx->pc = 0x30ffd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x30ffd8: 0x24a5e4c0  addiu       $a1, $a1, -0x1B40
    ctx->pc = 0x30ffd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960320));
    // 0x30ffdc: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x30FFDCu;
    SET_GPR_U32(ctx, 31, 0x30FFE4u);
    ctx->pc = 0x30FFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FFDCu;
    // 0x30ffe0: 0x24e72810  addiu       $a3, $a3, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x30FFDCu, 0x30FFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FFE4u;
label_30ffe4:
    // 0x30ffe4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x30ffe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ffe8: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x30FFE8u;
    SET_GPR_U32(ctx, 31, 0x30FFF0u);
    ctx->pc = 0x30FFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FFE8u;
    // 0x30ffec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x30FFE8u, 0x30FFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FFF0u;
label_30fff0:
    // 0x30fff0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x30FFF0u;
    {
        const bool branch_taken_0x30fff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x30fff0) {
            ctx->pc = 0x30FF80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30ff80;
        }
    }
    ctx->pc = 0x30FFF8u;
label_30fff8:
    // 0x30fff8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x30fff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30fffc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30fffcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x310000: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x310000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x310004: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x310004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x310008: 0x3e00008  jr          $ra
    ctx->pc = 0x310008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310008u;
        // 0x31000c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x310010u;
}
