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

// Function: sub_002EBCB0
// Address: 0x2ebcb0 - 0x2ebea0
void sub_002EBCB0_0x2ebcb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EBCB0_0x2ebcb0");
#endif

    switch (ctx->pc) {
        case 0x2ebce8u: goto label_2ebce8;
        case 0x2ebd20u: goto label_2ebd20;
        case 0x2ebd80u: goto label_2ebd80;
        case 0x2ebdccu: goto label_2ebdcc;
        case 0x2ebddcu: goto label_2ebddc;
        case 0x2ebde8u: goto label_2ebde8;
        case 0x2ebe78u: goto label_2ebe78;
        default: break;
    }

    ctx->pc = 0x2ebcb0u;

    // 0x2ebcb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ebcb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ebcb4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2ebcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2ebcb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ebcb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ebcbc: 0x904488a8  lbu         $a0, -0x7758($v0)
    ctx->pc = 0x2ebcbcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x2ebcc0: 0x50800071  beql        $a0, $zero, . + 4 + (0x71 << 2)
    ctx->pc = 0x2EBCC0u;
    {
        const bool branch_taken_0x2ebcc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ebcc0) {
            ctx->pc = 0x2EBCC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EBCC0u;
            // 0x2ebcc4: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EBE88u;
            goto label_2ebe88;
        }
    }
    ctx->pc = 0x2EBCC8u;
    // 0x2ebcc8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ebcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ebccc: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EBCCCu;
    {
        const bool branch_taken_0x2ebccc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2EBCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBCCCu;
        // 0x2ebcd0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebccc) {
            ctx->pc = 0x2EBCE8u;
            goto label_2ebce8;
        }
    }
    ctx->pc = 0x2EBCD4u;
    // 0x2ebcd4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2ebcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2ebcd8: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2ebcd8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ebcdc: 0x0  nop
    ctx->pc = 0x2ebcdcu;
    // NOP
    // 0x2ebce0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2EBCE0u;
    {
        const bool branch_taken_0x2ebce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EBCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBCE0u;
        // 0x2ebce4: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebce0) {
            ctx->pc = 0x2EBCECu;
            goto label_2ebcec;
        }
    }
    ctx->pc = 0x2EBCE8u;
label_2ebce8:
    // 0x2ebce8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2ebce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ebcec:
    // 0x2ebcec: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2ebcecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2ebcf0: 0x3c0b0057  lui         $t3, 0x57
    ctx->pc = 0x2ebcf0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)87 << 16));
    // 0x2ebcf4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ebcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ebcf8: 0x3c0c00c8  lui         $t4, 0xC8
    ctx->pc = 0x2ebcf8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)200 << 16));
    // 0x2ebcfc: 0x256bdfb0  addiu       $t3, $t3, -0x2050
    ctx->pc = 0x2ebcfcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294959024));
    // 0x2ebd00: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x2ebd00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2ebd04: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x2ebd04u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ebd08: 0x258c88a0  addiu       $t4, $t4, -0x7760
    ctx->pc = 0x2ebd08u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294936736));
    // 0x2ebd0c: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x2ebd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x2ebd10: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x2ebd10u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ebd14: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x2ebd14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ebd18: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2ebd18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ebd1c: 0x24070017  addiu       $a3, $zero, 0x17
    ctx->pc = 0x2ebd1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2ebd20:
    // 0x2ebd20: 0x91860008  lbu         $a2, 0x8($t4)
    ctx->pc = 0x2ebd20u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x2ebd24: 0x10c00021  beqz        $a2, . + 4 + (0x21 << 2)
    ctx->pc = 0x2EBD24u;
    {
        const bool branch_taken_0x2ebd24 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ebd24) {
            ctx->pc = 0x2EBDACu;
            goto label_2ebdac;
        }
    }
    ctx->pc = 0x2EBD2Cu;
    // 0x2ebd2c: 0x8d840004  lw          $a0, 0x4($t4)
    ctx->pc = 0x2ebd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2ebd30: 0x548a0013  bnel        $a0, $t2, . + 4 + (0x13 << 2)
    ctx->pc = 0x2EBD30u;
    {
        const bool branch_taken_0x2ebd30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 10));
        if (branch_taken_0x2ebd30) {
            ctx->pc = 0x2EBD34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EBD30u;
            // 0x2ebd34: 0x90490013  lbu         $t1, 0x13($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EBD80u;
            goto label_2ebd80;
        }
    }
    ctx->pc = 0x2EBD38u;
    // 0x2ebd38: 0x3c0400c8  lui         $a0, 0xC8
    ctx->pc = 0x2ebd38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)200 << 16));
    // 0x2ebd3c: 0xd2980  sll         $a1, $t5, 6
    ctx->pc = 0x2ebd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 13), 6));
    // 0x2ebd40: 0x248488bc  addiu       $a0, $a0, -0x7744
    ctx->pc = 0x2ebd40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936764));
    // 0x2ebd44: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x2ebd44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2ebd48: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2ebd48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2ebd4c: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x2ebd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2ebd50: 0x8c8417c4  lw          $a0, 0x17C4($a0)
    ctx->pc = 0x2ebd50u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5717C4u));
    // 0x2ebd54: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x2ebd54u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2ebd58: 0x58a00001  blezl       $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2EBD58u;
    {
        const bool branch_taken_0x2ebd58 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x2ebd58) {
            ctx->pc = 0x2EBD5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EBD58u;
            // 0x2ebd5c: 0x52823  negu        $a1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EBD60u;
            goto label_2ebd60;
        }
    }
    ctx->pc = 0x2EBD60u;
