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

// Function: sub_00140A10
// Address: 0x140a10 - 0x140bd0
void sub_00140A10_0x140a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140A10_0x140a10");
#endif

    switch (ctx->pc) {
        case 0x140a54u: goto label_140a54;
        case 0x140a5cu: goto label_140a5c;
        case 0x140a6cu: goto label_140a6c;
        case 0x140a80u: goto label_140a80;
        case 0x140a88u: goto label_140a88;
        case 0x140a98u: goto label_140a98;
        case 0x140aa0u: goto label_140aa0;
        case 0x140abcu: goto label_140abc;
        case 0x140af0u: goto label_140af0;
        case 0x140b10u: goto label_140b10;
        case 0x140b18u: goto label_140b18;
        case 0x140b28u: goto label_140b28;
        case 0x140b30u: goto label_140b30;
        case 0x140b3cu: goto label_140b3c;
        case 0x140b44u: goto label_140b44;
        case 0x140b50u: goto label_140b50;
        case 0x140b58u: goto label_140b58;
        case 0x140b64u: goto label_140b64;
        case 0x140b6cu: goto label_140b6c;
        case 0x140b74u: goto label_140b74;
        case 0x140b7cu: goto label_140b7c;
        case 0x140b88u: goto label_140b88;
        case 0x140b90u: goto label_140b90;
        case 0x140b98u: goto label_140b98;
        case 0x140ba4u: goto label_140ba4;
        case 0x140bacu: goto label_140bac;
        default: break;
    }

    ctx->pc = 0x140a10u;

    // 0x140a10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x140a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x140a14: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x140a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x140a18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x140a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x140a1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x140a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x140a20: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x140a20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140a24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x140a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x140a28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x140a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x140a2c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x140a2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140a30: 0x8c92000c  lw          $s2, 0xC($a0)
    ctx->pc = 0x140a30u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x140a34: 0x12400038  beqz        $s2, . + 4 + (0x38 << 2)
    ctx->pc = 0x140A34u;
    {
        const bool branch_taken_0x140a34 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x140A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140A34u;
        // 0x140a38: 0x3250007f  andi        $s0, $s2, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x140a34) {
            ctx->pc = 0x140B18u;
            goto label_140b18;
        }
    }
    ctx->pc = 0x140A3Cu;
    // 0x140a3c: 0x8f828054  lw          $v0, -0x7FAC($gp)
    ctx->pc = 0x140a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934612)));
    // 0x140a40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x140A40u;
    {
        const bool branch_taken_0x140a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x140a40) {
            ctx->pc = 0x140A54u;
            goto label_140a54;
        }
    }
    ctx->pc = 0x140A48u;
    // 0x140a48: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140a4c: 0xc049884  jal         func_126210
    ctx->pc = 0x140A4Cu;
    SET_GPR_U32(ctx, 31, 0x140A54u);
    ctx->pc = 0x140A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140A4Cu;
    // 0x140a50: 0x8c44750c  lw          $a0, 0x750C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x140A4Cu, 0x140A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140A54u;
label_140a54:
    // 0x140a54: 0xc05148c  jal         func_145230
    ctx->pc = 0x140A54u;
    SET_GPR_U32(ctx, 31, 0x140A5Cu);
    ctx->pc = 0x140A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140A54u;
    // 0x140a58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145230u, 0x140A54u, 0x140A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140A5Cu;
label_140a5c:
    // 0x140a5c: 0x8f828054  lw          $v0, -0x7FAC($gp)
    ctx->pc = 0x140a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934612)));
    // 0x140a60: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x140A60u;
    {
        const bool branch_taken_0x140a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140a60) {
            ctx->pc = 0x140B30u;
            goto label_140b30;
        }
    }
    ctx->pc = 0x140A68u;
    // 0x140a68: 0x8f828054  lw          $v0, -0x7FAC($gp)
    ctx->pc = 0x140a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934612)));
label_140a6c:
    // 0x140a6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x140A6Cu;
    {
        const bool branch_taken_0x140a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x140a6c) {
            ctx->pc = 0x140A80u;
            goto label_140a80;
        }
    }
    ctx->pc = 0x140A74u;
    // 0x140a74: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140a78: 0xc049884  jal         func_126210
    ctx->pc = 0x140A78u;
    SET_GPR_U32(ctx, 31, 0x140A80u);
    ctx->pc = 0x140A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140A78u;
    // 0x140a7c: 0x8c44750c  lw          $a0, 0x750C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x140A78u, 0x140A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140A80u;
