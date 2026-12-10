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

// Function: sub_0019B6F0
// Address: 0x19b6f0 - 0x19b820
void sub_0019B6F0_0x19b6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B6F0_0x19b6f0");
#endif

    switch (ctx->pc) {
        case 0x19b740u: goto label_19b740;
        case 0x19b770u: goto label_19b770;
        case 0x19b7d8u: goto label_19b7d8;
        case 0x19b7e8u: goto label_19b7e8;
        case 0x19b7f8u: goto label_19b7f8;
        default: break;
    }

    ctx->pc = 0x19b6f0u;

    // 0x19b6f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19b6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19b6f4: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x19b6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x19b6f8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19b6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19b6fc: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x19b6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x19b700: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19b700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19b704: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19b704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19b708: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x19b708u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b70c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19b70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19b710: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19b710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19b714: 0x9066a028  lbu         $a2, -0x5FD8($v1)
    ctx->pc = 0x19b714u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x37A028u));
    // 0x19b718: 0x9045a029  lbu         $a1, -0x5FD7($v0)
    ctx->pc = 0x19b718u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x37A029u));
    // 0x19b71c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x19b71cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x19b720: 0xa3a6005c  sb          $a2, 0x5C($sp)
    ctx->pc = 0x19b720u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 92), (uint8_t)GPR_U32(ctx, 6));
    // 0x19b724: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x19b724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x19b728: 0x9063a02a  lbu         $v1, -0x5FD6($v1)
    ctx->pc = 0x19b728u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x37A02Au));
    // 0x19b72c: 0x9042a02b  lbu         $v0, -0x5FD5($v0)
    ctx->pc = 0x19b72cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x37A02Bu));
    // 0x19b730: 0xa3a5005d  sb          $a1, 0x5D($sp)
    ctx->pc = 0x19b730u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 93), (uint8_t)GPR_U32(ctx, 5));
    // 0x19b734: 0xa3a3005e  sb          $v1, 0x5E($sp)
    ctx->pc = 0x19b734u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 94), (uint8_t)GPR_U32(ctx, 3));
    // 0x19b738: 0xc0670f0  jal         func_19C3C0
    ctx->pc = 0x19B738u;
    SET_GPR_U32(ctx, 31, 0x19B740u);
    ctx->pc = 0x19B73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B738u;
    // 0x19b73c: 0xa3a2005f  sb          $v0, 0x5F($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C3C0u, 0x19B738u, 0x19B740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B740u;
label_19b740:
    // 0x19b740: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19b740u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b744: 0x5240002d  beql        $s2, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x19B744u;
    {
        const bool branch_taken_0x19b744 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b744) {
            ctx->pc = 0x19B748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B744u;
            // 0x19b748: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B7FCu;
            goto label_19b7fc;
        }
    }
    ctx->pc = 0x19B74Cu;
    // 0x19b74c: 0x26510004  addiu       $s1, $s2, 0x4
    ctx->pc = 0x19b74cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x19b750: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x19B750u;
    {
        const bool branch_taken_0x19b750 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B750u;
        // 0x19b754: 0x26500018  addiu       $s0, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b750) {
            ctx->pc = 0x19B794u;
            goto label_19b794;
        }
    }
    ctx->pc = 0x19B758u;
    // 0x19b758: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19b758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b75c: 0x52620004  beql        $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19B75Cu;
    {
        const bool branch_taken_0x19b75c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x19b75c) {
            ctx->pc = 0x19B760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B75Cu;
            // 0x19b760: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B770u;
            goto label_19b770;
        }
    }
    ctx->pc = 0x19B764u;
    // 0x19b764: 0x240200eb  addiu       $v0, $zero, 0xEB
    ctx->pc = 0x19b764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 235));
    // 0x19b768: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19B768u;
    {
        const bool branch_taken_0x19b768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B768u;
        // 0x19b76c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b768) {
            ctx->pc = 0x19B774u;
            goto label_19b774;
        }
    }
    ctx->pc = 0x19B770u;
