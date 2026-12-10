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

// Function: sub_0025BB80
// Address: 0x25bb80 - 0x25bd60
void sub_0025BB80_0x25bb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025BB80_0x25bb80");
#endif

    switch (ctx->pc) {
        case 0x25bba8u: goto label_25bba8;
        case 0x25bbb8u: goto label_25bbb8;
        case 0x25bbc0u: goto label_25bbc0;
        case 0x25bbccu: goto label_25bbcc;
        case 0x25bbdcu: goto label_25bbdc;
        case 0x25bbe4u: goto label_25bbe4;
        case 0x25bbf4u: goto label_25bbf4;
        case 0x25bc04u: goto label_25bc04;
        case 0x25bc54u: goto label_25bc54;
        case 0x25bc5cu: goto label_25bc5c;
        case 0x25bc70u: goto label_25bc70;
        case 0x25bc80u: goto label_25bc80;
        case 0x25bca4u: goto label_25bca4;
        case 0x25bcacu: goto label_25bcac;
        case 0x25bcc0u: goto label_25bcc0;
        case 0x25bcc8u: goto label_25bcc8;
        case 0x25bcd0u: goto label_25bcd0;
        case 0x25bce4u: goto label_25bce4;
        case 0x25bcf0u: goto label_25bcf0;
        case 0x25bcf8u: goto label_25bcf8;
        case 0x25bd30u: goto label_25bd30;
        case 0x25bd38u: goto label_25bd38;
        default: break;
    }

    ctx->pc = 0x25bb80u;

    // 0x25bb80: 0x27bdeb90  addiu       $sp, $sp, -0x1470
    ctx->pc = 0x25bb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294962064));
    // 0x25bb84: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x25bb84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x25bb88: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25bb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x25bb8c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25bb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25bb90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25bb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25bb94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25bb94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25bb98: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25bb98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bb9c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25bb9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bba0: 0xc0b60ec  jal         func_2D83B0
    ctx->pc = 0x25BBA0u;
    SET_GPR_U32(ctx, 31, 0x25BBA8u);
    ctx->pc = 0x25BBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BBA0u;
    // 0x25bba4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D83B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D83B0u, 0x25BBA0u, 0x25BBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BBA8u;
label_25bba8:
    // 0x25bba8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x25BBA8u;
    {
        const bool branch_taken_0x25bba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25bba8) {
            ctx->pc = 0x25BBACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BBA8u;
            // 0x25bbac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BBB8u;
            goto label_25bbb8;
        }
    }
    ctx->pc = 0x25BBB0u;
    // 0x25bbb0: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x25BBB0u;
    {
        const bool branch_taken_0x25bbb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BBB0u;
        // 0x25bbb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bbb0) {
            ctx->pc = 0x25BD38u;
            goto label_25bd38;
        }
    }
    ctx->pc = 0x25BBB8u;
label_25bbb8:
    // 0x25bbb8: 0xc0b6128  jal         func_2D84A0
    ctx->pc = 0x25BBB8u;
    SET_GPR_U32(ctx, 31, 0x25BBC0u);
    ctx->pc = 0x2D84A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D84A0u, 0x25BBB8u, 0x25BBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BBC0u;
label_25bbc0:
    // 0x25bbc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25bbc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bbc4: 0xc0b6160  jal         func_2D8580
    ctx->pc = 0x25BBC4u;
    SET_GPR_U32(ctx, 31, 0x25BBCCu);
    ctx->pc = 0x25BBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BBC4u;
    // 0x25bbc8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8580u, 0x25BBC4u, 0x25BBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BBCCu;
label_25bbcc:
    // 0x25bbcc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25bbccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bbd0: 0x27a40460  addiu       $a0, $sp, 0x460
    ctx->pc = 0x25bbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1120));
    // 0x25bbd4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x25BBD4u;
    SET_GPR_U32(ctx, 31, 0x25BBDCu);
    ctx->pc = 0x25BBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BBD4u;
    // 0x25bbd8: 0x24061000  addiu       $a2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x25BBD4u, 0x25BBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BBDCu;
