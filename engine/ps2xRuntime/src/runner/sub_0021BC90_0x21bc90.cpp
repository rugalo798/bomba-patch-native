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

// Function: sub_0021BC90
// Address: 0x21bc90 - 0x21bf20
void sub_0021BC90_0x21bc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021BC90_0x21bc90");
#endif

    switch (ctx->pc) {
        case 0x21bcc0u: goto label_21bcc0;
        case 0x21bce0u: goto label_21bce0;
        case 0x21bce8u: goto label_21bce8;
        case 0x21bcf0u: goto label_21bcf0;
        case 0x21bd28u: goto label_21bd28;
        case 0x21bd30u: goto label_21bd30;
        case 0x21bd38u: goto label_21bd38;
        case 0x21bd88u: goto label_21bd88;
        case 0x21bdc0u: goto label_21bdc0;
        case 0x21bdc8u: goto label_21bdc8;
        case 0x21bdd0u: goto label_21bdd0;
        case 0x21bdd8u: goto label_21bdd8;
        case 0x21be00u: goto label_21be00;
        case 0x21be0cu: goto label_21be0c;
        case 0x21be18u: goto label_21be18;
        case 0x21be24u: goto label_21be24;
        case 0x21be74u: goto label_21be74;
        case 0x21be9cu: goto label_21be9c;
        case 0x21bea4u: goto label_21bea4;
        case 0x21bec4u: goto label_21bec4;
        case 0x21beccu: goto label_21becc;
        case 0x21bed8u: goto label_21bed8;
        default: break;
    }

    ctx->pc = 0x21bc90u;

    // 0x21bc90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x21bc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x21bc94: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x21bc94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x21bc98: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x21bc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x21bc9c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x21bc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x21bca0: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x21bca0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bca4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21bca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21bca8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x21bca8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bcac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21bcacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21bcb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21bcb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21bcb4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21bcb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21bcb8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21BCB8u;
    SET_GPR_U32(ctx, 31, 0x21BCC0u);
    ctx->pc = 0x21BCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BCB8u;
    // 0x21bcbc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21BCB8u, 0x21BCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BCC0u;
label_21bcc0:
    // 0x21bcc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21bcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bcc4: 0x50430058  beql        $v0, $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x21BCC4u;
    {
        const bool branch_taken_0x21bcc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21bcc4) {
            ctx->pc = 0x21BCC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BCC4u;
            // 0x21bcc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BE28u;
            goto label_21be28;
        }
    }
    ctx->pc = 0x21BCCCu;
    // 0x21bccc: 0x3211ffff  andi        $s1, $s0, 0xFFFF
    ctx->pc = 0x21bcccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x21bcd0: 0x56200003  bnel        $s1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21BCD0u;
    {
        const bool branch_taken_0x21bcd0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x21bcd0) {
            ctx->pc = 0x21BCD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BCD0u;
            // 0x21bcd4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BCE0u;
            goto label_21bce0;
        }
    }
    ctx->pc = 0x21BCD8u;
    // 0x21bcd8: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x21BCD8u;
    {
        const bool branch_taken_0x21bcd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BCD8u;
        // 0x21bcdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bcd8) {
            ctx->pc = 0x21BE28u;
            goto label_21be28;
        }
    }
    ctx->pc = 0x21BCE0u;
label_21bce0:
    // 0x21bce0: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21BCE0u;
    SET_GPR_U32(ctx, 31, 0x21BCE8u);
    ctx->pc = 0x21BCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BCE0u;
    // 0x21bce4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21BCE0u, 0x21BCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BCE8u;
label_21bce8:
    // 0x21bce8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21BCE8u;
    SET_GPR_U32(ctx, 31, 0x21BCF0u);
    ctx->pc = 0x21BCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BCE8u;
    // 0x21bcec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21BCE8u, 0x21BCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BCF0u;
label_21bcf0:
    // 0x21bcf0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21bcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bcf4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21BCF4u;
    {
        const bool branch_taken_0x21bcf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21bcf4) {
            ctx->pc = 0x21BD08u;
            goto label_21bd08;
        }
    }
    ctx->pc = 0x21BCFCu;
    // 0x21bcfc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x21BCFCu;
    {
        const bool branch_taken_0x21bcfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BCFCu;
        // 0x21bd00: 0x641200ff  daddiu      $s2, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bcfc) {
            ctx->pc = 0x21BD28u;
            goto label_21bd28;
        }
    }
    ctx->pc = 0x21BD04u;
    // 0x21bd04: 0x0  nop
    ctx->pc = 0x21bd04u;
    // NOP
