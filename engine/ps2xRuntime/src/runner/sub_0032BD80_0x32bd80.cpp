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

// Function: sub_0032BD80
// Address: 0x32bd80 - 0x32bed0
void sub_0032BD80_0x32bd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032BD80_0x32bd80");
#endif

    switch (ctx->pc) {
        case 0x32bddcu: goto label_32bddc;
        case 0x32be40u: goto label_32be40;
        case 0x32be4cu: goto label_32be4c;
        case 0x32be68u: goto label_32be68;
        case 0x32be9cu: goto label_32be9c;
        default: break;
    }

    ctx->pc = 0x32bd80u;

    // 0x32bd80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x32bd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x32bd84: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x32bd84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x32bd88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x32bd88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x32bd8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32bd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32bd90: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32bd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32bd94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32bd94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bd98: 0x9043f751  lbu         $v1, -0x8AF($v0)
    ctx->pc = 0x32bd98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7F751u));
    // 0x32bd9c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x32bd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32bda0: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x32BDA0u;
    {
        const bool branch_taken_0x32bda0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x32bda0) {
            ctx->pc = 0x32BDE0u;
            goto label_32bde0;
        }
    }
    ctx->pc = 0x32BDA8u;
    // 0x32bda8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x32bda8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32bdac: 0x1064000c  beq         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x32BDACu;
    {
        const bool branch_taken_0x32bdac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x32bdac) {
            ctx->pc = 0x32BDE0u;
            goto label_32bde0;
        }
    }
    ctx->pc = 0x32BDB4u;
    // 0x32bdb4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x32bdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32bdb8: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x32BDB8u;
    {
        const bool branch_taken_0x32bdb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x32bdb8) {
            ctx->pc = 0x32BDE0u;
            goto label_32bde0;
        }
    }
    ctx->pc = 0x32BDC0u;
    // 0x32bdc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32bdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32bdc4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32BDC4u;
    {
        const bool branch_taken_0x32bdc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32bdc4) {
            ctx->pc = 0x32BDDCu;
            goto label_32bddc;
        }
    }
    ctx->pc = 0x32BDCCu;
    // 0x32bdcc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x32BDCCu;
    {
        const bool branch_taken_0x32bdcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x32bdcc) {
            ctx->pc = 0x32BDDCu;
            goto label_32bddc;
        }
    }
    ctx->pc = 0x32BDD4u;
    // 0x32bdd4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x32BDD4u;
    {
        const bool branch_taken_0x32bdd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BDD4u;
        // 0x32bdd8: 0x92230013  lbu         $v1, 0x13($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bdd4) {
            ctx->pc = 0x32BDE8u;
            goto label_32bde8;
        }
    }
    ctx->pc = 0x32BDDCu;
label_32bddc:
    // 0x32bddc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x32bddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32bde0:
    // 0x32bde0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x32bde0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bde4: 0x92230013  lbu         $v1, 0x13($s1)
    ctx->pc = 0x32bde4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
label_32bde8:
    // 0x32bde8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x32bde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32bdec: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x32bdecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x32bdf0: 0x2233021  addu        $a2, $s1, $v1
    ctx->pc = 0x32bdf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x32bdf4: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x32bdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x32bdf8: 0xacc3001c  sw          $v1, 0x1C($a2)
    ctx->pc = 0x32bdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 3));
    // 0x32bdfc: 0xacc50018  sw          $a1, 0x18($a2)
    ctx->pc = 0x32bdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 5));
    // 0x32be00: 0x8cc50018  lw          $a1, 0x18($a2)
    ctx->pc = 0x32be00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x32be04: 0x8cc4001c  lw          $a0, 0x1C($a2)
    ctx->pc = 0x32be04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x32be08: 0x38a30002  xori        $v1, $a1, 0x2
    ctx->pc = 0x32be08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)2);
    // 0x32be0c: 0x852026  xor         $a0, $a0, $a1
    ctx->pc = 0x32be0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 5));
    // 0x32be10: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x32be10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32be14: 0x2c840001  sltiu       $a0, $a0, 0x1
    ctx->pc = 0x32be14u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32be18: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x32be18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x32be1c: 0xa2230004  sb          $v1, 0x4($s1)
    ctx->pc = 0x32be1cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x32be20: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x32be20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x32be24: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x32BE24u;
    {
        const bool branch_taken_0x32be24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x32BE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BE24u;
        // 0x32be28: 0x24d00018  addiu       $s0, $a2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32be24) {
            ctx->pc = 0x32BE5Cu;
            goto label_32be5c;
        }
    }
    ctx->pc = 0x32BE2Cu;
    // 0x32be2c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x32be2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32be30: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32BE30u;
    {
        const bool branch_taken_0x32be30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32be30) {
            ctx->pc = 0x32BE40u;
            goto label_32be40;
        }
    }
    ctx->pc = 0x32BE38u;
    // 0x32be38: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x32BE38u;
    {
        const bool branch_taken_0x32be38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BE38u;
        // 0x32be3c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32be38) {
            ctx->pc = 0x32BEB0u;
            goto label_32beb0;
        }
    }
    ctx->pc = 0x32BE40u;