label_140a80:
    // 0x140a80: 0xc05045c  jal         func_141170
    ctx->pc = 0x140A80u;
    SET_GPR_U32(ctx, 31, 0x140A88u);
    ctx->pc = 0x140A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140A80u;
    // 0x140a84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141170u, 0x140A80u, 0x140A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140A88u;
label_140a88:
    // 0x140a88: 0x8f828054  lw          $v0, -0x7FAC($gp)
    ctx->pc = 0x140a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934612)));
    // 0x140a8c: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x140A8Cu;
    {
        const bool branch_taken_0x140a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140a8c) {
            ctx->pc = 0x140B44u;
            goto label_140b44;
        }
    }
    ctx->pc = 0x140A94u;
    // 0x140a94: 0x8f828054  lw          $v0, -0x7FAC($gp)
    ctx->pc = 0x140a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934612)));
label_140a98:
    // 0x140a98: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x140A98u;
    {
        const bool branch_taken_0x140a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140a98) {
            ctx->pc = 0x140B58u;
            goto label_140b58;
        }
    }
    ctx->pc = 0x140AA0u;
label_140aa0:
    // 0x140aa0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140aa4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x140aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x140aa8: 0x24427304  addiu       $v0, $v0, 0x7304
    ctx->pc = 0x140aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29444));
    // 0x140aac: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x140aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140ab0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x140ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x140ab4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x140AB4u;
    {
        const bool branch_taken_0x140ab4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x140ab4) {
            ctx->pc = 0x140AD8u;
            goto label_140ad8;
        }
    }
    ctx->pc = 0x140ABCu;
label_140abc:
    // 0x140abc: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x140abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x140ac0: 0x10530005  beq         $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x140AC0u;
    {
        const bool branch_taken_0x140ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x140ac0) {
            ctx->pc = 0x140AD8u;
            goto label_140ad8;
        }
    }
    ctx->pc = 0x140AC8u;
    // 0x140ac8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x140ac8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140acc: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x140accu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x140ad0: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x140AD0u;
    {
        const bool branch_taken_0x140ad0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x140ad0) {
            ctx->pc = 0x140ABCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140abc;
        }
    }
    ctx->pc = 0x140AD8u;
label_140ad8:
    // 0x140ad8: 0x50800024  beql        $a0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x140AD8u;
    {
        const bool branch_taken_0x140ad8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x140ad8) {
            ctx->pc = 0x140ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140AD8u;
            // 0x140adc: 0x8f828054  lw          $v0, -0x7FAC($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934612)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140B6Cu;
            goto label_140b6c;
        }
    }
    ctx->pc = 0x140AE0u;
    // 0x140ae0: 0x5220002b  beql        $s1, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x140AE0u;
    {
        const bool branch_taken_0x140ae0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x140ae0) {
            ctx->pc = 0x140AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140AE0u;
            // 0x140ae4: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140B90u;
            goto label_140b90;
        }
    }
    ctx->pc = 0x140AE8u;
    // 0x140ae8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x140ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x140aec: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x140aecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_140af0:
    // 0x140af0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x140af0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x140af4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140af8: 0x8c637300  lw          $v1, 0x7300($v1)
    ctx->pc = 0x140af8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4E7300u));
    // 0x140afc: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x140afcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x140b00: 0xac447300  sw          $a0, 0x7300($v0)
    ctx->pc = 0x140b00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4E7300u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E7300u, _value); } while (0);
    // 0x140b04: 0x8f828054  lw          $v0, -0x7FAC($gp)
    ctx->pc = 0x140b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934612)));
    // 0x140b08: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x140B08u;
    {
        const bool branch_taken_0x140b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140b08) {
            ctx->pc = 0x140B98u;
            goto label_140b98;
        }
    }
    ctx->pc = 0x140B10u;
label_140b10:
    // 0x140b10: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x140B10u;
    {
        const bool branch_taken_0x140b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140B10u;
        // 0x140b14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140b10) {
            ctx->pc = 0x140BACu;
            goto label_140bac;
        }
    }
    ctx->pc = 0x140B18u;
label_140b18:
    // 0x140b18: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x140b18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x140b1c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x140b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140b20: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x140B20u;
    SET_GPR_U32(ctx, 31, 0x140B28u);
    ctx->pc = 0x140B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140B20u;
    // 0x140b24: 0x24848b10  addiu       $a0, $a0, -0x74F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x140B20u, 0x140B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140B28u;