label_25bbdc:
    // 0x25bbdc: 0xc0b61a0  jal         func_2D8680
    ctx->pc = 0x25BBDCu;
    SET_GPR_U32(ctx, 31, 0x25BBE4u);
    ctx->pc = 0x25BBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BBDCu;
    // 0x25bbe0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8680u, 0x25BBDCu, 0x25BBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BBE4u;
label_25bbe4:
    // 0x25bbe4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25bbe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bbe8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x25bbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x25bbec: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x25BBECu;
    SET_GPR_U32(ctx, 31, 0x25BBF4u);
    ctx->pc = 0x25BBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BBECu;
    // 0x25bbf0: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x25BBECu, 0x25BBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BBF4u;
label_25bbf4:
    // 0x25bbf4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25bbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bbf8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x25bbf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25bbfc: 0xc096a90  jal         func_25AA40
    ctx->pc = 0x25BBFCu;
    SET_GPR_U32(ctx, 31, 0x25BC04u);
    ctx->pc = 0x25BC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BBFCu;
    // 0x25bc00: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA40u, 0x25BBFCu, 0x25BC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BC04u;
label_25bc04:
    // 0x25bc04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25bc04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bc08: 0x27a3146e  addiu       $v1, $sp, 0x146E
    ctx->pc = 0x25bc08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 5230));
    // 0x25bc0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25bc0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bc10: 0x27a61460  addiu       $a2, $sp, 0x1460
    ctx->pc = 0x25bc10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 5216));
    // 0x25bc14: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25bc14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25bc18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25bc18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bc1c: 0x8449d8ec  lh          $t1, -0x2714($v0)
    ctx->pc = 0x25bc1cu;
    SET_GPR_S32(ctx, 9, (int16_t)FAST_READ16(0x38D8ECu));
    // 0x25bc20: 0x27a70460  addiu       $a3, $sp, 0x460
    ctx->pc = 0x25bc20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1120));
    // 0x25bc24: 0x27a80060  addiu       $t0, $sp, 0x60
    ctx->pc = 0x25bc24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x25bc28: 0xa7a01460  sh          $zero, 0x1460($sp)
    ctx->pc = 0x25bc28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 5216), (uint16_t)GPR_U32(ctx, 0));
    // 0x25bc2c: 0xa7a01462  sh          $zero, 0x1462($sp)
    ctx->pc = 0x25bc2cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 5218), (uint16_t)GPR_U32(ctx, 0));
    // 0x25bc30: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25bc30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25bc34: 0xa7a9146c  sh          $t1, 0x146C($sp)
    ctx->pc = 0x25bc34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 5228), (uint16_t)GPR_U32(ctx, 9));
    // 0x25bc38: 0x8442d8ee  lh          $v0, -0x2712($v0)
    ctx->pc = 0x25bc38u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38D8EEu));
    // 0x25bc3c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x25bc3cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x25bc40: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x25bc40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25bc44: 0x87a3146c  lh          $v1, 0x146C($sp)
    ctx->pc = 0x25bc44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 5228)));
    // 0x25bc48: 0xa7a21466  sh          $v0, 0x1466($sp)
    ctx->pc = 0x25bc48u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 5222), (uint16_t)GPR_U32(ctx, 2));
    // 0x25bc4c: 0xc077a54  jal         func_1DE950
    ctx->pc = 0x25BC4Cu;
    SET_GPR_U32(ctx, 31, 0x25BC54u);
    ctx->pc = 0x25BC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BC4Cu;
    // 0x25bc50: 0xa7a31464  sh          $v1, 0x1464($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 5220), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE950u, 0x25BC4Cu, 0x25BC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BC54u;
