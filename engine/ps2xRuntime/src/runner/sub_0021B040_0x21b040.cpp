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

// Function: sub_0021B040
// Address: 0x21b040 - 0x21b180
void sub_0021B040_0x21b040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B040_0x21b040");
#endif

    switch (ctx->pc) {
        case 0x21b064u: goto label_21b064;
        case 0x21b090u: goto label_21b090;
        case 0x21b0c4u: goto label_21b0c4;
        case 0x21b0ccu: goto label_21b0cc;
        case 0x21b0f4u: goto label_21b0f4;
        case 0x21b0fcu: goto label_21b0fc;
        case 0x21b110u: goto label_21b110;
        case 0x21b160u: goto label_21b160;
        default: break;
    }

    ctx->pc = 0x21b040u;

    // 0x21b040: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21b040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21b044: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21b044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21b048: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21b048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21b04c: 0xa7a4002c  sh          $a0, 0x2C($sp)
    ctx->pc = 0x21b04cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x21b050: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21b050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b054: 0xa3a5002f  sb          $a1, 0x2F($sp)
    ctx->pc = 0x21b054u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 47), (uint8_t)GPR_U32(ctx, 5));
    // 0x21b058: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x21b058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x21b05c: 0xc086ca0  jal         func_21B280
    ctx->pc = 0x21B05Cu;
    SET_GPR_U32(ctx, 31, 0x21B064u);
    ctx->pc = 0x21B060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B05Cu;
    // 0x21b060: 0x27a5002f  addiu       $a1, $sp, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B280u, 0x21B05Cu, 0x21B064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B064u;
label_21b064:
    // 0x21b064: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x21b064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21b068: 0x10430031  beq         $v0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x21B068u;
    {
        const bool branch_taken_0x21b068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21b068) {
            ctx->pc = 0x21B130u;
            goto label_21b130;
        }
    }
    ctx->pc = 0x21B070u;
    // 0x21b070: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x21b070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21b074: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x21B074u;
    {
        const bool branch_taken_0x21b074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21b074) {
            ctx->pc = 0x21B0F4u;
            goto label_21b0f4;
        }
    }
    ctx->pc = 0x21B07Cu;
    // 0x21b07c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21b07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b080: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x21B080u;
    {
        const bool branch_taken_0x21b080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21b080) {
            ctx->pc = 0x21B0C4u;
            goto label_21b0c4;
        }
    }
    ctx->pc = 0x21B088u;
    // 0x21b088: 0xc086df8  jal         func_21B7E0
    ctx->pc = 0x21B088u;
    SET_GPR_U32(ctx, 31, 0x21B090u);
    ctx->pc = 0x21B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B7E0u, 0x21B088u, 0x21B090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B090u;
label_21b090:
    // 0x21b090: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b094: 0x12000026  beqz        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x21B094u;
    {
        const bool branch_taken_0x21b094 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b094) {
            ctx->pc = 0x21B130u;
            goto label_21b130;
        }
    }
    ctx->pc = 0x21B09Cu;
    // 0x21b09c: 0x97a3002c  lhu         $v1, 0x2C($sp)
    ctx->pc = 0x21b09cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x21b0a0: 0x93a4002f  lbu         $a0, 0x2F($sp)
    ctx->pc = 0x21b0a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x21b0a4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21b0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21b0a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b0ac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x21b0acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21b0b0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x21b0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b0b4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21b0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21b0b8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21b0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21b0bc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x21B0BCu;
    {
        const bool branch_taken_0x21b0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B0BCu;
        // 0x21b0c0: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b0bc) {
            ctx->pc = 0x21B130u;
            goto label_21b130;
        }
    }
    ctx->pc = 0x21B0C4u;
label_21b0c4:
    // 0x21b0c4: 0xc086df4  jal         func_21B7D0
    ctx->pc = 0x21B0C4u;
    SET_GPR_U32(ctx, 31, 0x21B0CCu);
    ctx->pc = 0x21B7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B7D0u, 0x21B0C4u, 0x21B0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B0CCu;
