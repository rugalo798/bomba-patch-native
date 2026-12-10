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

// Function: sub_008CBFD0
// Address: 0x8cbfd0 - 0x8cc140
void sub_008CBFD0_0x8cbfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CBFD0_0x8cbfd0");
#endif

    switch (ctx->pc) {
        case 0x8cc010u: goto label_8cc010;
        case 0x8cc018u: goto label_8cc018;
        case 0x8cc030u: goto label_8cc030;
        case 0x8cc03cu: goto label_8cc03c;
        case 0x8cc048u: goto label_8cc048;
        case 0x8cc054u: goto label_8cc054;
        case 0x8cc05cu: goto label_8cc05c;
        case 0x8cc06cu: goto label_8cc06c;
        case 0x8cc07cu: goto label_8cc07c;
        case 0x8cc084u: goto label_8cc084;
        case 0x8cc090u: goto label_8cc090;
        case 0x8cc09cu: goto label_8cc09c;
        case 0x8cc0a4u: goto label_8cc0a4;
        case 0x8cc0b4u: goto label_8cc0b4;
        case 0x8cc0c0u: goto label_8cc0c0;
        case 0x8cc0c8u: goto label_8cc0c8;
        case 0x8cc0dcu: goto label_8cc0dc;
        case 0x8cc0f4u: goto label_8cc0f4;
        case 0x8cc0fcu: goto label_8cc0fc;
        case 0x8cc104u: goto label_8cc104;
        case 0x8cc110u: goto label_8cc110;
        case 0x8cc11cu: goto label_8cc11c;
        default: break;
    }

    ctx->pc = 0x8cbfd0u;

    // 0x8cbfd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8cbfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8cbfd4: 0x8f82a670  lw          $v0, -0x5990($gp)
    ctx->pc = 0x8cbfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944368)));
    // 0x8cbfd8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8cbfd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8cbfdc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8cbfdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8cbfe0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8cbfe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8cbfe4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8cbfe4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cbfe8: 0x2c410008  sltiu       $at, $v0, 0x8
    ctx->pc = 0x8cbfe8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x8cbfec: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CBFECu;
    {
        const bool branch_taken_0x8cbfec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBFECu;
        // 0x8cbff0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbfec) {
            ctx->pc = 0x8CC010u;
            goto label_8cc010;
        }
    }
    ctx->pc = 0x8CBFF4u;
    // 0x8cbff4: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cbff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cbff8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8cbff8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cbffc: 0x2463ea20  addiu       $v1, $v1, -0x15E0
    ctx->pc = 0x8cbffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961696));
    // 0x8cc000: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cc000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cc004: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x8cc004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cc008: 0x400008  jr          $v0
    ctx->pc = 0x8CC008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x8CC010u: goto label_8cc010;
            case 0x8CC030u: goto label_8cc030;
            case 0x8CC054u: goto label_8cc054;
            case 0x8CC090u: goto label_8cc090;
            case 0x8CC0C0u: goto label_8cc0c0;
            case 0x8CC0FCu: goto label_8cc0fc;
            case 0x8CC110u: goto label_8cc110;
            case 0x8CC11Cu: goto label_8cc11c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CC008u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8CC010u;
label_8cc010:
    // 0x8cc010: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CC010u;
    SET_GPR_U32(ctx, 31, 0x8CC018u);
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CC010u, 0x8CC018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC018u;
label_8cc018:
    // 0x8cc018: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cc018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cc01c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CC01Cu;
    {
        const bool branch_taken_0x8cc01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x8cc01c) {
            ctx->pc = 0x8CC030u;
            goto label_8cc030;
        }
    }
    ctx->pc = 0x8CC024u;
    // 0x8cc024: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8cc024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cc028: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x8CC028u;
    {
        const bool branch_taken_0x8cc028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC028u;
        // 0x8cc02c: 0xaf82a670  sw          $v0, -0x5990($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294944368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc028) {
            ctx->pc = 0x8CC124u;
            goto label_8cc124;
        }
    }
    ctx->pc = 0x8CC030u;
label_8cc030:
    // 0x8cc030: 0x3c029a08  lui         $v0, 0x9A08
    ctx->pc = 0x8cc030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39432 << 16));
    // 0x8cc034: 0xc098ef8  jal         func_263BE0
    ctx->pc = 0x8CC034u;
    SET_GPR_U32(ctx, 31, 0x8CC03Cu);
    ctx->pc = 0x8CC038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC034u;
    // 0x8cc038: 0x34440400  ori         $a0, $v0, 0x400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263BE0u, 0x8CC034u, 0x8CC03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC03Cu;