label_25bc54:
    // 0x25bc54: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x25BC54u;
    {
        const bool branch_taken_0x25bc54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC54u;
        // 0x25bc58: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bc54) {
            ctx->pc = 0x25BCA4u;
            goto label_25bca4;
        }
    }
    ctx->pc = 0x25BC5Cu;
label_25bc5c:
    // 0x25bc5c: 0x52600036  beql        $s3, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x25BC5Cu;
    {
        const bool branch_taken_0x25bc5c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bc5c) {
            ctx->pc = 0x25BC60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BC5Cu;
            // 0x25bc60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BD38u;
            goto label_25bd38;
        }
    }
    ctx->pc = 0x25BC64u;
    // 0x25bc64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25bc64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25bc68: 0xc053d10  jal         func_14F440
    ctx->pc = 0x25BC68u;
    SET_GPR_U32(ctx, 31, 0x25BC70u);
    ctx->pc = 0x25BC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BC68u;
    // 0x25bc6c: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x25BC68u, 0x25BC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BC70u;
label_25bc70:
    // 0x25bc70: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x25bc70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bc74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25bc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bc78: 0xc06db0c  jal         func_1B6C30
    ctx->pc = 0x25BC78u;
    SET_GPR_U32(ctx, 31, 0x25BC80u);
    ctx->pc = 0x25BC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BC78u;
    // 0x25bc7c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C30u, 0x25BC78u, 0x25BC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BC80u;
label_25bc80:
    // 0x25bc80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25bc80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25bc84: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x25bc84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bc88: 0xae830010  sw          $v1, 0x10($s4)
    ctx->pc = 0x25bc88u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 3));
    // 0x25bc8c: 0xae90001c  sw          $s0, 0x1C($s4)
    ctx->pc = 0x25bc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 16));
    // 0x25bc90: 0xae930018  sw          $s3, 0x18($s4)
    ctx->pc = 0x25bc90u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 19));
    // 0x25bc94: 0xae920020  sw          $s2, 0x20($s4)
    ctx->pc = 0x25bc94u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 18));
    // 0x25bc98: 0xae910024  sw          $s1, 0x24($s4)
    ctx->pc = 0x25bc98u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 17));
    // 0x25bc9c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x25BC9Cu;
    {
        const bool branch_taken_0x25bc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC9Cu;
        // 0x25bca0: 0xae800014  sw          $zero, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bc9c) {
            ctx->pc = 0x25BD38u;
            goto label_25bd38;
        }
    }
    ctx->pc = 0x25BCA4u;
label_25bca4:
    // 0x25bca4: 0xc096a7c  jal         func_25A9F0
    ctx->pc = 0x25BCA4u;
    SET_GPR_U32(ctx, 31, 0x25BCACu);
    ctx->pc = 0x25A9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A9F0u, 0x25BCA4u, 0x25BCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BCACu;
label_25bcac:
    // 0x25bcac: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x25bcacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bcb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25bcb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bcb4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x25bcb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bcb8: 0xc0779ec  jal         func_1DE7B0
    ctx->pc = 0x25BCB8u;
    SET_GPR_U32(ctx, 31, 0x25BCC0u);
    ctx->pc = 0x25BCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BCB8u;
    // 0x25bcbc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE7B0u, 0x25BCB8u, 0x25BCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BCC0u;
label_25bcc0:
    // 0x25bcc0: 0xc07744c  jal         func_1DD130
    ctx->pc = 0x25BCC0u;
    SET_GPR_U32(ctx, 31, 0x25BCC8u);
    ctx->pc = 0x25BCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BCC0u;
    // 0x25bcc4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD130u, 0x25BCC0u, 0x25BCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BCC8u;
label_25bcc8:
    // 0x25bcc8: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x25BCC8u;
    SET_GPR_U32(ctx, 31, 0x25BCD0u);
    ctx->pc = 0x25BCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BCC8u;
    // 0x25bccc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x25BCC8u, 0x25BCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BCD0u;