label_21bd08:
    // 0x21bd08: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x21BD08u;
    {
        const bool branch_taken_0x21bd08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bd08) {
            ctx->pc = 0x21BD0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BD08u;
            // 0x21bd0c: 0x641200ff  daddiu      $s2, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BD28u;
            goto label_21bd28;
        }
    }
    ctx->pc = 0x21BD10u;
    // 0x21bd10: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x21bd10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x21bd14: 0x28410020  slti        $at, $v0, 0x20
    ctx->pc = 0x21bd14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21bd18: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x21BD18u;
    {
        const bool branch_taken_0x21bd18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bd18) {
            ctx->pc = 0x21BDB8u;
            goto label_21bdb8;
        }
    }
    ctx->pc = 0x21BD20u;
    // 0x21bd20: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21bd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21bd24: 0x905204b1  lbu         $s2, 0x4B1($v0)
    ctx->pc = 0x21bd24u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1201)));
label_21bd28:
    // 0x21bd28: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21BD28u;
    SET_GPR_U32(ctx, 31, 0x21BD30u);
    ctx->pc = 0x21BD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BD28u;
    // 0x21bd2c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21BD28u, 0x21BD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BD30u;
label_21bd30:
    // 0x21bd30: 0xc08a010  jal         func_228040
    ctx->pc = 0x21BD30u;
    SET_GPR_U32(ctx, 31, 0x21BD38u);
    ctx->pc = 0x21BD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BD30u;
    // 0x21bd34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21BD30u, 0x21BD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BD38u;
label_21bd38:
    // 0x21bd38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21bd38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bd3c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21BD3Cu;
    {
        const bool branch_taken_0x21bd3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21bd3c) {
            ctx->pc = 0x21BD50u;
            goto label_21bd50;
        }
    }
    ctx->pc = 0x21BD44u;
    // 0x21bd44: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x21BD44u;
    {
        const bool branch_taken_0x21bd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BD44u;
        // 0x21bd48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bd44) {
            ctx->pc = 0x21BD88u;
            goto label_21bd88;
        }
    }
    ctx->pc = 0x21BD4Cu;
    // 0x21bd4c: 0x0  nop
    ctx->pc = 0x21bd4cu;
    // NOP
label_21bd50:
    // 0x21bd50: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x21BD50u;
    {
        const bool branch_taken_0x21bd50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bd50) {
            ctx->pc = 0x21BDC0u;
            goto label_21bdc0;
        }
    }
    ctx->pc = 0x21BD58u;
    // 0x21bd58: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x21bd58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x21bd5c: 0x28610020  slti        $at, $v1, 0x20
    ctx->pc = 0x21bd5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21bd60: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x21BD60u;
    {
        const bool branch_taken_0x21bd60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bd60) {
            ctx->pc = 0x21BDC8u;
            goto label_21bdc8;
        }
    }
    ctx->pc = 0x21BD68u;
    // 0x21bd68: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x21bd68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21bd6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21bd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21bd70: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21bd70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21bd74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21bd74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21bd78: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21bd78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21bd7c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21bd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21bd80: 0x244401e4  addiu       $a0, $v0, 0x1E4
    ctx->pc = 0x21bd80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 484));
    // 0x21bd84: 0x0  nop
    ctx->pc = 0x21bd84u;
    // NOP
label_21bd88:
    // 0x21bd88: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x21BD88u;
    {
        const bool branch_taken_0x21bd88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bd88) {
            ctx->pc = 0x21BDD0u;
            goto label_21bdd0;
        }
    }
    ctx->pc = 0x21BD90u;
    // 0x21bd90: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x21bd90u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21bd94: 0x50510010  beql        $v0, $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x21BD94u;
    {
        const bool branch_taken_0x21bd94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x21bd94) {
            ctx->pc = 0x21BD98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BD94u;
            // 0x21bd98: 0x32a200ff  andi        $v0, $s5, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BDD8u;
            goto label_21bdd8;
        }
    }
    ctx->pc = 0x21BD9Cu;
    // 0x21bd9c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x21bd9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x21bda0: 0x2e620020  sltiu       $v0, $s3, 0x20
    ctx->pc = 0x21bda0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x21bda4: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x21BDA4u;
    {
        const bool branch_taken_0x21bda4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21bda4) {
            ctx->pc = 0x21BCE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21bce0;
        }
    }
    ctx->pc = 0x21BDACu;
    // 0x21bdac: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x21BDACu;
    {
        const bool branch_taken_0x21bdac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BDACu;
        // 0x21bdb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bdac) {
            ctx->pc = 0x21BE28u;
            goto label_21be28;
        }
    }
    ctx->pc = 0x21BDB4u;
    // 0x21bdb4: 0x0  nop
    ctx->pc = 0x21bdb4u;
    // NOP