label_8cc03c:
    // 0x8cc03c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x8cc03cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cc040: 0xc0b0518  jal         func_2C1460
    ctx->pc = 0x8CC040u;
    SET_GPR_U32(ctx, 31, 0x8CC048u);
    ctx->pc = 0x8CC044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC040u;
    // 0x8cc044: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1460u, 0x8CC040u, 0x8CC048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC048u;
label_8cc048:
    // 0x8cc048: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8cc048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cc04c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x8CC04Cu;
    {
        const bool branch_taken_0x8cc04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC04Cu;
        // 0x8cc050: 0xaf82a670  sw          $v0, -0x5990($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294944368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc04c) {
            ctx->pc = 0x8CC124u;
            goto label_8cc124;
        }
    }
    ctx->pc = 0x8CC054u;
label_8cc054:
    // 0x8cc054: 0xc098c2c  jal         func_2630B0
    ctx->pc = 0x8CC054u;
    SET_GPR_U32(ctx, 31, 0x8CC05Cu);
    ctx->pc = 0x8CC058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC054u;
    // 0x8cc058: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2630B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630B0u, 0x8CC054u, 0x8CC05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC05Cu;
label_8cc05c:
    // 0x8cc05c: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x8CC05Cu;
    {
        const bool branch_taken_0x8cc05c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc05c) {
            ctx->pc = 0x8CC124u;
            goto label_8cc124;
        }
    }
    ctx->pc = 0x8CC064u;
    // 0x8cc064: 0xc098c2c  jal         func_2630B0
    ctx->pc = 0x8CC064u;
    SET_GPR_U32(ctx, 31, 0x8CC06Cu);
    ctx->pc = 0x8CC068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC064u;
    // 0x8cc068: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2630B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630B0u, 0x8CC064u, 0x8CC06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC06Cu;
label_8cc06c:
    // 0x8cc06c: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x8CC06Cu;
    {
        const bool branch_taken_0x8cc06c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc06c) {
            ctx->pc = 0x8CC124u;
            goto label_8cc124;
        }
    }
    ctx->pc = 0x8CC074u;
    // 0x8cc074: 0xc091b98  jal         func_246E60
    ctx->pc = 0x8CC074u;
    SET_GPR_U32(ctx, 31, 0x8CC07Cu);
    ctx->pc = 0x246E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246E60u, 0x8CC074u, 0x8CC07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC07Cu;
label_8cc07c:
    // 0x8cc07c: 0xc091350  jal         func_244D40
    ctx->pc = 0x8CC07Cu;
    SET_GPR_U32(ctx, 31, 0x8CC084u);
    ctx->pc = 0x244D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244D40u, 0x8CC07Cu, 0x8CC084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC084u;
label_8cc084:
    // 0x8cc084: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8cc084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cc088: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x8CC088u;
    {
        const bool branch_taken_0x8cc088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC088u;
        // 0x8cc08c: 0xaf82a670  sw          $v0, -0x5990($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294944368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc088) {
            ctx->pc = 0x8CC124u;
            goto label_8cc124;
        }
    }
    ctx->pc = 0x8CC090u;
label_8cc090:
    // 0x8cc090: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cc090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cc094: 0xc233050  jal         func_8CC140
    ctx->pc = 0x8CC094u;
    SET_GPR_U32(ctx, 31, 0x8CC09Cu);
    ctx->pc = 0x8CC098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC094u;
    // 0x8cc098: 0x8c44ec20  lw          $a0, -0x13E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC140u, 0x8CC094u, 0x8CC09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC09Cu;
label_8cc09c:
    // 0x8cc09c: 0xc070fa8  jal         func_1C3EA0
    ctx->pc = 0x8CC09Cu;
    SET_GPR_U32(ctx, 31, 0x8CC0A4u);
    ctx->pc = 0x8CC0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC09Cu;
    // 0x8cc0a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EA0u, 0x8CC09Cu, 0x8CC0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC0A4u;
label_8cc0a4:
    // 0x8cc0a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8cc0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc0a8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x8cc0a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc0ac: 0xc05f250  jal         func_17C940
    ctx->pc = 0x8CC0ACu;
    SET_GPR_U32(ctx, 31, 0x8CC0B4u);
    ctx->pc = 0x8CC0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC0ACu;
    // 0x8cc0b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C940u, 0x8CC0ACu, 0x8CC0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC0B4u;