label_2ebd60:
    // 0x2ebd60: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2ebd60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2ebd64: 0x908415e4  lbu         $a0, 0x15E4($a0)
    ctx->pc = 0x2ebd64u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2ebd68: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x2ebd68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2ebd6c: 0xa4082a  slt         $at, $a1, $a0
    ctx->pc = 0x2ebd6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2ebd70: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x2EBD70u;
    {
        const bool branch_taken_0x2ebd70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ebd70) {
            ctx->pc = 0x2EBDBCu;
            goto label_2ebdbc;
        }
    }
    ctx->pc = 0x2EBD78u;
    // 0x2ebd78: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2EBD78u;
    {
        const bool branch_taken_0x2ebd78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EBD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBD78u;
        // 0x2ebd7c: 0x64030001  daddiu      $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebd78) {
            ctx->pc = 0x2EBDBCu;
            goto label_2ebdbc;
        }
    }
    ctx->pc = 0x2EBD80u;
label_2ebd80:
    // 0x2ebd80: 0x50c80003  beql        $a2, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EBD80u;
    {
        const bool branch_taken_0x2ebd80 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 8));
        if (branch_taken_0x2ebd80) {
            ctx->pc = 0x2EBD84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EBD80u;
            // 0x2ebd84: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EBD90u;
            goto label_2ebd90;
        }
    }
    ctx->pc = 0x2EBD88u;
    // 0x2ebd88: 0xc7001a  div         $zero, $a2, $a3
    ctx->pc = 0x2ebd88u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ebd8c: 0x3010  mfhi        $a2
    ctx->pc = 0x2ebd8cu;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_2ebd90:
    // 0x2ebd90: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x2ebd90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2ebd94: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x2ebd94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2ebd98: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x2ebd98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2ebd9c: 0x1642021  addu        $a0, $t3, $a0
    ctx->pc = 0x2ebd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x2ebda0: 0x90840013  lbu         $a0, 0x13($a0)
    ctx->pc = 0x2ebda0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x2ebda4: 0x15240005  bne         $t1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EBDA4u;
    {
        const bool branch_taken_0x2ebda4 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 4));
        if (branch_taken_0x2ebda4) {
            ctx->pc = 0x2EBDBCu;
            goto label_2ebdbc;
        }
    }
    ctx->pc = 0x2EBDACu;
label_2ebdac:
    // 0x2ebdac: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x2ebdacu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x2ebdb0: 0x29a40003  slti        $a0, $t5, 0x3
    ctx->pc = 0x2ebdb0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2ebdb4: 0x1480ffda  bnez        $a0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x2EBDB4u;
    {
        const bool branch_taken_0x2ebdb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EBDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBDB4u;
        // 0x2ebdb8: 0x258c0040  addiu       $t4, $t4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebdb4) {
            ctx->pc = 0x2EBD20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ebd20;
        }
    }
    ctx->pc = 0x2EBDBCu;
label_2ebdbc:
    // 0x2ebdbc: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2EBDBCu;
    {
        const bool branch_taken_0x2ebdbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ebdbc) {
            ctx->pc = 0x2EBDE8u;
            goto label_2ebde8;
        }
    }
    ctx->pc = 0x2EBDC4u;
    // 0x2ebdc4: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2EBDC4u;
    SET_GPR_U32(ctx, 31, 0x2EBDCCu);
    ctx->pc = 0x2EBDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBDC4u;
    // 0x2ebdc8: 0x90440012  lbu         $a0, 0x12($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2EBDC4u, 0x2EBDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBDCCu;
label_2ebdcc:
    // 0x2ebdcc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2EBDCCu;
    {
        const bool branch_taken_0x2ebdcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ebdcc) {
            ctx->pc = 0x2EBDD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EBDCCu;
            // 0x2ebdd0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EBDE0u;
            goto label_2ebde0;
        }
    }
    ctx->pc = 0x2EBDD4u;
    // 0x2ebdd4: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2EBDD4u;
    SET_GPR_U32(ctx, 31, 0x2EBDDCu);
    ctx->pc = 0x2EBDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBDD4u;
    // 0x2ebdd8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2EBDD4u, 0x2EBDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBDDCu;
label_2ebddc:
    // 0x2ebddc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2ebddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ebde0:
    // 0x2ebde0: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2EBDE0u;
    {
        const bool branch_taken_0x2ebde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EBDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBDE0u;
        // 0x2ebde4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebde0) {
            ctx->pc = 0x2EBE8Cu;
            goto label_2ebe8c;
        }
    }
    ctx->pc = 0x2EBDE8u;