label_21b0cc:
    // 0x21b0cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b0ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b0d0: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x21B0D0u;
    {
        const bool branch_taken_0x21b0d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b0d0) {
            ctx->pc = 0x21B130u;
            goto label_21b130;
        }
    }
    ctx->pc = 0x21B0D8u;
    // 0x21b0d8: 0x97a2002c  lhu         $v0, 0x2C($sp)
    ctx->pc = 0x21b0d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x21b0dc: 0x93a3002f  lbu         $v1, 0x2F($sp)
    ctx->pc = 0x21b0dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x21b0e0: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x21b0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x21b0e4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21b0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21b0e8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21b0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21b0ec: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x21B0ECu;
    {
        const bool branch_taken_0x21b0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B0ECu;
        // 0x21b0f0: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b0ec) {
            ctx->pc = 0x21B130u;
            goto label_21b130;
        }
    }
    ctx->pc = 0x21B0F4u;
label_21b0f4:
    // 0x21b0f4: 0xc086df4  jal         func_21B7D0
    ctx->pc = 0x21B0F4u;
    SET_GPR_U32(ctx, 31, 0x21B0FCu);
    ctx->pc = 0x21B7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B7D0u, 0x21B0F4u, 0x21B0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B0FCu;
label_21b0fc:
    // 0x21b0fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b0fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b100: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x21B100u;
    {
        const bool branch_taken_0x21b100 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b100) {
            ctx->pc = 0x21B130u;
            goto label_21b130;
        }
    }
    ctx->pc = 0x21B108u;
    // 0x21b108: 0xc08b8b8  jal         func_22E2E0
    ctx->pc = 0x21B108u;
    SET_GPR_U32(ctx, 31, 0x21B110u);
    ctx->pc = 0x21B10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B108u;
    // 0x21b10c: 0x97a4002c  lhu         $a0, 0x2C($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E2E0u, 0x21B108u, 0x21B110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B110u;
label_21b110:
    // 0x21b110: 0x94420170  lhu         $v0, 0x170($v0)
    ctx->pc = 0x21b110u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 368)));
    // 0x21b114: 0x93a3002f  lbu         $v1, 0x2F($sp)
    ctx->pc = 0x21b114u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x21b118: 0xa7a2002c  sh          $v0, 0x2C($sp)
    ctx->pc = 0x21b118u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 44), (uint16_t)GPR_U32(ctx, 2));
    // 0x21b11c: 0x97a2002c  lhu         $v0, 0x2C($sp)
    ctx->pc = 0x21b11cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x21b120: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x21b120u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x21b124: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21b124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21b128: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21b128u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21b12c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x21b12cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_21b130:
    // 0x21b130: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21b130u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b134: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21b134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21b138: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21b138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b13c: 0x3e00008  jr          $ra
    ctx->pc = 0x21B13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B13Cu;
        // 0x21b140: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B144u;
    // 0x21b144: 0x0  nop
    ctx->pc = 0x21b144u;
    // NOP
    // 0x21b148: 0x0  nop
    ctx->pc = 0x21b148u;
    // NOP
    // 0x21b14c: 0x0  nop
    ctx->pc = 0x21b14cu;
    // NOP
    // 0x21b150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21b150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21b154: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21b154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21b158: 0xc086c60  jal         func_21B180
    ctx->pc = 0x21B158u;
    SET_GPR_U32(ctx, 31, 0x21B160u);
    ctx->pc = 0x21B180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B180u, 0x21B158u, 0x21B160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B160u;
label_21b160:
    // 0x21b160: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21B160u;
    {
        const bool branch_taken_0x21b160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b160) {
            ctx->pc = 0x21B164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B160u;
            // 0x21b164: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B16Cu;
            goto label_21b16c;
        }
    }
    ctx->pc = 0x21B168u;
    // 0x21b168: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21b168u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b16c:
    // 0x21b16c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21b16cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b170: 0x3e00008  jr          $ra
    ctx->pc = 0x21B170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B170u;
        // 0x21b174: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B178u;
    // 0x21b178: 0x0  nop
    ctx->pc = 0x21b178u;
    // NOP
    // 0x21b17c: 0x0  nop
    ctx->pc = 0x21b17cu;
    // NOP
    ctx->pc = 0x21b180u;
}