label_21bdb8:
    // 0x21bdb8: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x21BDB8u;
    {
        const bool branch_taken_0x21bdb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BDB8u;
        // 0x21bdbc: 0x641200ff  daddiu      $s2, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bdb8) {
            ctx->pc = 0x21BD28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21bd28;
        }
    }
    ctx->pc = 0x21BDC0u;
label_21bdc0:
    // 0x21bdc0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x21BDC0u;
    {
        const bool branch_taken_0x21bdc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BDC0u;
        // 0x21bdc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bdc0) {
            ctx->pc = 0x21BD88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21bd88;
        }
    }
    ctx->pc = 0x21BDC8u;
label_21bdc8:
    // 0x21bdc8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x21BDC8u;
    {
        const bool branch_taken_0x21bdc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BDC8u;
        // 0x21bdcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bdc8) {
            ctx->pc = 0x21BD88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21bd88;
        }
    }
    ctx->pc = 0x21BDD0u;
label_21bdd0:
    // 0x21bdd0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x21BDD0u;
    {
        const bool branch_taken_0x21bdd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BDD0u;
        // 0x21bdd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bdd0) {
            ctx->pc = 0x21BE28u;
            goto label_21be28;
        }
    }
    ctx->pc = 0x21BDD8u;
label_21bdd8:
    // 0x21bdd8: 0x2c41003a  sltiu       $at, $v0, 0x3A
    ctx->pc = 0x21bdd8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)58) ? 1 : 0);
    // 0x21bddc: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x21BDDCu;
    {
        const bool branch_taken_0x21bddc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bddc) {
            ctx->pc = 0x21BE24u;
            goto label_21be24;
        }
    }
    ctx->pc = 0x21BDE4u;
    // 0x21bde4: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x21bde4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x21bde8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21bde8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21bdec: 0x24638960  addiu       $v1, $v1, -0x76A0
    ctx->pc = 0x21bdecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936928));
    // 0x21bdf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21bdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21bdf4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21bdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21bdf8: 0x400008  jr          $v0
    ctx->pc = 0x21BDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x21BE00u: goto label_21be00;
            case 0x21BE0Cu: goto label_21be0c;
            case 0x21BE18u: goto label_21be18;
            case 0x21BE24u: goto label_21be24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BDF8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x21BE00u;
label_21be00:
    // 0x21be00: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x21be00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x21be04: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21BE04u;
    {
        const bool branch_taken_0x21be04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BE04u;
        // 0x21be08: 0x3042000f  andi        $v0, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21be04) {
            ctx->pc = 0x21BE28u;
            goto label_21be28;
        }
    }
    ctx->pc = 0x21BE0Cu;
label_21be0c:
    // 0x21be0c: 0x90820006  lbu         $v0, 0x6($a0)
    ctx->pc = 0x21be0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x21be10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21BE10u;
    {
        const bool branch_taken_0x21be10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BE10u;
        // 0x21be14: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21be10) {
            ctx->pc = 0x21BE28u;
            goto label_21be28;
        }
    }
    ctx->pc = 0x21BE18u;
label_21be18:
    // 0x21be18: 0x9082000a  lbu         $v0, 0xA($a0)
    ctx->pc = 0x21be18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x21be1c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21BE1Cu;
    {
        const bool branch_taken_0x21be1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BE1Cu;
        // 0x21be20: 0x3042000f  andi        $v0, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21be1c) {
            ctx->pc = 0x21BE28u;
            goto label_21be28;
        }
    }
    ctx->pc = 0x21BE24u;
label_21be24:
    // 0x21be24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21be24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21be28:
    // 0x21be28: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x21be28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21be2c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x21be2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21be30: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x21be30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21be34: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21be34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21be38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21be38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21be3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21be3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21be40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21be40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21be44: 0x3e00008  jr          $ra
    ctx->pc = 0x21BE44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21BE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BE44u;
        // 0x21be48: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BE44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BE4Cu;
    // 0x21be4c: 0x0  nop
    ctx->pc = 0x21be4cu;
    // NOP
    // 0x21be50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x21be50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21be54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x21be54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x21be58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21be58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21be5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21be5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21be60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21be60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21be64: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21be64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21be68: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21be68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21be6c: 0xc08a010  jal         func_228040
    ctx->pc = 0x21BE6Cu;
    SET_GPR_U32(ctx, 31, 0x21BE74u);
    ctx->pc = 0x21BE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BE6Cu;
    // 0x21be70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21BE6Cu, 0x21BE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BE74u;