label_25bcd0:
    // 0x25bcd0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25bcd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bcd4: 0x27a50460  addiu       $a1, $sp, 0x460
    ctx->pc = 0x25bcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1120));
    // 0x25bcd8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25bcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bcdc: 0xc077c64  jal         func_1DF190
    ctx->pc = 0x25BCDCu;
    SET_GPR_U32(ctx, 31, 0x25BCE4u);
    ctx->pc = 0x25BCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BCDCu;
    // 0x25bce0: 0x27a61460  addiu       $a2, $sp, 0x1460 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 5216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF190u, 0x25BCDCu, 0x25BCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BCE4u;
label_25bce4:
    // 0x25bce4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25bce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bce8: 0xc077b50  jal         func_1DED40
    ctx->pc = 0x25BCE8u;
    SET_GPR_U32(ctx, 31, 0x25BCF0u);
    ctx->pc = 0x25BCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BCE8u;
    // 0x25bcec: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DED40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DED40u, 0x25BCE8u, 0x25BCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BCF0u;
label_25bcf0:
    // 0x25bcf0: 0xc07744c  jal         func_1DD130
    ctx->pc = 0x25BCF0u;
    SET_GPR_U32(ctx, 31, 0x25BCF8u);
    ctx->pc = 0x25BCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BCF0u;
    // 0x25bcf4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD130u, 0x25BCF0u, 0x25BCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BCF8u;
label_25bcf8:
    // 0x25bcf8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25bcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25bcfc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25bcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25bd00: 0x8463d8e8  lh          $v1, -0x2718($v1)
    ctx->pc = 0x25bd00u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x38D8E8u));
    // 0x25bd04: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x25bd04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25bd08: 0x8442d8ea  lh          $v0, -0x2716($v0)
    ctx->pc = 0x25bd08u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38D8EAu));
    // 0x25bd0c: 0x27a50460  addiu       $a1, $sp, 0x460
    ctx->pc = 0x25bd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1120));
    // 0x25bd10: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x25bd10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd14: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x25bd14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x25bd18: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x25bd18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd1c: 0x27a9146c  addiu       $t1, $sp, 0x146C
    ctx->pc = 0x25bd1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 5228));
    // 0x25bd20: 0x27aa1468  addiu       $t2, $sp, 0x1468
    ctx->pc = 0x25bd20u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 5224));
    // 0x25bd24: 0xa7a31468  sh          $v1, 0x1468($sp)
    ctx->pc = 0x25bd24u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 5224), (uint16_t)GPR_U32(ctx, 3));
    // 0x25bd28: 0xc077a00  jal         func_1DE800
    ctx->pc = 0x25BD28u;
    SET_GPR_U32(ctx, 31, 0x25BD30u);
    ctx->pc = 0x25BD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BD28u;
    // 0x25bd2c: 0xa7a2146a  sh          $v0, 0x146A($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 5226), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE800u, 0x25BD28u, 0x25BD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BD30u;
label_25bd30:
    // 0x25bd30: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x25BD30u;
    {
        const bool branch_taken_0x25bd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD30u;
        // 0x25bd34: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bd30) {
            ctx->pc = 0x25BC5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25bc5c;
        }
    }
    ctx->pc = 0x25BD38u;
label_25bd38:
    // 0x25bd38: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x25bd38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25bd3c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25bd3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25bd40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25bd40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25bd44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25bd44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25bd48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25bd48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25bd4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25bd4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25bd50: 0x3e00008  jr          $ra
    ctx->pc = 0x25BD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD50u;
        // 0x25bd54: 0x27bd1470  addiu       $sp, $sp, 0x1470 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 5232));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BD50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BD58u;
    // 0x25bd58: 0x0  nop
    ctx->pc = 0x25bd58u;
    // NOP
    // 0x25bd5c: 0x0  nop
    ctx->pc = 0x25bd5cu;
    // NOP
    ctx->pc = 0x25bd60u;
}
