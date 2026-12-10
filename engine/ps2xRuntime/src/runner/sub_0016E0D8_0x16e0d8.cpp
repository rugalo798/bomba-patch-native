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

// Function: sub_0016E0D8
// Address: 0x16e0d8 - 0x16e1a8
void sub_0016E0D8_0x16e0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E0D8_0x16e0d8");
#endif

    switch (ctx->pc) {
        case 0x16e13cu: goto label_16e13c;
        case 0x16e15cu: goto label_16e15c;
        case 0x16e190u: goto label_16e190;
        default: break;
    }

    ctx->pc = 0x16e0d8u;

    // 0x16e0d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16e0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16e0dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x16e0dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16e0e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16e0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16e0e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16e0e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e0e8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16e0e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16e0ec: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16e0ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16e0f0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x16e0f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x16e0f4: 0x82020004  lb          $v0, 0x4($s0)
    ctx->pc = 0x16e0f4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x16e0f8: 0x10460025  beq         $v0, $a2, . + 4 + (0x25 << 2)
    ctx->pc = 0x16E0F8u;
    {
        const bool branch_taken_0x16e0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x16E0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E0F8u;
        // 0x16e0fc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e0f8) {
            ctx->pc = 0x16E190u;
            goto label_16e190;
        }
    }
    ctx->pc = 0x16E100u;
    // 0x16e100: 0x82120001  lb          $s2, 0x1($s0)
    ctx->pc = 0x16e100u;
    SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x16e104: 0x56420023  bnel        $s2, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x16E104u;
    {
        const bool branch_taken_0x16e104 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x16e104) {
            ctx->pc = 0x16E108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E104u;
            // 0x16e108: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E194u;
            goto label_16e194;
        }
    }
    ctx->pc = 0x16E10Cu;
    // 0x16e10c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x16e10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x16e110: 0x58400020  blezl       $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x16E110u;
    {
        const bool branch_taken_0x16e110 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x16e110) {
            ctx->pc = 0x16E114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E110u;
            // 0x16e114: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E194u;
            goto label_16e194;
        }
    }
    ctx->pc = 0x16E118u;
    // 0x16e118: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x16e118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x16e11c: 0x26110010  addiu       $s1, $s0, 0x10
    ctx->pc = 0x16e11cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x16e120: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x16e120u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x16e124: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x16e124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x16e128: 0x8c430040  lw          $v1, 0x40($v0)
    ctx->pc = 0x16e128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x16e12c: 0x14660005  bne         $v1, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x16E12Cu;
    {
        const bool branch_taken_0x16e12c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x16E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E12Cu;
        // 0x16e130: 0x51140  sll         $v0, $a1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e12c) {
            ctx->pc = 0x16E144u;
            goto label_16e144;
        }
    }
    ctx->pc = 0x16E134u;
    // 0x16e134: 0xc05b7c2  jal         func_16DF08
    ctx->pc = 0x16E134u;
    SET_GPR_U32(ctx, 31, 0x16E13Cu);
    ctx->pc = 0x16DF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DF08u, 0x16E134u, 0x16E13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E13Cu;
label_16e13c:
    // 0x16e13c: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x16e13cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x16e140: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x16e140u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_16e144:
    // 0x16e144: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x16e144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x16e148: 0x8c430040  lw          $v1, 0x40($v0)
    ctx->pc = 0x16e148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x16e14c: 0x14720005  bne         $v1, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x16E14Cu;
    {
        const bool branch_taken_0x16e14c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x16E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E14Cu;
        // 0x16e150: 0x51140  sll         $v0, $a1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e14c) {
            ctx->pc = 0x16E164u;
            goto label_16e164;
        }
    }
    ctx->pc = 0x16E154u;
    // 0x16e154: 0xc05b7f4  jal         func_16DFD0
    ctx->pc = 0x16E154u;
    SET_GPR_U32(ctx, 31, 0x16E15Cu);
    ctx->pc = 0x16E158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E154u;
    // 0x16e158: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DFD0u, 0x16E154u, 0x16E15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E15Cu;
label_16e15c:
    // 0x16e15c: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x16e15cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x16e160: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x16e160u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_16e164:
    // 0x16e164: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x16e164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x16e168: 0x8c430040  lw          $v1, 0x40($v0)
    ctx->pc = 0x16e168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x16e16c: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x16E16Cu;
    {
        const bool branch_taken_0x16e16c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e16c) {
            ctx->pc = 0x16E170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E16Cu;
            // 0x16e170: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E194u;
            goto label_16e194;
        }
    }
    ctx->pc = 0x16E174u;
    // 0x16e174: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16e174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e178: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16e178u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e17c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16e17cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16e180: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16e180u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16e184: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16e184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16e188: 0x805b778  j           func_16DDE0
    ctx->pc = 0x16E188u;
    ctx->pc = 0x16E18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E188u;
    // 0x16e18c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DDE0u, 0x16E188u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16E190u;
label_16e190:
    // 0x16e190: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16e190u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16e194:
    // 0x16e194: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16e194u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16e198: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16e198u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16e19c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16e19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16e1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x16E1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1A0u;
        // 0x16e1a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E1A8u;
}