label_32be40:
    // 0x32be40: 0x92250015  lbu         $a1, 0x15($s1)
    ctx->pc = 0x32be40u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
    // 0x32be44: 0xc0bcdb4  jal         func_2F36D0
    ctx->pc = 0x32BE44u;
    SET_GPR_U32(ctx, 31, 0x32BE4Cu);
    ctx->pc = 0x32BE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BE44u;
    // 0x32be48: 0x27a4003c  addiu       $a0, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F36D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F36D0u, 0x32BE44u, 0x32BE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BE4Cu;
label_32be4c:
    // 0x32be4c: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x32be4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x32be50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32be50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32be54: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x32BE54u;
    {
        const bool branch_taken_0x32be54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32be54) {
            ctx->pc = 0x32BEACu;
            goto label_32beac;
        }
    }
    ctx->pc = 0x32BE5Cu;
label_32be5c:
    // 0x32be5c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x32be5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x32be60: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x32BE60u;
    SET_GPR_U32(ctx, 31, 0x32BE68u);
    ctx->pc = 0x32BE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BE60u;
    // 0x32be64: 0xa2220001  sb          $v0, 0x1($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x32BE60u, 0x32BE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BE68u;
label_32be68:
    // 0x32be68: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x32be68u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x32be6c: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x32be6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x32be70: 0xa2220003  sb          $v0, 0x3($s1)
    ctx->pc = 0x32be70u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x32be74: 0x92220013  lbu         $v0, 0x13($s1)
    ctx->pc = 0x32be74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
    // 0x32be78: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x32be78u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x32be7c: 0x92220011  lbu         $v0, 0x11($s1)
    ctx->pc = 0x32be7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
    // 0x32be80: 0xa2220012  sb          $v0, 0x12($s1)
    ctx->pc = 0x32be80u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 2));
    // 0x32be84: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x32be84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32be88: 0xa2220011  sb          $v0, 0x11($s1)
    ctx->pc = 0x32be88u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x32be8c: 0x92220013  lbu         $v0, 0x13($s1)
    ctx->pc = 0x32be8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
    // 0x32be90: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x32be90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x32be94: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x32BE94u;
    SET_GPR_U32(ctx, 31, 0x32BE9Cu);
    ctx->pc = 0x32BE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BE94u;
    // 0x32be98: 0x518021  addu        $s0, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x32BE94u, 0x32BE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BE9Cu;
label_32be9c:
    // 0x32be9c: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x32be9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x32bea0: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x32bea0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x32bea4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x32bea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x32bea8: 0xa0620009  sb          $v0, 0x9($v1)
    ctx->pc = 0x32bea8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 2));
label_32beac:
    // 0x32beac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x32beacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_32beb0:
    // 0x32beb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32beb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32beb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32beb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32beb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32beb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32bebc: 0x3e00008  jr          $ra
    ctx->pc = 0x32BEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32BEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BEBCu;
        // 0x32bec0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32BEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32BEC4u;
    // 0x32bec4: 0x0  nop
    ctx->pc = 0x32bec4u;
    // NOP
    // 0x32bec8: 0x0  nop
    ctx->pc = 0x32bec8u;
    // NOP
    // 0x32becc: 0x0  nop
    ctx->pc = 0x32beccu;
    // NOP
    ctx->pc = 0x32bed0u;
}