label_19b770:
    // 0x19b770: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x19b770u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_19b774:
    // 0x19b774: 0x93a5005c  lbu         $a1, 0x5C($sp)
    ctx->pc = 0x19b774u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x19b778: 0x93a4005d  lbu         $a0, 0x5D($sp)
    ctx->pc = 0x19b778u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x19b77c: 0x93a3005e  lbu         $v1, 0x5E($sp)
    ctx->pc = 0x19b77cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x19b780: 0x93a2005f  lbu         $v0, 0x5F($sp)
    ctx->pc = 0x19b780u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x19b784: 0xa2250004  sb          $a1, 0x4($s1)
    ctx->pc = 0x19b784u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x19b788: 0xa2240005  sb          $a0, 0x5($s1)
    ctx->pc = 0x19b788u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x19b78c: 0xa2230006  sb          $v1, 0x6($s1)
    ctx->pc = 0x19b78cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x19b790: 0xa2220007  sb          $v0, 0x7($s1)
    ctx->pc = 0x19b790u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 2));
label_19b794:
    // 0x19b794: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x19B794u;
    {
        const bool branch_taken_0x19b794 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b794) {
            ctx->pc = 0x19B7CCu;
            goto label_19b7cc;
        }
    }
    ctx->pc = 0x19B79Cu;
    // 0x19b79c: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x19b79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x19b7a0: 0x93a5005c  lbu         $a1, 0x5C($sp)
    ctx->pc = 0x19b7a0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x19b7a4: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x19b7a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x19b7a8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x19b7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x19b7ac: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x19b7acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x19b7b0: 0x93a4005d  lbu         $a0, 0x5D($sp)
    ctx->pc = 0x19b7b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x19b7b4: 0x93a3005e  lbu         $v1, 0x5E($sp)
    ctx->pc = 0x19b7b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x19b7b8: 0x93a2005f  lbu         $v0, 0x5F($sp)
    ctx->pc = 0x19b7b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x19b7bc: 0xa2050004  sb          $a1, 0x4($s0)
    ctx->pc = 0x19b7bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x19b7c0: 0xa2040005  sb          $a0, 0x5($s0)
    ctx->pc = 0x19b7c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x19b7c4: 0xa2030006  sb          $v1, 0x6($s0)
    ctx->pc = 0x19b7c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x19b7c8: 0xa2020007  sb          $v0, 0x7($s0)
    ctx->pc = 0x19b7c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
label_19b7cc:
    // 0x19b7cc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x19b7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x19b7d0: 0xc0670b0  jal         func_19C2C0
    ctx->pc = 0x19B7D0u;
    SET_GPR_U32(ctx, 31, 0x19B7D8u);
    ctx->pc = 0x19B7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B7D0u;
    // 0x19b7d4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C2C0u, 0x19B7D0u, 0x19B7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B7D8u;
label_19b7d8:
    // 0x19b7d8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x19b7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19b7dc: 0x8fa6005c  lw          $a2, 0x5C($sp)
    ctx->pc = 0x19b7dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x19b7e0: 0xc066fac  jal         func_19BEB0
    ctx->pc = 0x19B7E0u;
    SET_GPR_U32(ctx, 31, 0x19B7E8u);
    ctx->pc = 0x19B7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B7E0u;
    // 0x19b7e4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BEB0u, 0x19B7E0u, 0x19B7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B7E8u;
label_19b7e8:
    // 0x19b7e8: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x19b7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x19b7ec: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x19b7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x19b7f0: 0xc066e08  jal         func_19B820
    ctx->pc = 0x19B7F0u;
    SET_GPR_U32(ctx, 31, 0x19B7F8u);
    ctx->pc = 0x19B7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B7F0u;
    // 0x19b7f4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B820u, 0x19B7F0u, 0x19B7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B7F8u;
label_19b7f8:
    // 0x19b7f8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x19b7f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19b7fc:
    // 0x19b7fc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19b7fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19b800: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19b800u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19b804: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19b804u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19b808: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19b808u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b80c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19b80cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b810: 0x3e00008  jr          $ra
    ctx->pc = 0x19B810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B810u;
        // 0x19b814: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B818u;
    // 0x19b818: 0x0  nop
    ctx->pc = 0x19b818u;
    // NOP
    // 0x19b81c: 0x0  nop
    ctx->pc = 0x19b81cu;
    // NOP
    ctx->pc = 0x19b820u;
}