label_8cc0b4:
    // 0x8cc0b4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x8cc0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8cc0b8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x8CC0B8u;
    {
        const bool branch_taken_0x8cc0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC0B8u;
        // 0x8cc0bc: 0xaf82a670  sw          $v0, -0x5990($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294944368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc0b8) {
            ctx->pc = 0x8CC124u;
            goto label_8cc124;
        }
    }
    ctx->pc = 0x8CC0C0u;
label_8cc0c0:
    // 0x8cc0c0: 0xc05f24c  jal         func_17C930
    ctx->pc = 0x8CC0C0u;
    SET_GPR_U32(ctx, 31, 0x8CC0C8u);
    ctx->pc = 0x17C930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C930u, 0x8CC0C0u, 0x8CC0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC0C8u;
label_8cc0c8:
    // 0x8cc0c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cc0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cc0cc: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x8CC0CCu;
    {
        const bool branch_taken_0x8cc0cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x8cc0cc) {
            ctx->pc = 0x8CC124u;
            goto label_8cc124;
        }
    }
    ctx->pc = 0x8CC0D4u;
    // 0x8cc0d4: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CC0D4u;
    SET_GPR_U32(ctx, 31, 0x8CC0DCu);
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CC0D4u, 0x8CC0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC0DCu;
label_8cc0dc:
    // 0x8cc0dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cc0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cc0e0: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CC0E0u;
    {
        const bool branch_taken_0x8cc0e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x8cc0e0) {
            ctx->pc = 0x8CC0E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CC0E0u;
            // 0x8cc0e4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CC0F4u;
            goto label_8cc0f4;
        }
    }
    ctx->pc = 0x8CC0E8u;
    // 0x8cc0e8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x8cc0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x8cc0ec: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x8CC0ECu;
    {
        const bool branch_taken_0x8cc0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC0ECu;
        // 0x8cc0f0: 0xaf82a670  sw          $v0, -0x5990($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294944368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc0ec) {
            ctx->pc = 0x8CC124u;
            goto label_8cc124;
        }
    }
    ctx->pc = 0x8CC0F4u;
label_8cc0f4:
    // 0x8cc0f4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x8CC0F4u;
    {
        const bool branch_taken_0x8cc0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC0F4u;
        // 0x8cc0f8: 0xaf82a670  sw          $v0, -0x5990($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294944368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc0f4) {
            ctx->pc = 0x8CC124u;
            goto label_8cc124;
        }
    }
    ctx->pc = 0x8CC0FCu;
label_8cc0fc:
    // 0x8cc0fc: 0xc091368  jal         func_244DA0
    ctx->pc = 0x8CC0FCu;
    SET_GPR_U32(ctx, 31, 0x8CC104u);
    ctx->pc = 0x244DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244DA0u, 0x8CC0FCu, 0x8CC104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC104u;
label_8cc104:
    // 0x8cc104: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x8cc104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x8cc108: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8CC108u;
    {
        const bool branch_taken_0x8cc108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC108u;
        // 0x8cc10c: 0xaf82a670  sw          $v0, -0x5990($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294944368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc108) {
            ctx->pc = 0x8CC124u;
            goto label_8cc124;
        }
    }
    ctx->pc = 0x8CC110u;
label_8cc110:
    // 0x8cc110: 0x3c029a08  lui         $v0, 0x9A08
    ctx->pc = 0x8cc110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39432 << 16));
    // 0x8cc114: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x8CC114u;
    SET_GPR_U32(ctx, 31, 0x8CC11Cu);
    ctx->pc = 0x8CC118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC114u;
    // 0x8cc118: 0x34440400  ori         $a0, $v0, 0x400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x8CC114u, 0x8CC11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC11Cu;
label_8cc11c:
    // 0x8cc11c: 0xaf80a670  sw          $zero, -0x5990($gp)
    ctx->pc = 0x8cc11cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944368), GPR_U32(ctx, 0));
    // 0x8cc120: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x8cc120u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8cc124:
    // 0x8cc124: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x8cc124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc128: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x8cc128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cc12c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8cc12cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cc130: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cc130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cc134: 0x3e00008  jr          $ra
    ctx->pc = 0x8CC134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CC138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC134u;
        // 0x8cc138: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CC134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CC13Cu;
    // 0x8cc13c: 0x0  nop
    ctx->pc = 0x8cc13cu;
    // NOP
    ctx->pc = 0x8cc140u;
}