label_21be74:
    // 0x21be74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21be74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21be78: 0x50430022  beql        $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x21BE78u;
    {
        const bool branch_taken_0x21be78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21be78) {
            ctx->pc = 0x21BE7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BE78u;
            // 0x21be7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BF04u;
            goto label_21bf04;
        }
    }
    ctx->pc = 0x21BE80u;
    // 0x21be80: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x21be80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x21be84: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x21be84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x21be88: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x21be88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x21be8c: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21BE8Cu;
    {
        const bool branch_taken_0x21be8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21be8c) {
            ctx->pc = 0x21BE90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BE8Cu;
            // 0x21be90: 0x325200ff  andi        $s2, $s2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BE9Cu;
            goto label_21be9c;
        }
    }
    ctx->pc = 0x21BE94u;
    // 0x21be94: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x21BE94u;
    {
        const bool branch_taken_0x21be94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BE94u;
        // 0x21be98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21be94) {
            ctx->pc = 0x21BF04u;
            goto label_21bf04;
        }
    }
    ctx->pc = 0x21BE9Cu;
label_21be9c:
    // 0x21be9c: 0xc087568  jal         func_21D5A0
    ctx->pc = 0x21BE9Cu;
    SET_GPR_U32(ctx, 31, 0x21BEA4u);
    ctx->pc = 0x21D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D5A0u, 0x21BE9Cu, 0x21BEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BEA4u;
label_21bea4:
    // 0x21bea4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21bea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21bea8: 0x56420016  bnel        $s2, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x21BEA8u;
    {
        const bool branch_taken_0x21bea8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x21bea8) {
            ctx->pc = 0x21BEACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BEA8u;
            // 0x21beac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BF04u;
            goto label_21bf04;
        }
    }
    ctx->pc = 0x21BEB0u;
    // 0x21beb0: 0x3231ffff  andi        $s1, $s1, 0xFFFF
    ctx->pc = 0x21beb0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x21beb4: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21BEB4u;
    {
        const bool branch_taken_0x21beb4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x21beb4) {
            ctx->pc = 0x21BEC4u;
            goto label_21bec4;
        }
    }
    ctx->pc = 0x21BEBCu;
    // 0x21bebc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x21BEBCu;
    {
        const bool branch_taken_0x21bebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BEBCu;
        // 0x21bec0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bebc) {
            ctx->pc = 0x21BF04u;
            goto label_21bf04;
        }
    }
    ctx->pc = 0x21BEC4u;
label_21bec4:
    // 0x21bec4: 0xc088420  jal         func_221080
    ctx->pc = 0x21BEC4u;
    SET_GPR_U32(ctx, 31, 0x21BECCu);
    ctx->pc = 0x221080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221080u, 0x21BEC4u, 0x21BECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BECCu;
label_21becc:
    // 0x21becc: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x21BECCu;
    {
        const bool branch_taken_0x21becc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21becc) {
            ctx->pc = 0x21BED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BECCu;
            // 0x21bed0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BF04u;
            goto label_21bf04;
        }
    }
    ctx->pc = 0x21BED4u;
    // 0x21bed4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21bed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21bed8:
    // 0x21bed8: 0x94430010  lhu         $v1, 0x10($v0)
    ctx->pc = 0x21bed8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x21bedc: 0x16230004  bne         $s1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21BEDCu;
    {
        const bool branch_taken_0x21bedc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x21bedc) {
            ctx->pc = 0x21BEF0u;
            goto label_21bef0;
        }
    }
    ctx->pc = 0x21BEE4u;
    // 0x21bee4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x21bee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21bee8: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x21bee8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21beec: 0x0  nop
    ctx->pc = 0x21beecu;
    // NOP
label_21bef0:
    // 0x21bef0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x21bef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x21bef4: 0x2c83017f  sltiu       $v1, $a0, 0x17F
    ctx->pc = 0x21bef4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)383) ? 1 : 0);
    // 0x21bef8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x21BEF8u;
    {
        const bool branch_taken_0x21bef8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21BEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BEF8u;
        // 0x21befc: 0x24420002  addiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bef8) {
            ctx->pc = 0x21BED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21bed8;
        }
    }
    ctx->pc = 0x21BF00u;
    // 0x21bf00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21bf00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21bf04:
    // 0x21bf04: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x21bf04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21bf08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21bf08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21bf0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21bf0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21bf10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21bf10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21bf14: 0x3e00008  jr          $ra
    ctx->pc = 0x21BF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21BF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BF14u;
        // 0x21bf18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BF1Cu;
    // 0x21bf1c: 0x0  nop
    ctx->pc = 0x21bf1cu;
    // NOP
    ctx->pc = 0x21bf20u;
}