label_140b28:
    // 0x140b28: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x140B28u;
    {
        const bool branch_taken_0x140b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140B28u;
        // 0x140b2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140b28) {
            ctx->pc = 0x140BACu;
            goto label_140bac;
        }
    }
    ctx->pc = 0x140B30u;
label_140b30:
    // 0x140b30: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140b34: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x140B34u;
    SET_GPR_U32(ctx, 31, 0x140B3Cu);
    ctx->pc = 0x140B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140B34u;
    // 0x140b38: 0x8c44750c  lw          $a0, 0x750C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x140B34u, 0x140B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140B3Cu;
label_140b3c:
    // 0x140b3c: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x140B3Cu;
    {
        const bool branch_taken_0x140b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140B3Cu;
        // 0x140b40: 0x8f828054  lw          $v0, -0x7FAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140b3c) {
            ctx->pc = 0x140A6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140a6c;
        }
    }
    ctx->pc = 0x140B44u;
label_140b44:
    // 0x140b44: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140b48: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x140B48u;
    SET_GPR_U32(ctx, 31, 0x140B50u);
    ctx->pc = 0x140B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140B48u;
    // 0x140b4c: 0x8c44750c  lw          $a0, 0x750C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x140B48u, 0x140B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140B50u;
label_140b50:
    // 0x140b50: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x140B50u;
    {
        const bool branch_taken_0x140b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140B50u;
        // 0x140b54: 0x8f828054  lw          $v0, -0x7FAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140b50) {
            ctx->pc = 0x140A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140a98;
        }
    }
    ctx->pc = 0x140B58u;
label_140b58:
    // 0x140b58: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140b5c: 0xc049884  jal         func_126210
    ctx->pc = 0x140B5Cu;
    SET_GPR_U32(ctx, 31, 0x140B64u);
    ctx->pc = 0x140B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140B5Cu;
    // 0x140b60: 0x8c447508  lw          $a0, 0x7508($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29960)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x140B5Cu, 0x140B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140B64u;
label_140b64:
    // 0x140b64: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x140B64u;
    {
        const bool branch_taken_0x140b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140b64) {
            ctx->pc = 0x140AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140aa0;
        }
    }
    ctx->pc = 0x140B6Cu;
label_140b6c:
    // 0x140b6c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x140B6Cu;
    {
        const bool branch_taken_0x140b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140b6c) {
            ctx->pc = 0x140B7Cu;
            goto label_140b7c;
        }
    }
    ctx->pc = 0x140B74u;
label_140b74:
    // 0x140b74: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x140B74u;
    {
        const bool branch_taken_0x140b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140B74u;
        // 0x140b78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140b74) {
            ctx->pc = 0x140BACu;
            goto label_140bac;
        }
    }
    ctx->pc = 0x140B7Cu;
label_140b7c:
    // 0x140b7c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140b80: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x140B80u;
    SET_GPR_U32(ctx, 31, 0x140B88u);
    ctx->pc = 0x140B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140B80u;
    // 0x140b84: 0x8c447508  lw          $a0, 0x7508($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29960)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x140B80u, 0x140B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140B88u;
label_140b88:
    // 0x140b88: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x140B88u;
    {
        const bool branch_taken_0x140b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140b88) {
            ctx->pc = 0x140B74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140b74;
        }
    }
    ctx->pc = 0x140B90u;
label_140b90:
    // 0x140b90: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x140B90u;
    {
        const bool branch_taken_0x140b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140B90u;
        // 0x140b94: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140b90) {
            ctx->pc = 0x140AF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140af0;
        }
    }
    ctx->pc = 0x140B98u;
label_140b98:
    // 0x140b98: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140b9c: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x140B9Cu;
    SET_GPR_U32(ctx, 31, 0x140BA4u);
    ctx->pc = 0x140BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140B9Cu;
    // 0x140ba0: 0x8c447508  lw          $a0, 0x7508($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29960)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x140B9Cu, 0x140BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140BA4u;
label_140ba4:
    // 0x140ba4: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x140BA4u;
    {
        const bool branch_taken_0x140ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140ba4) {
            ctx->pc = 0x140B10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140b10;
        }
    }
    ctx->pc = 0x140BACu;
label_140bac:
    // 0x140bac: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x140bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x140bb0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x140bb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x140bb4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x140bb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x140bb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x140bb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140bbc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x140bbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x140BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140BC0u;
        // 0x140bc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140BC8u;
    // 0x140bc8: 0x0  nop
    ctx->pc = 0x140bc8u;
    // NOP
    // 0x140bcc: 0x0  nop
    ctx->pc = 0x140bccu;
    // NOP
    ctx->pc = 0x140bd0u;
}