label_2ebde8:
    // 0x2ebde8: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x2ebde8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x2ebdec: 0x8c6488a4  lw          $a0, -0x775C($v1)
    ctx->pc = 0x2ebdecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0xC788A4u));
    // 0x2ebdf0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2ebdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2ebdf4: 0x1483001c  bne         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2EBDF4u;
    {
        const bool branch_taken_0x2ebdf4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x2EBDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBDF4u;
        // 0x2ebdf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebdf4) {
            ctx->pc = 0x2EBE68u;
            goto label_2ebe68;
        }
    }
    ctx->pc = 0x2EBDFCu;
    // 0x2ebdfc: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x2ebdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x2ebe00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2ebe00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ebe04: 0x906388c4  lbu         $v1, -0x773C($v1)
    ctx->pc = 0x2ebe04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC788C4u));
    // 0x2ebe08: 0x14640017  bne         $v1, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2EBE08u;
    {
        const bool branch_taken_0x2ebe08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2ebe08) {
            ctx->pc = 0x2EBE68u;
            goto label_2ebe68;
        }
    }
    ctx->pc = 0x2EBE10u;
    // 0x2ebe10: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x2ebe10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x2ebe14: 0x8c6388e4  lw          $v1, -0x771C($v1)
    ctx->pc = 0x2ebe14u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0xC788E4u));
    // 0x2ebe18: 0x14640013  bne         $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2EBE18u;
    {
        const bool branch_taken_0x2ebe18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2ebe18) {
            ctx->pc = 0x2EBE68u;
            goto label_2ebe68;
        }
    }
    ctx->pc = 0x2EBE20u;
    // 0x2ebe20: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x2ebe20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x2ebe24: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2ebe24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ebe28: 0x90638905  lbu         $v1, -0x76FB($v1)
    ctx->pc = 0x2ebe28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC78905u));
    // 0x2ebe2c: 0x1464000e  bne         $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x2EBE2Cu;
    {
        const bool branch_taken_0x2ebe2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2ebe2c) {
            ctx->pc = 0x2EBE68u;
            goto label_2ebe68;
        }
    }
    ctx->pc = 0x2EBE34u;
    // 0x2ebe34: 0x3c0400c8  lui         $a0, 0xC8
    ctx->pc = 0x2ebe34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)200 << 16));
    // 0x2ebe38: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2ebe38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2ebe3c: 0x8c8488bc  lw          $a0, -0x7744($a0)
    ctx->pc = 0x2ebe3cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0xC788BCu));
    // 0x2ebe40: 0x8c6317c4  lw          $v1, 0x17C4($v1)
    ctx->pc = 0x2ebe40u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5717C4u));
    // 0x2ebe44: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x2ebe44u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2ebe48: 0x58800001  blezl       $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2EBE48u;
    {
        const bool branch_taken_0x2ebe48 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x2ebe48) {
            ctx->pc = 0x2EBE4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EBE48u;
            // 0x2ebe4c: 0x42023  negu        $a0, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EBE50u;
            goto label_2ebe50;
        }
    }
    ctx->pc = 0x2EBE50u;
label_2ebe50:
    // 0x2ebe50: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2ebe50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2ebe54: 0x906315e4  lbu         $v1, 0x15E4($v1)
    ctx->pc = 0x2ebe54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2ebe58: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x2ebe58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2ebe5c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2EBE5Cu;
    {
        const bool branch_taken_0x2ebe5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ebe5c) {
            ctx->pc = 0x2EBE68u;
            goto label_2ebe68;
        }
    }
    ctx->pc = 0x2EBE64u;
    // 0x2ebe64: 0x64050001  daddiu      $a1, $zero, 0x1
    ctx->pc = 0x2ebe64u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2ebe68:
    // 0x2ebe68: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2EBE68u;
    {
        const bool branch_taken_0x2ebe68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ebe68) {
            ctx->pc = 0x2EBE6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EBE68u;
            // 0x2ebe6c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EBE88u;
            goto label_2ebe88;
        }
    }
    ctx->pc = 0x2EBE70u;
    // 0x2ebe70: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2EBE70u;
    SET_GPR_U32(ctx, 31, 0x2EBE78u);
    ctx->pc = 0x2EBE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBE70u;
    // 0x2ebe74: 0x90440012  lbu         $a0, 0x12($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2EBE70u, 0x2EBE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBE78u;
label_2ebe78:
    // 0x2ebe78: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2ebe78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ebe7c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2ebe7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ebe80: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x2ebe80u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x2ebe84: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2ebe84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ebe88:
    // 0x2ebe88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ebe88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ebe8c:
    // 0x2ebe8c: 0x3e00008  jr          $ra
    ctx->pc = 0x2EBE8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EBE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBE8Cu;
        // 0x2ebe90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBE8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EBE94u;
    // 0x2ebe94: 0x0  nop
    ctx->pc = 0x2ebe94u;
    // NOP
    // 0x2ebe98: 0x0  nop
    ctx->pc = 0x2ebe98u;
    // NOP
    // 0x2ebe9c: 0x0  nop
    ctx->pc = 0x2ebe9cu;
    // NOP
    ctx->pc = 0x2ebea0u;
}
